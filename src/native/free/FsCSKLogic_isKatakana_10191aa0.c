/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191aa0 */
#define XI_TYPED
#include "FsCSKLogic_isKatakana_10191aa0.h"

uint32_t FsCSKLogic_isKatakana(struct o_10038e10_v592 *self, uint32_t eax, uintptr_t ecx)
{
    uint32_t val = self->f_c;
    return (val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_isKatakana(a0, a1, a2) FsCSKLogic_isKatakana((struct o_10038e10_v592 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
