/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103165ea */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_local_unwind2_103165ea_103165ea.h"
#include "free_NLG_Notify_1031667e_1031667e.h"

uintptr_t free_local_unwind2_103165ea(struct o_103165ea_0 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    struct o_103165ea_v14 *ebx;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_1c;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)arg1;
    l_14.f_0 = 0xfffffffeu;
    l_18.f_0 = (uintptr_t)c_103165c8;
    l_1c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_1c);
    edx = in_edx;
    loc_1c = t1;
L_10316607:;
    if (arg1->f_c == 0xffffffffu)
    {
        goto L_10316644;
    }
    ebx = arg1->f_8;
    esi = arg1->f_c;
    if (esi == arg2)
    {
        goto L_10316644;
    }
    t2 = ebx->a_0[(int32_t)esi].f_0;
    l_14.f_0 = t2;
    arg1->f_c = t2;
    if (ebx->a_0[(int32_t)esi].f_4 == 0u)
    {
        ecx = t2;
        esi = esi * 3u;
        l_20.f_0 = 0x101u;
        *out_edx = edx;
        t3 = *(uintptr_t *)((unsigned char *)ebx + 8 + ((int32_t)esi) * XI_BY(4, 8));
        free_NLG_Notify_1031667e(t3, (struct o_100030c0_v5 *)reg_ebp);
        t4 = 0u;
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        XI_CALL_AT(-28, (uintptr_t)(*(uintptr_t *)((unsigned char *)ebx + 8 + ((int32_t)esi) * XI_BY(4, 8))), 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 0u);
        t7 = (*out_edx);
        edx = t7;
    }
    goto L_10316607;
L_10316644:;
    in_fs_base->f_0 = loc_1c;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_local_unwind2_103165ea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) free_local_unwind2_103165ea((struct o_103165ea_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
