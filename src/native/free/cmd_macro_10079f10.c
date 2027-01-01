/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079f10 */
#define XI_TYPED
#include "cmd_macro_10079f10.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroContainer_setPage_101a2890.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmd_macro(uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    struct o_10079f10_v21 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1047d490 != 3u)
    {
        edx = in_edx;
        goto L_10079fcc;
    }
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_eax = g_103551e0;
    *out_edx = in_edx;
    t2 = g_103551e0;
    {
        *out_ecx = t1;
        t3 = (uint32_t)(XI_AT(-12) fn_103128b2(t1, out_ecx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) <= 0)
    {
        edx = t5;
        goto L_10079fcc;
    }
    ecx = t4;
    esi = t3;
    t6 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    t7 = g_103551e0;
    t8 = XI_CALL_AT(-4, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)t7, 2u, (uintptr_t)t6, (uintptr_t)(&g_103580bc));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0)
    {
        ecx = t9;
        goto L_10079f7b;
    }
    edx = t10;
    if (g_106627b4 == 0)
    {
        goto L_10079f65;
    }
    eax = g_106627b4;
    if (eax->f_8 != 0u)
    {
        goto L_10079fa6;
    }
L_10079f65:;
    t11 = (esi * 2u) - 2u;
    *out_edx = edx;
    (XI_AT(-12) FsMacroContainer_setPage((struct o_101a2890_0 *)g_10662794, t11));
    t12 = (*out_edx);
    *out_edx = t12;
    return arg3;
L_10079f7b:;
    t13 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    t14 = g_103551e0;
    t15 = XI_CALL_AT(-4, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)t14, 2u, (uintptr_t)t13, (uintptr_t)(&g_103580b4));
    t16 = (*out_edx);
    if (t15 != 0)
    {
        edx = t16;
        goto L_10079fcc;
    }
    edx = t16;
    if (g_106627b4 == 0)
    {
        goto L_10079fb9;
    }
    eax = g_106627b4;
    if (eax->f_8 == 0u)
    {
        goto L_10079fb9;
    }
L_10079fa6:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    *out_edx = t17;
    return arg3;
L_10079fb9:;
    *out_edx = edx;
    (XI_AT(-12) FsMacroContainer_setBook((struct o_101a2920_0 *)g_10662794, esi - 1u));
    t18 = (*out_edx);
    *out_edx = t18;
    return arg3;
L_10079fcc:;
    *out_edx = edx;
    return -arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_macro(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) cmd_macro((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
