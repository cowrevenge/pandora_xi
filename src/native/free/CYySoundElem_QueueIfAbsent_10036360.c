/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036360 */
#define XI_TYPED
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "CYySoundElem_AppendToQueue_10036870.h"
#include "CYySoundElem_FindInQueue_10036830.h"

void CYySoundElem_QueueIfAbsent(struct o_1000b460_v72 **param_1, uintptr_t *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    if ((param_1 != 0) && ((*param_1) != 0))
    {
        cVar1 = CYySoundElem_FindInQueue((uintptr_t)in_esi);
        if (cVar1 != '\0')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
        if (g_10463908.f_0_4 != '\0')
        {
            *out_eax = (CYySoundElem_AppendToQueue(param_1), 0u);
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_QueueIfAbsent(a0, a1, a2, a3, a4) CYySoundElem_QueueIfAbsent((struct o_1000b460_v72 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
