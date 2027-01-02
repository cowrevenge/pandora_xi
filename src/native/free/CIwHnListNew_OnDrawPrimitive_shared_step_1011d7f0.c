/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d7f0 */
#define XI_TYPED
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"
#include "NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640.h"

uintptr_t CIwHnListNew_OnDrawPrimitive_shared_step(struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10001520_v178 arg_at_c;
    arg_at_8.f_0_4 = (uint32_t)arg2;
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10004f10_18 *ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10004f10_18 *t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg3;
    l_10.f_0 = t1;
    t2 = arg2;
    l_14.f_0 = t2;
    t3 = arg1;
    l_18.f_0 = (uintptr_t)t3;
    l_1c.f_0 = (uintptr_t)(&arg_at_c);
    l_20.f_0 = (uintptr_t)(&arg_at_8);
    *out_edi = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        ((XI_AT(-36) NetCellFont_do_SjisFontTextSizeGetStrHSpace_1011d640((*out_ecx), (*out_edx), reg_ebx, reg_esi, (*out_edi), reg_ebp, (uintptr_t)(&arg_at_8), (uint16_t *)(&arg_at_c), t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    edx = t4;
    ebx = t3;
    esi = t2;
    edi = t1;
    l_24.f_0 = edi;
    t5 = (void *)XI_NARROW((uint32_t)((int16_t)(((struct o_1011d7f0_1 *)esi)->f_4_2 - ((struct o_1011d7f0_1 *)esi)->f_0_2)));
    l_28.f_0 = (uintptr_t)t5;
    l_2c.f_0 = (uintptr_t)ebx;
    t6 = arg3;
    l_30.f_0 = t6;
    t7 = arg2;
    l_34.f_0 = t7;
    reg_eax = (uintptr_t)t5;
    {
        pnx_callee_eax = (uintptr_t)((void *)reg_eax);
        t8 = ((XI_AT(-56) BlueMagicSetListMenuSubA_do_strchr_wrapper(0u, t6, (uintptr_t)t5, edi, t6, (uintptr_t)ebx, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebp, reg_ebx, (*out_edi), (void *)reg_esi, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t8;
    reg_ebx = l_4.f_0;
    reg_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return eax;
}

#undef arg_at_8
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_OnDrawPrimitive_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CIwHnListNew_OnDrawPrimitive_shared_step((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
