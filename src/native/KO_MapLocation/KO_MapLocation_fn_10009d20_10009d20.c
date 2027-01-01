/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009d20_10009d20.h"

uint32_t KO_MapLocation_fn_10009d20(struct KO_MapLocation *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x9cu), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa0u), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa4u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xacu), (uint32_t)(0x3f800000u));
    t3 = (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_eax = t4;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xcu)))) + 0xa0u)), 0x12u, 0u, t3, 0u, 2u, t4, t3);
    return t5;
}
