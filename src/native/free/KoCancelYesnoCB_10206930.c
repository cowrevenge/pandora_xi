/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206930 */
#define XI_TYPED
#include "KoCancelYesnoCB_10206930.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "gcMyroomPlantCropSet_100f0e70.h"

uintptr_t KoCancelYesnoCB(uint32_t pnx_entry, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            goto E_10206938;
        case 2:
            edx = (*out_edx);
            goto E_10206959;
        default:
            break;
    }
    if (((uint8_t)arg2) == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10206938:;
        t1 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_10135190_8 *)((struct o_101d3380_v442 *)g_10664420)->f_c)->f_0;
        t2 = ((uint32_t)((struct o_101d3380_v442 *)g_10664420)->f_c & 0xffffff00u) | ((struct o_10135190_8 *)((struct o_101d3380_v442 *)g_10664420)->f_c)->f_2;
        *out_eax = t2;
        *out_edx = ((struct o_101d3380_v442 *)g_10664420)->f_0;
        t3 = g_10664420;
        t4 = ((struct o_101d3380_v442 *)g_10664420)->f_0;
        t5 = XI_CALL_AT(0, (uintptr_t)((struct o_101d3bf0_t3 *)t4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        gcMyroomPlantCropSet(0u, t5, 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
E_10206959:;
    *out_eax = g_10664420;
    t9 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t9, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t12 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t11, 0u, in_df, t10, reg_ebp, reg_ebx, reg_edi, t11, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KoCancelYesnoCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) KoCancelYesnoCB(((a0) == 0x10206938u ? 1u : (a0) == 0x10206959u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
