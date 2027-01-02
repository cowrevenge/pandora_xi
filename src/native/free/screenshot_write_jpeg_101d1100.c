/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1100 */
#define XI_TYPED
#include "screenshot_write_jpeg_101d1100.h"
#include "Camera_GetWord10_10015600.h"
#include "Camera_GetWord12_10015610.h"
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YkJpeg_YkJpeg_CaptureAndEncode_101d1060.h"
#include "YkJpeg_YkJpeg_ctor_101d08c0.h"
#include "YkJpeg_YkJpeg_ctor_alt_101d08d0.h"

void screenshot_write_jpeg(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Camera_GetWord10(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (Camera_GetWord12(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
    esi = (uint16_t)((uint32_t)eax);
    eax = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = (XI_AT(-24) Mem_AllocDefault(0xcfcu, (*out_edx), out_ecx, out_edx));
    t8 = (*out_edx);
    edx = t8;
    edi = (uint16_t)((uint32_t)eax);
    eax = t7;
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
            t9 = (YkJpeg_YkJpeg_ctor((struct o_10030c60_0 *)eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        if (eax == 0)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            ebp = eax;
            reg_ebx = in_ebx & 0xffffff00u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t12 = (XI_AT(-32) YkJpeg_YkJpeg_CaptureAndEncode(((void *)(*out_ecx)), (struct x_YkJpeg *)ebp, esi, edi, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
            if (((uint8_t)((uint32_t)eax)) == 0u)
            {
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                reg_ebx = in_ebx & 0xffffff00u;
                *out_eax = param_1;
                *out_edx = edx;
                t15 = (XI_AT(-28) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)ebp, param_1, &pnx_callee_eax));
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
                ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
            }
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t17 = (XI_AT(-20) YkJpeg_YkJpeg_ctor_alt((struct o_10030c60_0 *)ebp, (*out_eax), out_ecx, out_edx));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
            *out_eax = eax;
            t20 = Mem_FreeBlockMergeNeighbours((*out_edx), ebp, out_edx);
            eax = t20;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_write_jpeg(a0, a1, a2, a3, a4, a5) (XI_SP(a1) screenshot_write_jpeg((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5)))
