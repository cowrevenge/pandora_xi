/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227450 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c_10227450.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

void KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c(struct o_1007b710_v105 *self, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100c0500_v2409 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100c0500_v2409 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_24.f_0 = in_esi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10227477;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_10227470;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1022747a;
    }
L_10227470:;
    eax = 1u;
L_10227480:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10227487;
        case 1:
            goto L_102274c4;
        case 2:
            goto L_10227501;
        case 3:
            goto L_1022753d;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10227477:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1022747a:;
    if (!cf && !zf)
    {
        goto L_10227573;
    }
    goto L_10227480;
L_10227487:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-40) KaBuffData_ctor_wrapper_f((uintptr_t *)(&l_20), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_eax = arg2;
    t20 = (XI_AT(-48) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, &l_20, arg2, t19, reg_esi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    {
        reg_ecx = (uintptr_t)(&l_20);
        t22 = forward_to_XiString_c_str_stub_c((*out_eax), &reg_ecx, out_edx);
    }
    t23 = (*out_edx);
    l_28.f_0 = t22;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)arg1;
        t24 = ((XI_AT(-44) XiString_Assign_cstr(t22, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-40) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&l_20), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    return;
L_102274c4:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-40) KaBuffData_ctor_wrapper_g((uintptr_t *)(&l_20), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    t13 = (XI_AT(-48) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, &l_20, arg2, arg2, reg_esi, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    {
        reg_ecx = (uintptr_t)(&l_20);
        t15 = forward_to_XiString_c_str_stub_a((*out_eax), &reg_ecx, out_edx);
    }
    t16 = (*out_edx);
    l_28.f_0 = t15;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)arg1;
        t17 = ((XI_AT(-44) XiString_Assign_cstr(t15, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-40) DmsgTextSubE_wraps_dtor((struct o_10258860_0 *)(&l_20), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    return;
L_10227501:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t9 = ((XI_AT(-40) KaBuffData_ctor_wrapper_e((uintptr_t *)(&l_20), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)(&l_20);
    (XI_AT(-48) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, &l_20, arg2, (uintptr_t)(&l_20), reg_esi, out_edx));
    t10 = (*out_edx);
    l_28.f_0 = 0u;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = t10;
    (XI_AT(-52) DmsgText_FormatTextAtC((uintptr_t)(&l_20), (uintptr_t)arg1, (void *)(intptr_t)(int32_t)0xffffffffu, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    t11 = 0u;
    t12 = (*out_edx);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-40) DmsgTextSubC_wraps_dtor((struct o_10258650_0 *)(&l_20), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    return;
L_1022753d:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t2 = ((XI_AT(-40) KaBuffData_ctor_wrapper_d((uintptr_t *)(&l_20), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)(&l_20);
    t3 = (XI_AT(-48) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, &l_20, arg2, (uintptr_t)(&l_20), reg_esi, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    {
        reg_ecx = (uintptr_t)(&l_20);
        t5 = DmsgText_GetText14((*out_eax), &reg_ecx, out_edx);
    }
    t6 = (*out_edx);
    l_28.f_0 = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)arg1;
        t7 = ((XI_AT(-44) XiString_Assign_cstr(t5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-40) DmsgTextSubG_wraps_dtor((struct o_10258a20_0 *)(&l_20), (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
L_10227573:;
    return;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c((struct o_1007b710_v105 *)(uintptr_t)(a0), (struct o_10154bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
