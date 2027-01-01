/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"
#include "FontGlyphCache_CreateVertexBuffer_1025d7d0.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t FontGlyphCache_init_tiles_step_CreateVertexBuffer(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x208u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 * arg4));
    *out_eax = arg5;
    *out_edx = in_edx;
    t1 = FontGlyphCache_CreateVertexBuffer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, arg1 * arg4, 0x208u, arg5, (pnx_sp0_src - 0x44u), &pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 * arg4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg2));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)((uint8_t)arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(arg1));
    *out_eax = arg5;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 * arg4)); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x208u)); t3 = fn_10312fd6(arg1 * arg4, (pnx_sp0_src - 0x48u), &reg_ecx); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(1u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033cf20u));
    if (t4 != 0u)
    {
        eax = t4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x38u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
        t5 = xi_ld32(pnx_sp0 + (-8));
        t6 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t6));
    }
    return (uint32_t)(uintptr_t)(self);
}
