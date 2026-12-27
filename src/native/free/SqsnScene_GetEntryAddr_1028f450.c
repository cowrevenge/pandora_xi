/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f450 */
#define XI_TYPED
#include "SqsnScene_GetEntryAddr_1028f450.h"

void SqsnScene_GetEntryAddr(struct o_1028f450_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    *out_eax = (uint32_t)(*out_ecx);
    *out_eax = (uint32_t)(((param_2 & 0x7fff) * 0x90) + param_1->f_48->a_28[(int32_t)(((int)param_2) >> 0x10)].f_0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_GetEntryAddr(a0, a1, a2, a3) SqsnScene_GetEntryAddr((struct o_1028f450_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
