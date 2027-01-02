/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157120 */
#define XI_TYPED
#include "CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c_10157120.h"
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"
#include "DmsgTextSubG_wraps_dtor_10258a20.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "KaBuffData_ctor_wrapper_d_10258a60.h"
#include "KaBuffData_ctor_wrapper_e_102586b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "XiString_c_str_wrapper_a_10258730.h"
#include "fn_10312090_10312090.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"

uintptr_t CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c(struct o_10157120_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100c0500_v2409 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100c0500_v2409 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_24.f_0 = in_esi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10157147;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_10157140;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1015714a;
    }
L_10157140:;
    eax = 1u;
L_10157150:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10157157;
        case 1:
            goto L_101571aa;
        case 2:
            goto L_101571fd;
        case 3:
            goto L_1015724b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10157147:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1015714a:;
    if (!cf && !zf)
    {
        goto L_1015729e;
    }
    goto L_10157150;
L_10157157:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-40) KaBuffData_ctor_wrapper_f((uintptr_t *)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg4;
    l_2c.f_0 = arg3;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = arg4;
    t19 = (XI_AT(-52) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)self, &l_20, arg3, arg4, reg_ebx, reg_edi, (uintptr_t)(&l_20), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        esi = t19;
    }
    else
    {
        edx = t20;
        esi = t19;
        l_28.f_0 = arg2;
        *out_eax = arg2;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(&l_20);
            t21 = forward_to_XiString_c_str_stub_c((*out_eax), out_ecx, out_edx);
        }
        t22 = (*out_edx);
        l_2c.f_0 = t21;
        l_30.f_0 = arg1;
        *out_edx = t22;
        t23 = fn_10312090((struct o_10001520_v178 *)arg1, t21, arg2, t21, (*out_edx), out_edx);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-40) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&l_20), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_24.f_0;
    return esi;
L_101571aa:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-40) KaBuffData_ctor_wrapper_g((uintptr_t *)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg4;
    l_2c.f_0 = arg3;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = arg3;
    t12 = (XI_AT(-52) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)self, &l_20, arg3, arg4, reg_ebx, reg_edi, arg4, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        edx = t13;
        esi = t12;
    }
    else
    {
        eax = t12;
        esi = t12;
        l_28.f_0 = arg2;
        *out_eax = (uint32_t)eax;
        *out_edx = arg2;
        {
            *out_ecx = (uintptr_t)(&l_20);
            t14 = forward_to_XiString_c_str_stub_a((*out_eax), out_ecx, out_edx);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        l_2c.f_0 = t14;
        l_30.f_0 = arg1;
        *out_edx = t16;
        t17 = fn_10312090((struct o_10001520_v178 *)arg1, t14, arg2, arg1, (*out_edx), out_edx);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-40) DmsgTextSubE_wraps_dtor((struct o_10258860_0 *)(&l_20), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_24.f_0;
    return esi;
L_101571fd:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-40) KaBuffData_ctor_wrapper_e((uintptr_t *)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg4;
    l_2c.f_0 = arg3;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    t8 = (XI_AT(-52) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)self, &l_20, arg3, arg4, reg_ebx, reg_edi, arg3, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        esi = t8;
    }
    else
    {
        eax = t8;
        esi = t8;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0xffffffffu;
        l_30.f_0 = arg2;
        l_34.f_0 = arg1;
        *out_eax = (uint32_t)eax;
        *out_edx = arg1;
        t10 = XiString_c_str_wrapper_a((struct o_10258730_0 *)(&l_20), 0u, (struct o_10147ac0_v466 *)arg1, arg2, 0xffffffffu);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-40) DmsgTextSubC_wraps_dtor((struct o_10258650_0 *)(&l_20), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_24.f_0;
    return esi;
L_1015724b:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-40) KaBuffData_ctor_wrapper_d((uintptr_t *)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_28.f_0 = arg4;
    l_2c.f_0 = arg3;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = arg4;
    t2 = (XI_AT(-52) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)self, &l_20, arg3, arg4, reg_ebx, reg_edi, (uintptr_t)(&l_20), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        esi = t2;
    }
    else
    {
        edx = t3;
        esi = t2;
        l_28.f_0 = arg2;
        *out_eax = arg2;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(&l_20);
            t4 = DmsgText_GetText14((*out_eax), out_ecx, out_edx);
        }
        t5 = (*out_edx);
        l_2c.f_0 = t4;
        l_30.f_0 = arg1;
        *out_edx = t5;
        t6 = fn_10312090((struct o_10001520_v178 *)arg1, t4, arg2, t4, (*out_edx), out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-40) DmsgTextSubG_wraps_dtor((struct o_10258a20_0 *)(&l_20), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_24.f_0;
    return esi;
L_1015729e:;
    return arg4;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c((struct o_10157120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
