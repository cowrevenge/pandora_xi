/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f47c0 */
#define XI_TYPED
#include "FFMsgSubB_state_step_find_friend_first_100f47c0.h"
#include "free_aullshr_103152d0_103152d0.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) (NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend_100f6df0.h"
#ifdef XI_STACK
#define FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(sp, ...) (FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend)(__VA_ARGS__)
#endif
uint32_t FFMsgSubB_state_step_find_friend_first(struct o_100f47c0_0 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(uint32_t *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uint32_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uintptr_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(uintptr_t *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uintptr_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uint32_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uint32_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_n18172 *)(uintptr_t)(xi_my + (-176)))
#else
    uint32_t l_cc;
    uint32_t l_c8;
    uintptr_t l_c4;
    uintptr_t l_c0;
    uintptr_t l_bc;
    uint32_t l_b8;
    uint32_t l_b4;
    struct o_n18172 l_b0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx = (uint32_t)(*out_edx);
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100f47c0_v29 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_b4 = in_esi;
    l_b8 = in_edi;
    if (arg2 > 3u)
    {
        goto L_100f4892;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f47dc;
        case 0:
            goto L_100f47e7;
        case 1:
            goto L_100f47f5;
        case 2:
            goto L_100f4884;
        default:
            XI_TRAP(0x0f47d5u, "switch");
    }
    return 0;
L_100f47dc:;
    return 0u;
L_100f47e7:;
    return 0x16u;
L_100f47f5:;
    l_bc = (uintptr_t)(&l_b0);
    l_c0 = 1u;
    t2 = arg1->f_40;
    l_c4 = t2;
    t3 = arg1->f_3c;
    l_c8 = t3;
    t4 = arg1->f_38;
    l_cc = t4;
    *out_edx = t3;
    t5 = ((struct o_100f47c0_v29 *)FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(-208, 0x0u, (uintptr_t)((void *)(*out_ecx)), 1u, (uintptr_t)(&l_b0), t4, t3, t2, eax, in_ebp, in_ebx, in_edi, edx, (uint32_t)esi, in_ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_100f4876;
    }
    edx = t6;
    esi = (uintptr_t)t5;
    if (!(((struct o_100f47c0_v29 *)esi)->f_98 & 1u))
    {
        goto L_100f4868;
    }
    eax = ((struct o_100f47c0_v29 *)esi)->f_98 & 1u;
    l_bc = 0x10u;
    l_c0 = (uintptr_t)(&((struct o_100f47c0_v29 *)esi)->f_a0);
    l_c4 = (uintptr_t)(&arg1->f_44);
    *out_ecx = (uintptr_t)(&((struct o_100f47c0_v29 *)esi)->f_a0);
    NetCellFont_CopyBounded((uintptr_t)(&arg1->f_44), (uintptr_t)(&((struct o_100f47c0_v29 *)esi)->f_a0), 0x10u, 0u);
    t7 = (*out_ecx);
    t8 = ((struct o_100f47c0_v29 *)esi)->f_98;
    t9 = ((struct o_100f47c0_v29 *)esi)->f_9c;
    t10 = (uint32_t)free_aullshr_103152d0(((uint32_t)t7 & 0xffffff00u) | 0x2du, t8, t9, out_edx);
    t11 = (uint32_t)(*out_edx);
    arg1->f_40 = (uint32_t)(t10 & 0x3fu);
    *out_esi = l_b4;
    *out_edi = l_b8;
    *out_edx = t11;
    return 0x17u;
L_100f4868:;
    *out_esi = l_b4;
    *out_edi = l_b8;
    *out_edx = edx;
    return 8u;
L_100f4876:;
    *out_esi = l_b4;
    *out_edi = l_b8;
    *out_edx = edx;
    return 0xau;
L_100f4884:;
    return 6u;
L_100f4892:;
    return 0x15u;
    return eax;
}

#undef NetCellFont_CopyBounded
#undef FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubB_state_step_find_friend_first(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FFMsgSubB_state_step_find_friend_first((struct o_100f47c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
