/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_global_state_small_100d9470.h"
#include "fn_10312090_10312090.h"

uint32_t NT_global_state_small(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1048fdf4u)) == 0u)
    {
        eax = 0xffffffffu;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1048fdf4u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        fn_10312090(arg1, ecx + 0xf0u, arg2, arg2, machine_edx, &pnx_callee_edx);
        t1 = machine_edx;
        eax = 0u;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
