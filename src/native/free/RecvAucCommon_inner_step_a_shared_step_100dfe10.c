/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfe10 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_100dfe10.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0.h"

/* not converted yet: RecvAucCommon_inner_step_a_shared_step_inner_step_a */
#ifdef XI_JUDGE32
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_a_100dfe60.h"
#define RecvAucCommon_inner_step_a_shared_step_inner_step_a(a0, a1, a2) (RecvAucCommon_inner_step_a_shared_step_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void RecvAucCommon_inner_step_a_shared_step_inner_step_a(uintptr_t, uintptr_t, uintptr_t);
#endif
void RecvAucCommon_inner_step_a_shared_step(void *self, uint32_t arg1, struct o_100dfe10_2 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0u)
    {
        if (arg2 != 0)
        {
            if (((int8_t)arg2->f_5) < 0)
            {
                eax = (uint32_t)((int8_t)arg2->f_5);
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
                eax = (uint32_t)((int8_t)arg2->f_5);
                if (((int32_t)eax) >= 8)
                {
                    ecx = (uintptr_t)self;
                    edx = in_edx;
                }
                else
                {
                    *out_eax = eax;
                    *out_edx = in_edx;
                    t1 = (uint32_t)((uint32_t)(RecvAucCommon_inner_step_a_shared_step_inner_step_a((uintptr_t)self, arg1 + 0x2cc64u, eax), 0u));
                    t2 = (uint32_t)(*out_ecx);
                    t3 = (uint32_t)(*out_edx);
                    *out_ecx = t2;
                    *out_edx = t3;
                    t4 = (RecvAucCommon_inner_step_a_shared_step_inner_step(arg1 + 0x2cc64u), 0u);
                    t5 = (uint32_t)(*out_ecx);
                    t6 = (uint32_t)(*out_edx);
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                }
            }
            (RecvAucCommon_inner_step_a_shared_step_a(arg1 + 0x2cc64u, (struct o_100dfda0_1 *)arg2), 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) RecvAucCommon_inner_step_a_shared_step((void *)(uintptr_t)(a0), (a1), (struct o_100dfe10_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
