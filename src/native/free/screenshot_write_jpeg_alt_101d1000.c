/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1000 */
#define XI_TYPED
#include "screenshot_write_jpeg_alt_101d1000.h"
#include "JpegScreenshot_WriteWithFileMngA_101d10c0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg_alt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint8_t uVar2;
    struct o_101d1000_v1 *this;
    uintptr_t iVar3;
    uVar2 = 0;
    this = ((struct o_101d1000_v1 *)(XI_AT(-16) Mem_AllocDefault(3324u, (*out_edx), &pnx_callee_ecx, out_edx)));
    if (this != 0)
    {
        iVar3 = (YkJpeg_YkJpeg_ctor((struct o_101d08c0_0 *)this, out_eax, out_edx), (*out_eax));
        if (iVar3 != 0)
        {
            cVar1 = (XI_AT(-24) YkJpeg_YkJpeg_CaptureAndEncode((void *)((uintptr_t *)(*out_ecx)), (struct x_YkJpeg *)iVar3, 0x200, 0x17e, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
            uVar2 = 0;
            if (cVar1 != '\0')
            {
                uVar2 = (XI_AT(-20) JpegScreenshot_WriteWithFileMngA(0u, (struct o_101d10c0_1 *)iVar3, param_1, param_1, out_eax, &pnx_callee_ebx, out_edx));
            }
            *out_eax = (XI_AT(-12) YkJpeg_YkJpeg_ctor_alt(((uintptr_t *)(*out_ecx)), (*out_eax), &pnx_callee_ecx, out_edx));
            *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), iVar3, &pnx_callee_edx);
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)uVar2) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_write_jpeg_alt(a0, a1, a2, a3, a4) (XI_SP(a1) screenshot_write_jpeg_alt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
