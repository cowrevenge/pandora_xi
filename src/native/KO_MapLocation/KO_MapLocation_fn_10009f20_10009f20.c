/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009f20_10009f20.h"

uint32_t KO_MapLocation_fn_10009f20(struct KO_MapLocation *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    self->field_0x158 = (uint8_t)((uint8_t)((self->field_0x158) + 1u));
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))), (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x98u), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (0))));
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x9cu), (uint32_t)(t3));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (0)) + xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa0u), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-4)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa4u), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0xacu), (uint32_t)(0x3f800000u));
    t6 = (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 0x18u + 0x98u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    t7 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 4u + 0x10u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 4u + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x158) * 4u + 0x50u), (uint32_t)(arg2));
    t8 = (self->field_0x158);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t8 * 4u + 0x70u), (uint32_t)(arg3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = arg2;
    return t8;
    return 0u;
}
