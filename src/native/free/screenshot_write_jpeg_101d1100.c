/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1100 */
#define XI_TYPED
#include "screenshot_write_jpeg_101d1100.h"
#include "Camera_GetWord10_10015600.h"
#include "Camera_GetWord12_10015610.h"
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint8_t uVar2;
    uint16_t uVar3;
    uint16_t uVar4;
    struct o_101d1000_v1 *this;
    struct o_101d1100_v8 *iVar5;
    uVar2 = 0;
    uVar3 = (Camera_GetWord10(out_eax), (uint32_t)(*out_eax));
    uVar4 = (Camera_GetWord12(out_eax), (*out_eax));
    this = ((struct o_101d1000_v1 *)(XI_AT(-8) Mem_AllocDefault(3324u, (*out_edx), &pnx_callee_ecx, out_edx)));
    if (this != 0)
    {
        iVar5 = (YkJpeg_YkJpeg_ctor((struct o_101d08c0_0 *)this, out_eax, out_edx), ((struct o_101d1100_v8 *)(*out_eax)));
        if (iVar5 != 0)
        {
            cVar1 = (XI_AT(-16) YkJpeg_YkJpeg_CaptureAndEncode((void *)((uintptr_t *)(*out_ecx)), (struct x_YkJpeg *)iVar5, (uint32_t)uVar3, (uint32_t)uVar4, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
            uVar2 = 0;
            if (cVar1 != '\0')
            {
                uVar2 = (XI_AT(-12) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)iVar5, param_1, out_eax));
            }
            *out_eax = ((XI_AT(-4) YkJpeg_YkJpeg_ctor_alt(((uintptr_t *)(*out_ecx)), (*out_eax), &pnx_callee_ecx, out_edx)), 0u);
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)iVar5);
        }
    }
    *out_eax = (uint32_t)uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_write_jpeg(a0, a1, a2, a3, a4) (XI_SP(a1) screenshot_write_jpeg((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
