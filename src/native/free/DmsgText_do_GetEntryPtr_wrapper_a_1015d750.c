/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d750 */
#define XI_TYPED
#include "DmsgText_do_GetEntryPtr_wrapper_a_1015d750.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "TargetMenuSubH_get_member_10156c20.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "forward_to_DmsgTextSubH_reset_member_indirect_stub_10156bb0.h"

uint32_t DmsgText_do_GetEntryPtr_wrapper_a(void *self, struct o_10003710_t3 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10018370_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (arg2 > 3u)
    {
        edx = in_edx;
        goto L_1015d7c8;
    }
    switch (arg2)
    {
        case 0:
            goto L_1015d768;
        case 1:
            goto L_1015d79f;
        case 2:
            goto L_1015d7a8;
        case 3:
            goto L_1015d7b1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015d768:;
    *out_edx = in_edx;
    TargetMenu_SetString_wrapper_shared_step((struct o_10112550_0 *)(&l_8));
    t5 = (*out_edx);
    l_10.f_0 = arg3;
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edx = t5;
    DmsgText_GetEntryPtr_wrapper_a(&l_8, (struct o_101540a0_2 *)arg3, (*out_eax), (*out_edx), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (TargetMenuSubH_get_member((struct o_1010d190_v6 *)(&l_8), &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    l_10.f_0 = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)arg1;
        t9 = ((XI_AT(-20) XiString_Assign_cstr(t7, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    forward_to_DmsgTextSubH_reset_member_indirect_stub((struct o_100be060_v844 *)(&l_8), (uint32_t)(*out_eax), &reg_ecx, out_edx);
    t11 = (*out_edx);
    edx = t11;
L_1015d7c8:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XiString_get_length((struct o_10005a40_v6916 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    if (((int32_t)t12) < 100)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (uint32_t)XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, (*out_eax), (*out_edx), &reg_ecx, out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
L_1015d79f:;
    l_10.f_0 = 0u;
    l_14.f_0 = arg3;
    ecx = (uintptr_t)self;
    edx = arg3;
L_1015d7b8:;
    *out_edx = edx;
    t2 = DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg3, 0u, (*out_eax), out_edx);
    t3 = (*out_edx);
    l_10.f_0 = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)arg1;
        ((XI_AT(-20) XiString_Assign_cstr(t2, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    edx = t4;
    goto L_1015d7c8;
L_1015d7a8:;
    l_10.f_0 = 0u;
    l_14.f_0 = arg3;
    ecx = (uintptr_t)self;
    edx = in_edx;
    goto L_1015d7b8;
L_1015d7b1:;
    l_10.f_0 = 0u;
    l_14.f_0 = arg3;
    ecx = arg3;
    edx = in_edx;
    goto L_1015d7b8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_GetEntryPtr_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) DmsgText_do_GetEntryPtr_wrapper_a((void *)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
