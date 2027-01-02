/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f46c0 */
#define XI_TYPED
#include "FFMsgSubA_state_step_copy_message_100f46c0.h"
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_100f6c10.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubA_state_step_copy_message(struct o_100f46c0_0 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100f46c0_t3 *)(uintptr_t)(xi_my + (-176)))
#else
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100f46c0_t3 l_b0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    void *t2;
    struct o_100f46c0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    l_b4.f_0 = in_esi;
    l_b8.f_0 = in_edi;
    if (arg2 > 3u)
    {
        goto L_100f4795;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f46dc;
        case 0:
            goto L_100f46e7;
        case 1:
            goto L_100f46f5;
        case 2:
            goto L_100f4787;
        default:
            XI_TRAP(0x0f46d5u, "switch");
    }
    return 0;
L_100f46dc:;
    return 0u;
L_100f46e7:;
    return 0x16u;
L_100f46f5:;
    l_bc.f_0 = (uintptr_t)(&l_b0);
    l_c0.f_0 = 1u;
    t2 = arg1->f_38;
    l_c4.f_0 = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = ((struct o_100f46c0_t3 *)(XI_AT(-200) FFMsgSubA_do_sqPlayOnlineGetFriendInfo(0u, ((void *)(*out_ecx)), t2, 1u, (struct o_100f6c10_4 *)(&l_b0), in_eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, (struct o_100f6c10_13 *)esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        goto L_100f4779;
    }
    edx = t4;
    esi = (uintptr_t)t3;
    if (!(((struct o_100f46c0_t3 *)esi)->f_98 & 1u))
    {
        goto L_100f476b;
    }
    l_bc.f_0 = 0x10u;
    l_c0.f_0 = (uintptr_t)(&((struct o_100f46c0_t3 *)esi)->p_a0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_44);
    *out_ecx = 0u;
    NetCellFont_CopyBounded((uintptr_t)(&arg1->p_44), (struct o_10001520_v178 *)(&((struct o_100f46c0_t3 *)esi)->p_a0), 0x10u, 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = ((struct o_100f46c0_t3 *)esi)->f_98;
    t7 = (uint32_t)free_aullshr_103152d0((t5 & 0xffffff00u) | 0x2du, t6, ((struct o_100f46c0_t3 *)esi)->f_9c, out_edx);
    arg1->f_40 = (uint32_t)(t7 & 0x3fu);
    arg1->f_38 = ((struct o_100f46c0_t3 *)esi)->f_0;
    t8 = ((struct o_100f46c0_t3 *)esi)->f_4;
    arg1->f_3c = t8;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = t8;
    return 0x17u;
L_100f476b:;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = edx;
    return 8u;
L_100f4779:;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = edx;
    return 0xau;
L_100f4787:;
    return 6u;
L_100f4795:;
    return 0x15u;
    return 0u;
}

#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubA_state_step_copy_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) FFMsgSubA_state_step_copy_message((struct o_100f46c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
