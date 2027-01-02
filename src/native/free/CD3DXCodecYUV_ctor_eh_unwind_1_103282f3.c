/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103282f3 */
#define XI_TYPED
#include "CD3DXCodecYUV_ctor_eh_unwind_1_103282f3.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodecYUV_ctor_eh_unwind_1(struct o_100083d0_v160 *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = *(const uint32_t *)((const unsigned char *)(ebp) - 0x10u);
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_ctor_eh_unwind_1(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CD3DXCodecYUV_ctor_eh_unwind_1((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
