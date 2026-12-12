/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9261.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionSquadSetup_102d9261.h"

void init_D3DXQuaternionSquadSetup(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    return;
}
