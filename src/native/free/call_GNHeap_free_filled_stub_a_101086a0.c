/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101086a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GNHeap_free_filled_stub_a_101086a0.h"
#include "GNHeap_free_filled_10108600.h"

uint32_t call_GNHeap_free_filled_stub_a(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (GNHeap_free_filled(0u, arg1, in_df, in_eax, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
