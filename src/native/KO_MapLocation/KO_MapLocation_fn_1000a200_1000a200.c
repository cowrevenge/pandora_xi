/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a200_1000a200.h"

void KO_MapLocation_fn_1000a200(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))))(xi_ld32(XI_PTR(unsigned char *, t1) + (0)), t1, 0u, 0u);
    *out_edx = arg2;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1000a2b0u)(arg1, arg2, 1u, 0u);
    t2 = in_edx;
    *out_edx = t2;
    return;
}
