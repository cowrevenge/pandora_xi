/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103077fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_finish_pass1_103077fe.h"
#include "D3DX_select_colors_10307060.h"

uint32_t D3DX_finish_pass1(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (420));
    xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (20));
    *out_edi = arg1;
    *out_eax = t1;
    t4 = (uint32_t)(uintptr_t)((D3DX_select_colors(t3, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, t3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t5 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, t2) + (28), (uint8_t)(1u));
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
    return 0u;
}
