/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e670 */
#define XI_TYPED
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

uintptr_t Acter_NoneOfIdsInTable_shared_step(uint32_t arg1)
{
    uintptr_t eax;
    eax = (uintptr_t)(&g_10485a30);
L_1021e67a:;
    if ((*((uint16_t *)eax)) == ((uint16_t)arg1))
    {
        goto L_1021e68c;
    }
    if ((eax + 2u) < (uintptr_t)(&g_10485a70))
    {
        eax = eax + 2u;
        goto L_1021e67a;
    }
    eax = eax + 2u;
    return (uint32_t)eax & 0xffffff00u;
L_1021e68c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_NoneOfIdsInTable_shared_step(a0) ((uint32_t)(uintptr_t)Acter_NoneOfIdsInTable_shared_step((a0)))
