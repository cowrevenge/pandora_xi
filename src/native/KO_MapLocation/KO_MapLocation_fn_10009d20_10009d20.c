/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009d20_10009d20.h"

uint32_t KO_MapLocation_fn_10009d20(struct KO_MapLocation *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x98u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x9cu), (uint32_t)(0u));
    t1 = (self->field_0x15c);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa0u), (uint32_t)(t1));
    t2 = (self->field_0x160);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa4u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xacu), (uint32_t)(0x3f800000u));
    t3 = (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x98u;
    t4 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_eax = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    return t5;
    return 0u;
}
