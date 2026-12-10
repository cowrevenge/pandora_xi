/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RandAndHeader_Next_wrapper_1006c020.h"
#include "RandAndHeader_Next_1006be20.h"

uint32_t RandAndHeader_Next_wrapper(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = RandAndHeader_Next(&pnx_callee_edx);
    t2 = xi_divu(t1, 0x186a0u);
    t3 = xi_modu(t1, 0x186a0u);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t3, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032c144u))));
    return t2;
    return 0u;
}
