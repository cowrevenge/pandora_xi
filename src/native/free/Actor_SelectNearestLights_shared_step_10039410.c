/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "config_get_value_10193850.h"

void Actor_SelectNearestLights_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (config_get_value(0xc8u, in_eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
    if (t1 != 0u) goto L_10039432;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10039432: ;
    t2 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    return;
}
