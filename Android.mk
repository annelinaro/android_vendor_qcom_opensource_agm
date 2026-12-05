LOCAL_PATH := $(call my-dir)
ifeq ($(strip $(TARGET_USES_QCOM_MM_AUDIO)),true)
include $(LOCAL_PATH)/ipc/HwBinders/agm_ipc_service/Android.mk
endif
