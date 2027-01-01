/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1000 */
#define XI_TYPED
#include "screenshot_write_jpeg_alt_101d1000.h"
#include "JpegScreenshot_WriteWithFileMngA_101d10c0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg_alt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) Mem_AllocDefault(0xcfcu, (*out_edx), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (YkJpeg_YkJpeg_ctor((struct o_101d08c0_0 *)eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
        if (eax == 0)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            esi = eax;
            reg_ebx = in_ebx & 0xffffff00u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t6 = (XI_AT(-24) YkJpeg_YkJpeg_CaptureAndEncode(((void *)(*out_ecx)), (struct x_YkJpeg *)esi, 0x200u, 0x17eu, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
            if (((uint8_t)eax) == 0u)
            {
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                reg_ebx = in_ebx & 0xffffff00u;
                *out_eax = param_1;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (XI_AT(-20) JpegScreenshot_WriteWithFileMngA(0u, (struct o_101d10c0_1 *)esi, param_1, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                }
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
                ebx = (in_ebx & 0xffffff00u) | ((uint8_t)eax);
            }
            *out_eax = eax;
            *out_edx = edx;
            t11 = (XI_AT(-12) YkJpeg_YkJpeg_ctor_alt((struct o_10004ed0_0 *)esi, (*out_eax), out_ecx, out_edx));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            *out_eax = eax;
            t14 = Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
            eax = t14;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_write_jpeg_alt(a0, a1, a2, a3, a4, a5) (XI_SP(a1) screenshot_write_jpeg_alt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5)))
