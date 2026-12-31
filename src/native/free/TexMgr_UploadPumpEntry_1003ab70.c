/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ab70 */
#define XI_TYPED
#include "TexMgr_UploadPumpEntry_1003ab70.h"
#include "TexMgr_UploadPump_1003abb0.h"

void TexMgr_UploadPumpEntry(uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-4) TexMgr_UploadPump(0u, (struct o_1003abb0_1 *)((struct o_1003ab70_6 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, (struct o_1003abb0_1 *)in_ebx, (struct o_n16401 **)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_UploadPumpEntry(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) TexMgr_UploadPumpEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
