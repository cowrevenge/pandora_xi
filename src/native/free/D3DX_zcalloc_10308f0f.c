/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308f0f */
#define XI_TYPED
#include "D3DX_zcalloc_10308f0f.h"
#include "fn_103175f0_103175f0.h"

uint32_t D3DX_zcalloc(uint32_t param1, uintptr_t param2, uintptr_t param3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (void)param1;
    *out_eax = (XI_AT(-12) fn_103175f0(0u, (void *)(*out_ecx), param2, param3, in_ebx, in_edi, (*out_edx), in_esi, (struct o_10005a40_v6732 *)in_fs_base, in_edi, in_esi, param3, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_zcalloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) D3DX_zcalloc((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
