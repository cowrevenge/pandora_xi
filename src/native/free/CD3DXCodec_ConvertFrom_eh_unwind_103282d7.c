/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103282d7 */
#define XI_TYPED
#include "CD3DXCodec_ConvertFrom_eh_unwind_103282d7.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_ConvertFrom_eh_unwind(struct o_100083d0_v160 *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t arg = 0u;
    arg = *(const uint32_t *)((const unsigned char *)(ebp) - 0x10u);
    *out_eax = (XI_AT(-8) operator_delete(arg, out_eax, &pnx_callee_ecx));
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_ConvertFrom_eh_unwind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CD3DXCodec_ConvertFrom_eh_unwind((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
