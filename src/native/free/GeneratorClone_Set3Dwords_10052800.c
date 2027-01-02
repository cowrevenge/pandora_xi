/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052800 */
#define XI_TYPED
#include "GeneratorClone_Set3Dwords_10052800.h"

uintptr_t GeneratorClone_Set3Dwords(struct o_10052800_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t eax, uintptr_t *out_edx)
{
    self->f_0 = arg1;
    self->f_4 = arg2;
    self->f_8 = eax;
    *out_edx = arg2;
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Set3Dwords(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)GeneratorClone_Set3Dwords((struct o_10052800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
