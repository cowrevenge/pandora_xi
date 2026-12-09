/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_shared_step_10252020.h"

void StMemWindowProcess_inner_step(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u) goto L_1025249a;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (StMemWindowProcess_shared_step(XI_CAST(uint32_t *, arg1), 0u), 0u);
    return;
L_1025249a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (StMemWindowProcess_shared_step(XI_CAST(uint32_t *, arg1), t1), 0u);
    return;
}
