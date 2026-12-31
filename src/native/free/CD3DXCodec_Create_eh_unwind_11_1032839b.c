/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032839b */
#define XI_TYPED
#include "CD3DXCodec_Create_eh_unwind_11_1032839b.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_11(struct o_100030c0_v14 *ebp, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = ebp->f_8;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_Create_eh_unwind_11(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CD3DXCodec_Create_eh_unwind_11((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
