/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d500 */
#define XI_TYPED
#include "sqmoMixerMotion_do_Create_wrapper_1027d500.h"
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"

/* not converted yet: SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d */
#ifdef XI_JUDGE32
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#ifdef XI_STACK
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(sp, ...) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d)(__VA_ARGS__)
#endif
uintptr_t sqmoMixerMotion_do_Create_wrapper(struct o_1027d4a0_1 *arg1, struct o_10001e70_v187 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    struct o_10001e70_v187 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1027d4a0_5 *t5;
    uintptr_t t6;
    struct o_10067b70_1 *t7;
    uintptr_t t8;
    t1 = arg1->f_2c;
    t2 = arg1->f_20;
    t3 = arg1->f_1c;
    t4 = arg1->f_24;
    *out_ecx = t2;
    {
        pnx_callee_eax = reg_eax;
        t5 = ((XI_AT(-28) SqmoPlaybackChannel_Create_wrapper(t4, t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027d4a0_5 *)pnx_callee_eax));
    }
    t6 = (uintptr_t)((void *)(*out_ecx));
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = t6;
        edi = (uintptr_t)t5;
    }
    else
    {
        edi = (uintptr_t)t5;
        if (((int32_t)arg1->f_1c) <= 0)
        {
            eax = 0u;
            ecx = arg1->f_1c;
            goto L_1027d544;
        }
        eax = 0u;
    L_1027d530:;
        t7 = arg1->f_34[(int32_t)((uint32_t)eax)];
        ((struct o_1027d4a0_5 *)edi)->f_4c[(int32_t)((uint32_t)eax)] = (struct o_10293a20_v260 *)t7;
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_1027d530;
        }
        eax = ((uint32_t)eax) + 1u;
        ecx = arg1->f_1c;
    }
L_1027d544:;
    *out_edx = (uintptr_t)arg2;
    {
        pnx_callee_eax = reg_eax;
        (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)((struct o_1027d4a0_v43 *)edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return (uintptr_t)((struct o_1027d4a0_v43 *)edi);
}

#undef SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_do_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoMixerMotion_do_Create_wrapper((struct o_1027d4a0_1 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
