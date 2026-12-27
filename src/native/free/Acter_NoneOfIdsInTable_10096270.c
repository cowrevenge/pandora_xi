/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096270 */
#define XI_TYPED
#include "Acter_NoneOfIdsInTable_10096270.h"

/* not converted yet: Acter_NoneOfIdsInTable_shared_step */
#ifdef XI_JUDGE32
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#define Acter_NoneOfIdsInTable_shared_step(a0) ((uintptr_t)(uint32_t)(Acter_NoneOfIdsInTable_shared_step)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t Acter_NoneOfIdsInTable_shared_step(uintptr_t);
#endif
void Acter_NoneOfIdsInTable(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = Acter_NoneOfIdsInTable_shared_step(0u);
    if (cVar1 == '\0')
    {
        cVar1 = Acter_NoneOfIdsInTable_shared_step(2u);
        if (cVar1 == '\0')
        {
            cVar1 = Acter_NoneOfIdsInTable_shared_step(7u);
            if (cVar1 == '\0')
            {
                cVar1 = Acter_NoneOfIdsInTable_shared_step(10u);
                if (cVar1 == '\0')
                {
                    cVar1 = Acter_NoneOfIdsInTable_shared_step(28u);
                    if (cVar1 == '\0')
                    {
                        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                        return;
                    }
                }
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_NoneOfIdsInTable(a0, a1, a2) Acter_NoneOfIdsInTable((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
