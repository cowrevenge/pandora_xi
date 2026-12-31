/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d750 */
#define XI_TYPED
#include "DmsgText_do_GetEntryPtr_wrapper_a_1015d750.h"
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "TargetMenuSubH_get_member_10156c20.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "forward_to_DmsgTextSubH_reset_member_indirect_stub_10156bb0.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t DmsgText_do_GetEntryPtr_wrapper_a(void *self, struct o_1007b1c0_v283 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    struct o_10018370_0 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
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
            XI_TRAP(0x15d761u, "switch");
    }
    return 0;
L_1015d768:;
    *out_edx = in_edx;
    (TargetMenu_SetString_wrapper_shared_step((struct o_1011a5a0_v180 *)(&l_8)), 0u);
    t5 = (*out_edx);
    l_10 = arg3;
    l_14 = (uintptr_t)(&l_8);
    *out_edx = t5;
    DmsgText_GetEntryPtr_wrapper_a(&l_8, (struct o_10154570_16 *)arg3, eax, edx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (TargetMenuSubH_get_member((struct o_1010b4a0_v220 *)(&l_8), out_eax), (*out_eax));
    t8 = (*out_edx);
    l_10 = t7;
    *out_edx = t8;
    t9 = ((XI_AT(-20) XiString_Assign_cstr((uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    (forward_to_DmsgTextSubH_reset_member_indirect_stub((struct o_10156bb0_0 *)(&l_8), (uint32_t)eax, &pnx_callee_ecx, out_edx), 0u);
    t11 = (*out_edx);
    edx = t11;
L_1015d7c8:;
    *out_edx = edx;
    t12 = (XiString_get_length((struct o_1018d450_1 *)arg1, out_eax), (*out_eax));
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
        t14 = XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, eax, edx, &pnx_callee_ecx, out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_esi = l_c;
    *out_edx = edx;
    return eax;
L_1015d79f:;
    l_10 = 0u;
    l_14 = arg3;
    ecx = (uintptr_t)self;
    edx = arg3;
L_1015d7b8:;
    *out_edx = edx;
    t2 = DmsgText_GetEntryPtr(0x0u, arg3, 0u, eax, out_edx);
    t3 = (*out_edx);
    l_10 = t2;
    *out_edx = t3;
    ((XI_AT(-20) XiString_Assign_cstr((uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    edx = t4;
    goto L_1015d7c8;
L_1015d7a8:;
    l_10 = 0u;
    l_14 = arg3;
    ecx = (uintptr_t)self;
    edx = in_edx;
    goto L_1015d7b8;
L_1015d7b1:;
    l_10 = 0u;
    l_14 = arg3;
    ecx = arg3;
    edx = in_edx;
    goto L_1015d7b8;
}

#undef DmsgText_GetEntryPtr
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_GetEntryPtr_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) DmsgText_do_GetEntryPtr_wrapper_a((void *)(uintptr_t)(a0), (struct o_1007b1c0_v283 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
