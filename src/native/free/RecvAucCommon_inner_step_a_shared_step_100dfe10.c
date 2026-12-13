/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfe10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_a_shared_step_100dfe10.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0.h"
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_a_100dfe60.h"

void RecvAucCommon_inner_step_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) < 0)
            {
                eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
                eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
                if ((int32_t)eax >= 8)
                {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    edx = in_edx;
                }
                else
                {
                    *out_eax = eax;
                    *out_edx = in_edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((RecvAucCommon_inner_step_a_shared_step_inner_step_a((uint32_t)(uintptr_t)(self), arg1 + 0x2cc64u, eax), 0u));
                    t2 = in_ecx;
                    t3 = machine_edx;
                    *out_ecx = t2;
                    *out_edx = t3;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
                    t4 = (RecvAucCommon_inner_step_a_shared_step_inner_step(arg1 + 0x2cc64u), 0u);
                    t5 = in_ecx;
                    t6 = machine_edx;
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                }
            }
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
            (RecvAucCommon_inner_step_a_shared_step_a(arg1 + 0x2cc64u, arg2), 0u);
        }
    }
    return;
}
