LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)
LOCAL_CPP_EXTENSION := .cpp .cc
ifeq ($(TARGET_ARCH_ABI), armeabi-v7a)
    LOCAL_MODULE := PSDK_VCModelInspector
else
    LOCAL_MODULE := PSDK_VCModelInspector64
endif
LOCAL_SRC_FILES := main.cpp
LOCAL_CXXFLAGS += -O2 -DNDEBUG -std=c++17
LOCAL_LDLIBS += -llog

LOCAL_C_INCLUDES += $(LOCAL_PATH)/../../..

include $(BUILD_SHARED_LIBRARY)
