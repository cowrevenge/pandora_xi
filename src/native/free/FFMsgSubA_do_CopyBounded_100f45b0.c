/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f45b0 */
#define XI_TYPED
#include "FFMsgSubA_do_CopyBounded_100f45b0.h"
#include "FFMsgSubA_do_sqPlayOnlineGetFriendInfo_100f6c10.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t FFMsgSubA_do_CopyBounded(struct o_100f45b0_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100f45b0_t3 *)(uintptr_t)(xi_my + (-176)))
#else
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100f45b0_t3 l_b0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t edx;
    struct o_100f45b0_t3 *esi;
    uint32_t t1;
    void *t2;
    struct o_100f45b0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_b4.f_0 = in_esi;
    l_b8.f_0 = in_edi;
    if (arg2 > 3u)
    {
        goto L_100f46a1;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f45cc;
        case 0:
            goto L_100f45d7;
        case 1:
            goto L_100f45e5;
        case 2:
            goto L_100f4693;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f45cc:;
    return 0u;
L_100f45d7:;
    return 0x16u;
L_100f45e5:;
    l_bc.f_0 = (uintptr_t)(&l_b0);
    l_c0.f_0 = 1u;
    t2 = arg1->f_38;
    l_c4.f_0 = (uintptr_t)t2;
    *out_edx = in_edx;
    {
        l_b8.f_0 = in_edi;
        l_b4.f_0 = in_esi;
        l_b0.f_0 = l_b0.f_0;
        ((struct o_100013c0_t3 *)&l_b0.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_b0.f_4)->f_0;
        t3 = ((struct o_100f45b0_t3 *)(XI_AT(-200) FFMsgSubA_do_sqPlayOnlineGetFriendInfo(0u, ((void *)(*out_ecx)), t2, 1u, (struct o_100f6c10_4 *)(&l_b0), reg_eax, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (*out_esi), reg_ebx, (uint32_t)(*out_edi), (struct o_100f6c10_13 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        goto L_100f4677;
    }
    edx = t4;
    esi = t3;
    if ((esi->f_8 & 0x10000000u) != 0u)
    {
        goto L_100f4621;
    }
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = edx;
    return 9u;
L_100f4621:;
    if (!(esi->f_98 & 1u))
    {
        goto L_100f4685;
    }
    l_bc.f_0 = 0x10u;
    l_c0.f_0 = (uintptr_t)(&esi->p_a0);
    l_c4.f_0 = (uintptr_t)(&arg1->p_44);
    *out_ecx = 0u;
    NetCellFont_CopyBounded((uintptr_t)(&arg1->p_44), (struct o_10001520_v178 *)(&esi->p_a0), 0x10u, 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = esi->f_98;
    t7 = (uint32_t)free_aullshr_103152d0((t5 & 0xffffff00u) | 0x2du, t6, esi->f_9c, out_edx);
    arg1->f_40 = (uint32_t)(t7 & 0x3fu);
    t8 = arg1->f_cd;
    arg1->f_38 = esi->f_0;
    t9 = esi->f_4;
    arg1->f_3c = t9;
    arg1->f_cd = (uint8_t)((uint8_t)(((uint8_t)t8) + 1u));
    edx = t9;
L_100f4677:;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = edx;
    return 0x17u;
L_100f4685:;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_edx = edx;
    return 8u;
L_100f4693:;
    return 6u;
L_100f46a1:;
    return 0x15u;
}

#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubA_do_CopyBounded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) FFMsgSubA_do_CopyBounded((struct o_100f45b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
