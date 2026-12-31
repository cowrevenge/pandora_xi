/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f49a0 */
#define XI_TYPED
#include "FFMsgSubD_state_step_find_friend_third_100f49a0.h"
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
uint32_t FFMsgSubD_state_step_find_friend_third(uintptr_t self, struct o_100f48b0_1 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(uint32_t *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(uint32_t *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(uintptr_t *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uintptr_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(uintptr_t *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uint32_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uint32_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uint32_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_n18172 *)(uintptr_t)(xi_my + (-176)))
#else
    uint32_t l_d0;
    uint32_t l_cc;
    uintptr_t l_c8;
    uintptr_t l_c4;
    uintptr_t l_c0;
    uint32_t l_bc;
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
    uintptr_t edi = in_edi;
    uint32_t edx = (uint32_t)(*out_edx);
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100f47c0_v29 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_b4 = in_ebx;
    l_b8 = in_esi;
    l_bc = in_edi;
    if (arg2 > 3u)
    {
        goto L_100f4a7f;
    }
    switch (arg2)
    {
        case 3:
            goto L_100f49bd;
        case 0:
            goto L_100f49c9;
        case 1:
            goto L_100f49d8;
        case 2:
            goto L_100f4a70;
        default:
            XI_TRAP(0x0f49b6u, "switch");
    }
    return 0;
L_100f49bd:;
    return 0u;
L_100f49c9:;
    return 0x16u;
L_100f49d8:;
    l_c0 = (uintptr_t)(&l_b0);
    t2 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (arg1->f_44_1 != 0u)));
    l_c4 = t2;
    t3 = arg1->f_40;
    l_c8 = t3;
    t4 = arg1->f_3c;
    l_cc = t4;
    t5 = arg1->f_38;
    l_d0 = t5;
    *out_edx = t3;
    t6 = ((struct o_100f47c0_v29 *)FFPMsg_Ctrl_FindFriend_UlicR11sqPolFriend(-212, 0x0u, (uintptr_t)((void *)(*out_ecx)), t2, (uintptr_t)(&l_b0), t5, t4, t3, eax, in_ebp, in_ebx, (uint32_t)edi, edx, in_esi, in_ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        edx = t7;
        goto L_100f4a61;
    }
    edx = t7;
    edi = (uintptr_t)t6;
    if (((struct o_100f47c0_v29 *)edi)->f_98 & 1u)
    {
        eax = ((struct o_100f47c0_v29 *)edi)->f_98 & 1u;
        l_c0 = 0x10u;
        l_c4 = (uintptr_t)(&((struct o_100f47c0_v29 *)edi)->f_a0);
        l_c8 = (uintptr_t)(&arg1->f_44_4);
        *out_ecx = 0u;
        NetCellFont_CopyBounded((uintptr_t)(&arg1->f_44_4), (uintptr_t)(&((struct o_100f47c0_v29 *)edi)->f_a0), 0x10u, 0u);
        t8 = (uint32_t)(*out_ecx);
        t9 = ((struct o_100f47c0_v29 *)edi)->f_98;
        t10 = ((struct o_100f47c0_v29 *)edi)->f_9c;
        t11 = (uint32_t)free_aullshr_103152d0((t8 & 0xffffff00u) | 0x2du, t9, t10, out_edx);
        t12 = (uint32_t)(*out_edx);
        arg1->f_40 = (uint32_t)(t11 & 0x3fu);
        arg1->f_cd = (uint8_t)((uint8_t)(arg1->f_cd + 1u));
        edx = t12;
    }
    *out_ebx = l_b4;
    *out_esi = l_b8;
    *out_edi = l_bc;
    *out_edx = edx;
    return 0x17u;
L_100f4a61:;
    *out_ebx = l_b4;
    *out_esi = l_b8;
    *out_edi = l_bc;
    *out_edx = edx;
    return 0xau;
L_100f4a70:;
    return 6u;
L_100f4a7f:;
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
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubD_state_step_find_friend_third(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FFMsgSubD_state_step_find_friend_third((uintptr_t)(uintptr_t)(a0), (struct o_100f48b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
