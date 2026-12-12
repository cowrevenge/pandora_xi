/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dbaf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_e_1026dbaf.h"
#include "ntTcpClient_shared_step_d_1026d199.h"

void perror_fragment_wrapper_e(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1 + 0xc044u));
    *out_eax = arg1 + 0xc044u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = ntTcpClient_shared_step_d(arg1 + 0xc044u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    ((uint32_t (*)(void))(uintptr_t)0x10316dabu)();
    return;
}
