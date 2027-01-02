/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2a20 */
#define XI_TYPED
#include "YmTask_YmTask_OnMove_step_ntTimeGetSec_100a2a20.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "send_0x04B_fragments_100a2aa0.h"

uintptr_t YmTask_YmTask_OnMove_step_ntTimeGetSec(struct o_100a2a20_0 *self, uint32_t in_df, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((uintptr_t)(&self->a_70[0]) < (uintptr_t)(&self->p_f0))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)(&self->a_70[0]);
    L_100a2a33:;
        if (((struct o_100a2a20_v1 *)esi)->f_0_1 != 0u)
        {
            if (((struct o_100a2a20_v1 *)esi)->f_8 == 0)
            {
                eax = ((struct o_100a2a20_v1 *)esi)->f_8;
                if (((int8_t)((struct o_100a2a20_v1 *)esi)->f_3_1) <= 0)
                {
                    edi = (uintptr_t)((struct o_100a2a20_v1 *)esi);
                    eax = 0u;
                    ecx = 8u;
                    while ((uint32_t)ecx)
                    {
                        *((uintptr_t *)edi) = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a2a20_v1 *)esi)->f_3_1;
                    *out_ecx = (uintptr_t)self;
                    *out_edx = edx;
                    (send_0x04B_fragments((void *)((struct o_100a2a20_0 *)(*out_ecx)), (struct o_100a2aa0_1 *)((struct o_100a2a20_v1 *)esi), in_df, (uintptr_t)((struct o_100a2a20_0 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    ecx = t5;
                    edx = t6;
                }
            }
            else
            {
                if (((struct o_100a2a20_v1 *)esi)->f_c == 0)
                {
                    t1 = cow_net_clock_seconds();
                    if (((int32_t)self->f_44) >= ((int32_t)((uint32_t)t1 - (uint32_t)((struct o_100a2a20_v1 *)esi)->f_8)))
                    {
                        ecx = self->f_44;
                        edx = ((struct o_100a2a20_v1 *)esi)->f_8;
                    }
                    else
                    {
                        eax = (uint32_t)t1 - (uint32_t)((struct o_100a2a20_v1 *)esi)->f_8;
                        edx = ((struct o_100a2a20_v1 *)esi)->f_8;
                        if (((int8_t)((struct o_100a2a20_v1 *)esi)->f_3_1) <= 0)
                        {
                            t4 = (uint32_t)self->f_34 + (uint32_t)self->f_3c;
                            self->f_34 = t4;
                            ecx = t4;
                        }
                        else
                        {
                            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100a2a20_v1 *)esi)->f_3_1;
                            *out_ecx = (uintptr_t)self;
                            *out_edx = edx;
                            (send_0x04B_fragments((void *)((struct o_100a2a20_0 *)(*out_ecx)), (struct o_100a2aa0_1 *)((struct o_100a2a20_v1 *)esi), in_df, (uintptr_t)((struct o_100a2a20_0 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                            t2 = (*out_ecx);
                            t3 = (*out_edx);
                            ecx = t2;
                            edx = t3;
                        }
                    }
                }
            }
        }
        if ((uintptr_t)((((struct o_100a2a20_v1 *)esi) + (1))) < (uintptr_t)(&self->p_f0))
        {
            esi = (uintptr_t)((((struct o_100a2a20_v1 *)esi) + (1)));
            goto L_100a2a33;
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_OnMove_step_ntTimeGetSec(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmTask_YmTask_OnMove_step_ntTimeGetSec((struct o_100a2a20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
