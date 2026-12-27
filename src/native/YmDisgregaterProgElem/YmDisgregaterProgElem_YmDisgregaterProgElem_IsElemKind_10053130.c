/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053130 */
#define XI_TYPED
#include "YmDisgregaterProgElem_YmDisgregaterProgElem_IsElemKind_10053130.h"

void YmDisgregaterProgElem_YmDisgregaterProgElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0xd);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDisgregaterProgElem_YmDisgregaterProgElem_IsElemKind(a0, a1) YmDisgregaterProgElem_YmDisgregaterProgElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
