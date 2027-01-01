/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step_1000a0a0.h"

uint32_t Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) + 1u)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1));
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t2 + 0x7cu)), 0x12u, 0u, t2, 0u, 3u, t1, arg1, arg3);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x20u)), 0x12u, 0u, t3, 0u, 2u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4))));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4 + 2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x9cu), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5)) + xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa0u), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-4)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5 + 2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa4u), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0xacu), (uint32_t)(0x3f800000u));
    t7 = (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 0x18u + 0x98u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xcu)))) + 0xa0u)), 0x12u, 0u, t7, 0u, 2u, t8, t7);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 4u + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 4u + 0x30u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) * 4u + 0x50u), (uint32_t)(arg2));
    t9 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t9 * 4u + 0x70u), (uint32_t)(arg3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
}
