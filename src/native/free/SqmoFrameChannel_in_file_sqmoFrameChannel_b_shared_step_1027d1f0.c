/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d1f0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(uint32_t arg4, uint32_t arg5, uint32_t *arg6, struct o_1027d1f0_3 *arg1, struct o_1027d1f0_4 *arg2, struct o_1027d1f0_4 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1000a550_3 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_1000a550_3 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1000a550_3 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    uintptr_t l_68;
    uintptr_t l_64;
    uintptr_t l_60;
    uint32_t l_5c;
    uintptr_t l_58;
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    struct o_1000a550_3 l_30;
    struct o_1000a550_3 l_20;
    struct o_1000a550_3 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d6;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_34 = in_esi;
    if (((int32_t)arg5) > 0)
    {
        l_38 = in_ebx;
        l_3c = in_ebp;
        l_40 = in_edi;
        edx = in_edx;
        esi = 0u;
    L_1027d20d:;
        if (arg6[(int32_t)((uint32_t)esi)] == 0u)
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
        if (eax != 1u)
        {
            goto L_1027d230;
        }
    L_1027d21f:;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->a_0[(int32_t)((uint32_t)esi)]) - ((double)arg2->a_0[(int32_t)((uint32_t)esi)])) * ((double)arg_0x10)) + ((double)arg2->a_0[(int32_t)((uint32_t)esi)]));
        arg1->a_0[(int32_t)((uint32_t)esi)] = (float)((float)d6);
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
    l_44 = esi;
    l_48 = (uintptr_t)arg2;
    l_4c = (uintptr_t)(&l_20);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_20);
    t1 = (game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_10033220_1 *)(&l_20), (struct o_1027d0d0_1 *)arg2, esi), 0u);
    t2 = (*out_ecx);
    l_50 = esi;
    l_54 = (uintptr_t)arg3;
    l_58 = (uintptr_t)(&l_30);
    (game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_10033220_1 *)(&l_30), (struct o_1027d0d0_1 *)arg3, esi), 0u);
    l_5c = arg4;
    l_60 = (uintptr_t)(&l_30);
    l_64 = (uintptr_t)(&l_20);
    l_68 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_20);
    t3 = (XI_AT(-108) SceneCamera_do__CIacos(0u, (struct o_1027aee0_0 *)(&l_10), (uintptr_t)(&l_20), (uintptr_t)(&l_30), arg4, (uintptr_t)(&l_30), (struct o_1000a550_3 *)arg3, (struct o_1000a550_3 *)l_50, (uintptr_t)(&l_20), (uintptr_t)(&l_30), arg4, pnx_st, pnx_top, 0u, &pnx_callee_edi, &pnx_callee_esi));
    t4 = (*out_edx);
    l_6c = esi;
    l_70 = (uintptr_t)arg1;
    l_74 = (uintptr_t)(&l_10);
    *out_edx = t4;
    (game_in_file_sqmoMixerMotion_b_shared_step_b((struct o_10033220_1 *)(&l_10), (struct o_1027d0a0_1 *)arg1, esi), 0u);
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
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step((a0), (a1), (uint32_t *)(uintptr_t)(a2), (struct o_1027d1f0_3 *)(uintptr_t)(a3), (struct o_1027d1f0_4 *)(uintptr_t)(a4), (struct o_1027d1f0_4 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
