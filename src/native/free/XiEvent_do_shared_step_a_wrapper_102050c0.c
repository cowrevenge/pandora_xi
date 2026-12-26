/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102050c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_do_shared_step_a_wrapper_102050c0.h"
#include "XiEvent_do_shared_step_a_100e99b0.h"
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"

void XiEvent_do_shared_step_a_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (XiEvent_do_shared_step_a_wrapper_inner_step(eax, &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            *out_ecx = t2;
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x8u;
            t5 = (XiEvent_do_shared_step_a_wrapper_inner_step(t4, &pnx_callee_eax), pnx_callee_eax);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            *out_edx = t7;
            pnx_esp = pnx_sp0_src - 0xcu;
            t8 = XiEvent_do_shared_step_a(t1, t5, 0u, (pnx_esp - 0xcu), &pnx_callee_eax);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
