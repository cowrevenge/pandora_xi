/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102942d0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_102942d0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"

uintptr_t SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(void *self, struct o_102942d0_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1027d1f0_v10 **t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1027d1f0_v10 **t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_1027d1f0_3 *t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) SqmoFrameChannel_in_file_sqmoFrameChannel_b(0u, ((void *)(*out_ecx)), arg2, in_esi, in_esi, 0u, (struct o_10294320_6 *)in_esi, (uintptr_t)arg1, arg2, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1->f_3c == 0u)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        t4 = arg1->f_34;
        t5 = arg1->f_1c;
        t6 = arg1->f_38;
        t7 = arg1->f_30;
        *out_edx = (uintptr_t)t7;
        SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step((struct o_1027d290_0 *)t7, ((struct o_1027d1f0_v10 **)eax), t6, t5, (uintptr_t *)t4, &pnx_callee_eax);
        t8 = (*out_edx);
        eax = (uintptr_t)arg1->f_30;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper((void *)(uintptr_t)(a0), (struct o_102942d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
