/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292a60 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper_10292a60.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_10292aa0.h"

uintptr_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper(void *self, struct o_10292a60_1 *arg1, uintptr_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1027d1f0_v10 **t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_1027d1f0_3 *t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_1027d1f0_v10 **)(XI_AT(-16) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(self, arg2, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, (uintptr_t)arg1, xi_as_f32((uint32_t)arg2), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_54 == 0u)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        t4 = arg1->f_4c;
        t5 = arg1->f_1c;
        t6 = arg1->f_50;
        t7 = arg1->f_40;
        *out_edx = (uintptr_t)t7;
        {
            pnx_callee_eax = reg_eax;
            (SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step((struct o_1027d290_0 *)t7, ((struct o_1027d1f0_v10 **)eax), t6, t5, t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        eax = (uintptr_t)arg1->f_40;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper((void *)(uintptr_t)(a0), (struct o_10292a60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
