/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102050c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_do_shared_step_a_wrapper_102050c0.h"
#include "XiEvent_do_shared_step_a_100e99b0.h"
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"

void XiEvent_do_shared_step_a_wrapper(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x106643fcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643fcu));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643fcu));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            *out_ecx = ecx;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = (XiEvent_do_shared_step_a_wrapper_inner_step(eax, &pnx_callee_eax), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            *out_ecx = t2;
            *out_edx = t3;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t5 = (XiEvent_do_shared_step_a_wrapper_inner_step(t4, &pnx_callee_eax), 0u);
            t6 = in_ecx;
            t7 = machine_edx;
            *out_edx = t7;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t8 = XiEvent_do_shared_step_a(t1, t5, 0u, &pnx_callee_eax);
            t9 = machine_edx;
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
