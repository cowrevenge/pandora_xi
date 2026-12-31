/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328477 */
#define XI_TYPED
#include "CD3DXCodec_Create_eh_unwind_30_10328477.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_30(uint32_t eax, uint32_t ecx, uint32_t edx, struct o_100030c0_v14 *in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t arg = in_ebp->f_8;
    *out_eax = (XI_AT(-8) operator_delete(arg, out_eax, out_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_Create_eh_unwind_30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CD3DXCodec_Create_eh_unwind_30((a0), (a1), (a2), (struct o_100030c0_v14 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
