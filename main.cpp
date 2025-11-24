#include "encode/vulkan_capture_manager.h"

int main()
{
    gfxrecon::encode::CommonCaptureManager::CreateInstance<gfxrecon::encode::VulkanCaptureManager>();

    auto encoder = gfxrecon::encode::VulkanCaptureManager::Get()->BeginTrackedApiCallCapture(gfxrecon::format::ApiCall_Unknown);
    if (encoder)
    {
        encoder->EncodeUInt32Value(0xaaaaaaaa);
        encoder->EncodeUInt32Value(0xbbbbbbbb);
        gfxrecon::encode::VulkanCaptureManager::Get()->EndApiCallCapture();
    }
    gfxrecon::encode::VulkanCaptureManager::DestroyInstance();
}
