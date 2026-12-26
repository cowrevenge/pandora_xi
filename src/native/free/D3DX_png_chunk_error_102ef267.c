/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef267.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_chunk_error_102ef267.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_format_buffer_102ef17e.h"

void D3DX_png_chunk_error(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ef27bu: ecx = (*out_ecx); edx = (*out_edx); goto E_102ef27b;
    default: break;
    }
E_102ef267:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    (D3DX_png_format_buffer((uint32_t)(pnx_sp0_src + (uint32_t)(-84)), t2, t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_102ef27b:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t5));
    pnx_esp = pnx_sp0_src - 0x5cu;

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    XI_TRAP(0x102ef282u, "no way on");
}
