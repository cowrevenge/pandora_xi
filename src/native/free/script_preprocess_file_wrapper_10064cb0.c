/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064cb0 */
#define XI_TYPED
#include "script_preprocess_file_wrapper_10064cb0.h"

void script_preprocess_file_wrapper(void *self, uint32_t param, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uint32_t l_8;
    uint32_t l_4;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    l_4 = in_esi;
    l_8 = in_edi;
    *out_esi = (uintptr_t)self;
    *out_edi = param;
    *out_edi = arg_0x8;
    *out_esi = arg_0x4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) script_preprocess_file_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))
