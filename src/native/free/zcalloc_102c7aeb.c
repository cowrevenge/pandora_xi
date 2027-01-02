/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7aeb */
#define XI_TYPED
#include "zcalloc_102c7aeb.h"
#include "fn_103175f0_103175f0.h"

uint32_t zcalloc(void *self, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    t1 = (uint32_t)(XI_AT(-12) fn_103175f0(0u, self, arg2, arg3, in_ebx, in_edi, in_edx, in_esi, (struct o_10005a40_v6732 *)in_fs_base, in_edi, in_esi, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zcalloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) zcalloc((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
