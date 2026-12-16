/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef267.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_chunk_error_102ef267.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_format_buffer_102ef17e.h"

void D3DX_png_chunk_error(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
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
    case 0x102ef27bu: ecx = in_ecx; edx = machine_edx; goto E_102ef27b;
    default: break;
    }
E_102ef267:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t2));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));

    (D3DX_png_format_buffer((uint32_t)(uintptr_t)(pnx_sp0 + (-84)), t2, t1), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    ecx = t3;
    edx = t4;
E_102ef27b:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef282u, "no way on");
}
