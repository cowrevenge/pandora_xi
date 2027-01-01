/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "KO_MapLocation_fn_1000a550_1000a550.h"

void KO_MapLocation_fn_1000a4f0(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x9cu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a550(XI_CAST(struct KO_MapLocation *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x24u)); }
    return;
}
