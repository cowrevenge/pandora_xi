/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032844f */
#define XI_TYPED
#include "CD3DXCodec_Create_eh_unwind_34_1032844f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_34(uint32_t eax, uint32_t edx, struct o_100030c0_v14 *in_ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = in_ebp->f_8;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_Create_eh_unwind_34(a0, a1, a2, a3, a4) (XI_SP(a3) CD3DXCodec_Create_eh_unwind_34((a0), (a1), (struct o_100030c0_v14 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
