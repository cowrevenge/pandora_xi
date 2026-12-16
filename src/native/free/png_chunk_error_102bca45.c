/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bca45.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_chunk_error_102bca45.h"
#include "png_error_102bc97e.h"
#include "png_format_buffer_102bca6b.h"

void png_chunk_error(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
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
    case 0x102bca5au: ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102bca5a;
    case 0x102bca66u: ecx = in_ecx; edx = machine_edx; goto E_102bca66;
    default: break;
    }
E_102bca45:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-88)));

    (png_format_buffer(0u, t2, (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), t1, in_df, in_eax, in_ebx, ecx, in_edi, edx, in_esi, in_ebx, in_esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    ecx = t3;
    edx = t4;
E_102bca5a:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-100)));

    (png_error(0u, t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), in_ebp, in_ebx, in_ecx, in_edi, edx, in_esi, in_ebx, in_edi, edx, in_esi, t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    edx = t6;
E_102bca66:
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
