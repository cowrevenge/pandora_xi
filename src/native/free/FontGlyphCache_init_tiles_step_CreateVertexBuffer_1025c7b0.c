/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"
#include "FontGlyphCache_CreateVertexBuffer_1025d7d0.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t FontGlyphCache_init_tiles_step_CreateVertexBuffer(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x208u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 * (uint32_t)(uintptr_t)(arg4)));
    *out_eax = arg5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-48)));
    t1 = (uint32_t)(uintptr_t)(FontGlyphCache_CreateVertexBuffer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 * (uint32_t)(uintptr_t)(arg4), 0x208u, arg5, 0u, &pnx_callee_eax));
    t2 = machine_edx;
    xi_st32(self + (4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 * (uint32_t)(uintptr_t)(arg4)));
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st8(self + (12), (uint8_t)((uint8_t)arg3));
    xi_st32(self + (16), (uint32_t)(arg5));
    xi_st32(self + (20), (uint32_t)((uint32_t)(uintptr_t)(arg4)));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(arg1));
    *out_eax = arg5;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t3 = fn_10312fd6(arg1 * (uint32_t)(uintptr_t)(arg4));
    xi_st32(self + (32), (uint32_t)(t3));
    xi_st32(self + (36), (uint32_t)(1u));
    xi_st32(self + (40), (uint32_t)(1u));
    t4 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0x1033cf20u));
    if (t4 != 0u)
    {
        eax = t4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56))))(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)));
        t5 = xi_ld32(pnx_sp0 + (-8));
        t6 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(self + (36), (uint32_t)(t5));
        xi_st32(self + (40), (uint32_t)(t6));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
