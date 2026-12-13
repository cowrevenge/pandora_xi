/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "blowfish_init_key_wrapper_100dd520.h"
#include "blowfish_init_key_100dc710.h"
#include "fn_10312090_10312090.h"

uint32_t blowfish_init_key_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    edi = arg1;
    eax = 0u;
    ecx = 0x428u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    fn_10312090(arg1 + 0x1048u, arg2, 0x50u, arg2, machine_edx, &pnx_callee_edx);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4248), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t3 = blowfish_init_key(t1, arg1, 0x1048u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
