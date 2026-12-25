/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bca45.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_chunk_error_102bca45.h"
#include "png_error_102bc97e.h"
#include "png_format_buffer_102bca6b.h"

void png_chunk_error(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x102bca5au: ecx = (*out_ecx); edx = (*out_edx); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102bca5a;
    case 0x102bca66u: ecx = (*out_ecx); edx = (*out_edx); goto E_102bca66;
    default: break;
    }
E_102bca45:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);

    *out_eax = (png_format_buffer(0u, t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), t1, in_df, (*out_eax), in_ebx, ecx, in_edi, in_esi, in_ebx, in_esi, (pnx_esp - 0x10u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_102bca5a:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    pnx_esp = pnx_sp0_src - 0x64u;

    *out_eax = (png_error(0u, t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    edx = t6;
E_102bca66:
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
