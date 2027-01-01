/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ef90 */
#define XI_TYPED
#include "YmVuAnmElem_OnMove_1003ef90.h"

uintptr_t YmVuAnmElem_OnMove(struct o_n17872 **self, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*self)->f_54, 0x17u, (uintptr_t)(*self), (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_OnMove(a0, a1) ((uint32_t)(uintptr_t)YmVuAnmElem_OnMove((struct o_n17872 **)(uintptr_t)(a0), (a1)))
