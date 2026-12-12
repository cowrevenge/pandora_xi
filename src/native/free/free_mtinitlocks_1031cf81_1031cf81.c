/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031cf81.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtinitlocks_1031cf81_1031cf81.h"

void free_mtinitlocks_1031cf81(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10329184u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t1))((uint32_t)(uintptr_t)(self), (XI_GLOBAL(uint32_t, 0x103d2a24u))));
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t1))(t3, (XI_GLOBAL(uint32_t, 0x103d2a14u)));
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t1))(t6, (XI_GLOBAL(uint32_t, 0x103d2a04u)));
    t9 = in_ecx;
    t10 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t1))(t9, (XI_GLOBAL(uint32_t, 0x103d29e4u)));
    return;
}
