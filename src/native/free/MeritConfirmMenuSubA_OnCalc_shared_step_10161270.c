/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnCalc_shared_step_10161270.h"

void MeritConfirmMenuSubA_OnCalc_shared_step(unsigned char *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint16_t)arg_0x4 * 2u + 1u;
    t2 = arg_0x4;
    t3 = xi_ld32(self + (24));
    arg_0x4 = (uint32_t)(t1);
    *out_edx = t1;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c8450u)((uint16_t)t2, t3, t1); return;
    return;
}
