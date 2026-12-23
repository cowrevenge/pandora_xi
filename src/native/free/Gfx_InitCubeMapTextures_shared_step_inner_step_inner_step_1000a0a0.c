/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step_1000a0a0.h"

uint32_t Gfx_InitCubeMapTextures_shared_step_inner_step_inner_step(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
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
    uint32_t t9;
    ;
;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (12));
    xi_st8(self + (344), (uint8_t)((uint8_t)(xi_ld8(self + (344)) + 1u)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0x98u), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (0))));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0x9cu), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (0)) + xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0xa0u), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-4)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (2));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0xa4u), (uint32_t)(t6));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0xacu), (uint32_t)(0x3f800000u));
    t7 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 0x18u + 0x98u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    t8 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 4u + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 4u + 0x30u), (uint32_t)(arg1));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (344)) * 4u + 0x50u), (uint32_t)(arg2));
    t9 = xi_ld8(self + (344));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t9 * 4u + 0x70u), (uint32_t)(arg3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
    return 0u;
}
