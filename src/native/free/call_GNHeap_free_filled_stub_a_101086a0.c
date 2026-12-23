/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101086a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GNHeap_free_filled_stub_a_101086a0.h"
#include "GNHeap_free_filled_10108600.h"

uint32_t call_GNHeap_free_filled_stub_a(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (GNHeap_free_filled(0u, arg1, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
