/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d1f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(uintptr_t arg4, uintptr_t arg5, uintptr_t *arg6, struct o_1027d1f0_3 *arg1, struct o_1027d1f0_3 *arg2, struct o_1027d1f0_3 *arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_n22674 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_n22674 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_34.f_0 = in_esi;
    if (((int32_t)arg5) > 0)
    {
        l_38.f_0 = in_ebx;
        l_3c.f_0 = in_ebp;
        l_40.f_0 = in_edi;
        edx = in_edx;
        esi = 0u;
    L_1027d20d:;
        if (arg6[(int32_t)((uint32_t)esi)] == 0)
        {
            goto L_1027d21f;
        }
        eax = arg6[(int32_t)((uint32_t)esi)];
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1027d23f;
        }
        eax = eax - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_1027d230;
        }
    L_1027d21f:;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg3 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)))) - ((double)(*(float *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8))))) * ((double)arg_0x10)) + ((double)(*(float *)((unsigned char *)arg2 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)))));
        *(float *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) = (float)((float)d6);
    L_1027d230:;
        esi = (uint32_t)esi + 1u;
    L_1027d231:;
        if (((int32_t)esi) < ((int32_t)arg5))
        {
            goto L_1027d20d;
        }
    }
    return;
L_1027d23f:;
    l_44.f_0 = esi;
    l_48.f_0 = (uintptr_t)arg2;
    l_4c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)(&l_20);
    t1 = (game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_20), (struct o_1027d0a0_1 *)arg2, esi), 0u);
    t2 = (*out_ecx);
    l_50.f_0 = esi;
    l_54.f_0 = (uintptr_t)arg3;
    l_58.f_0 = (uintptr_t)(&l_30);
    (game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_30), (struct o_1027d0a0_1 *)arg3, esi), 0u);
    l_5c.f_0 = arg4;
    l_60.f_0 = (uintptr_t)(&l_30);
    l_64.f_0 = (uintptr_t)(&l_20);
    l_68.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_20);
    t3 = (XI_AT(-108) SceneCamera_do__CIacos(0u, (struct o_1005ed30_2 *)(&l_10), (uintptr_t)(&l_20), (uintptr_t)(&l_30), arg4, (uintptr_t)(&l_30), (struct o_100be760_v3108 *)arg3, (struct o_100be760_v3108 *)l_50.f_0, (uintptr_t)(&l_20), (uintptr_t)(&l_30), arg4, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi, 0u));
    t4 = (*out_edx);
    l_6c.f_0 = esi;
    l_70.f_0 = (uintptr_t)arg1;
    l_74.f_0 = (uintptr_t)(&l_10);
    *out_edx = t4;
    (game_in_file_sqmoMixerMotion_b_shared_step_b((struct o_1027d0a0_0 *)(&l_10), (struct o_1027d0a0_1 *)arg1, esi), 0u);
    t5 = (*out_edx);
    edx = t5;
    esi = (uint32_t)esi + 4u;
    goto L_1027d231;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_1027d1f0_3 *)(uintptr_t)(a3), (struct o_1027d1f0_3 *)(uintptr_t)(a4), (struct o_1027d1f0_3 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
