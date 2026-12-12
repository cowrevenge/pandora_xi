/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000d950_1000d950.h"

uint32_t fn_1000d950(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10312fd6u)(0x28u);
    xi_st32(self + (0), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
