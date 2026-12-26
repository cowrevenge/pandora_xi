/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uint32_t XiLiftActor_XiLiftActor_make_schedule_tag(uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    xi_st8(pnx_sp0 + 7u, (uint8_t)(arg_0x4 + 0x30u));
    xi_st8(pnx_sp0 + 6u, (uint8_t)((uint8_t)arg2 + 0x30u));
    xi_st8(pnx_sp0 + 5u, 0x76u);
    xi_st8(pnx_sp0 + 4u, 0x6du);
    return xi_ld32(pnx_sp0 + 4u);
}
