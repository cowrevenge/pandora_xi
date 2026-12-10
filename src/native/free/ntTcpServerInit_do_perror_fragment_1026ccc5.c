/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ccc5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpServerInit_do_perror_fragment_1026ccc5.h"
#include "fn_10316dd0_10316dd0.h"
#include "perror_fragment_10316dab.h"

void ntTcpServerInit_do_perror_fragment(uint32_t arg1, uint32_t arg2, uint32_t in_ebp)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    fn_10316dd0(arg1, 0u, 0x10u, 0u, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16428), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16432), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32820), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32824), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (49212), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (49216), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (65604), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (65608), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (65612), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (65616), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (65620), (uint32_t)(0u));
    (perror_fragment(0u), 0u);
    return;
}
