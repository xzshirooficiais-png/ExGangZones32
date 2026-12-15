LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

# Output library will be libExGangZones32.so
LOCAL_MODULE    := ExGangZones32
LOCAL_SRC_FILES := main.cpp

# Include AML / mod headers if present
LOCAL_C_INCLUDES := $(LOCAL_PATH)/include

# System logging library
LOCAL_LDLIBS    := -llog

# Target 32-bit ARM instruction set
LOCAL_ARM_MODE  := arm
LOCAL_CPPFLAGS  += -std=c++17 -fexceptions -frtti

include $(BUILD_SHARED_LIBRARY)
