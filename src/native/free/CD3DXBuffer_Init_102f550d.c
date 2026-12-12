/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f550d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBuffer_Init_102f550d.h"

uint32_t CD3DXBuffer_Init(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bfbu)(arg1);
    xi_st32(self + (12), (uint32_t)(t1));
    return (-(t1 != 0u) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return 0u;
}
