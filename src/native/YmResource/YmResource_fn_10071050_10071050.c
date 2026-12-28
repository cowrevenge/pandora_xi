/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071050 */
#define XI_TYPED
#include "YmResource_fn_10071050_10071050.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

uintptr_t YmResource_fn_10071050(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_1047d128;
    return ((XI_AT(-8) YmResourceFile_fn_10073b20(0u, 0u, in_eax, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10071050(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_fn_10071050((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
