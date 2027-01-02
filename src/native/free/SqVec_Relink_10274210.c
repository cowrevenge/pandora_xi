/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274210 */
#define XI_TYPED
#include "SqVec_Relink_10274210.h"
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_SetCallback_1027e1b0.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t SqVec_Relink(struct o_10274210_0 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg2 != arg1->f_4)
    {
        eax = arg1->f_4;
        goto L_1027422a;
    }
    return arg2;
L_1027422a:;
    if (((int32_t)arg1->f_14) >= 0)
    {
        goto L_1027427a;
    }
    if (eax == 0xffffffffu)
    {
        goto L_1027427a;
    }
    if (((int32_t)arg1->f_18) <= 0)
    {
        ecx = arg1->f_18;
        ebp = 0u;
        goto L_10274256;
    }
    ecx = arg1->f_18;
    ebp = 0u;
    edi = (uintptr_t)arg1->f_20;
L_10274242:;
    if (((struct o_10274210_v12 *)edi)->f_0 != eax)
    {
        goto L_1027424b;
    }
    if (((struct o_10274210_v12 *)edi)->f_4 == arg2)
    {
        goto L_10274282;
    }
L_1027424b:;
    if (((int32_t)(ebp + 1u)) < ((int32_t)ecx))
    {
        ebp = ebp + 1u;
        edi = (uintptr_t)((((struct o_10274210_v12 *)edi) + (1)));
        goto L_10274242;
    }
    ebp = ebp + 1u;
L_10274256:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_18.f_0 = eax;
        sq_debug_printf(-32, (uintptr_t)(&g_103b2784), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2784));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = arg1->f_4;
    *out_ebx = arg2;
    *out_ebp = ebp;
    *out_eax = t18;
    *out_ecx = t16;
    *out_edx = t17;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b2784);
        l_18.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-44) Chasm_ToggleLayerState(0u, (struct o_10273ea0_1 *)arg1, t18, 0u, reg_edi, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ebx = arg2;
    *out_ebp = ebp;
    {
        l_28.f_0 = (uintptr_t)arg1;
        l_24.f_0 = t18;
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-56) Chasm_ToggleLayerState(0u, (struct o_10273ea0_1 *)arg1, arg2, 1u, reg_edi, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t22;
L_1027427a:;
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_10274282:;
    *out_ebx = arg2;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-32) Chasm_ToggleLayerState(0u, (struct o_10273ea0_1 *)arg1, eax, 0u, reg_edi, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(&((struct o_10274210_v12 *)edi)->p_8), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(&((struct o_10274210_v12 *)edi)->p_28), 0xffu, out_ecx, t4);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (SqMatrixConnect_SetCallback((struct o_1027e1b0_0 *)(&((struct o_10274210_v12 *)edi)->p_70), (uint32_t)(uintptr_t)c_102742e0, (uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(&((struct o_10274210_v12 *)edi)->p_70), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    SqDebug_SetByte14((struct o_100016c0_v553 *)(&((struct o_10274210_v12 *)edi)->p_90), 0xffu, out_ecx, t13);
    arg1->f_14 = ebp;
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return arg2;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_Relink(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) SqVec_Relink((struct o_10274210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
