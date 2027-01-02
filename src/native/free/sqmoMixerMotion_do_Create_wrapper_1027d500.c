/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d500 */
#define XI_TYPED
#include "sqmoMixerMotion_do_Create_wrapper_1027d500.h"
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"

uintptr_t sqmoMixerMotion_do_Create_wrapper(struct o_1027d4a0_1 *arg1, struct o_10001520_v178 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_10001520_v178 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1027d4a0_5 *t5;
    uintptr_t t6;
    struct o_10111a60_12 *t7;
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
        ((XI_AT(-20) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, (struct o_1027d4a0_v43 *)reg_esi, (uintptr_t)((struct o_1027d4a0_v43 *)edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return (uintptr_t)((struct o_1027d4a0_v43 *)edi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_do_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoMixerMotion_do_Create_wrapper((struct o_1027d4a0_1 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
