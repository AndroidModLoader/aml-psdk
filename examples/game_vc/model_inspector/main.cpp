#include <mod/amlmod.h>
#include <android/log.h>

#include <aml-psdk/game_vc/extdata/PedExtender.h>
#include <aml-psdk/game_vc/extdata/ObjectExtender.h>

MYMOD(net.rusjj.psdkexample.vc.modelinspector, AML PSDK VC Example: Model Inspector, 1.0, AML PSDK)

struct ModelData
{
    i16 lastModel = -1;
    ModelData(CEntity*) {}

    void Log(const char* type, CEntity* entity)
    {
        if(lastModel == entity->m_nModelIndex) return;
        lastModel = entity->m_nModelIndex;
        const CVector& pos = entity->GetPosition();
        __android_log_print(ANDROID_LOG_INFO, "VCModels", "%s %d at %.2f %.2f %.2f", type, lastModel, pos.x, pos.y, pos.z);
    }
};

PedExtendedData<ModelData> pedData;
ObjectExtendedData<ModelData> objectData;

ON_MOD_LOAD()
{
    Events::pedRenderEvent += [](CPed* ped)
    {
        if(auto* data = pedData.TryGet(ped)) data->Log("Ped", ped);
    };
    Events::objectRenderEvent += [](CObject* object)
    {
        if(auto* data = objectData.TryGet(object)) data->Log("Object", object);
    };
}
