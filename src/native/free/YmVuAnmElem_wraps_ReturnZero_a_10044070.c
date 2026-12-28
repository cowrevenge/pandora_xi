/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044070 */
#define XI_TYPED
#include "YmVuAnmElem_wraps_ReturnZero_a_10044070.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

void YmVuAnmElem_wraps_ReturnZero_a(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = 0u;
    uint32_t iVar1;
    struct o_10044070_v4 *iVar2;
    iVar1 = (DynVBCtor_ReturnZero(out_eax), (uint32_t)(*out_eax));
    iVar2 = &((struct o_10044070_2 *)(*out_ecx))->a_0[(int32_t)iVar1];
    iVar2->f_10 = (uint32_t)(((struct o_10044070_2 *)(*out_ecx))->a_0[(int32_t)(iVar1 + 1)].f_0 * iVar2->f_1c);
    iVar2->f_c = 0;
    iVar2->f_14 = 0x2000;
    iVar2->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_wraps_ReturnZero_a(a0, a1, a2, a3) YmVuAnmElem_wraps_ReturnZero_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
