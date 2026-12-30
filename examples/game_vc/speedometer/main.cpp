#include <mod/amlmod.h>

#include <aml-psdk/game_vc/extdata/VehicleExtender.h>
#include <aml-psdk/game_vc/engine/Font.h>
#include <aml-psdk/game_vc/engine/Hud.h>
#include <aml-psdk/game_vc/engine/RsGlobal.h>
#include <aml-psdk/game_vc/other/PlayerInfo.h>

MYMOD(net.rusjj.psdkexample.vc.speedometer, AML PSDK VC Example: Speedometer, 1.0, AML PSDK)

struct SpeedData
{
    int topSpeed = 0;
    SpeedData(CVehicle*) {}
};

VehicleExtendedData<SpeedData> vehicleData;

ON_MOD_LOAD()
{
    Events::drawHudEvent += []()
    {
        if(!CHud::m_Wants_To_Draw_Hud || !FindPlayerPed()) return;
        CVehicle* vehicle = FindPlayerVehicle();
        SpeedData* data = vehicleData.TryGet(vehicle);
        if(!data) return;

        int speed = (int)(vehicle->m_vecMoveSpeed.Magnitude() * 180.0f + 0.5f);
        if(speed > data->topSpeed) data->topSpeed = speed;

        char text[48];
        u16 unicode[48];
        snprintf(text, sizeof(text), "%d KM/H   BEST %d", speed, data->topSpeed);
        AsciiToUnicode(text, unicode);

        float width = RsGlobal.maximumWidth;
        float height = RsGlobal.maximumHeight;
        float scale = height / 448.0f;

        CFont::PushState();
        CFont::SetFontStyle(FONT_STANDARD);
        CFont::SetScale(0.55f * scale, scale);
        CFont::SetCentreOn();
        CFont::SetCentreSize(width);
        CFont::SetBackgroundOff();
        CFont::SetPropOn();
        CFont::SetColor(CRGBA(255, 255, 255, 255));
        CFont::SetDropColor(CRGBA(0, 0, 0, 255));
        CFont::SetDropShadowPosition(1);
        CFont::PrintString(width * 0.5f, height * 0.85f, unicode);
        CFont::PopState();
    };
}
