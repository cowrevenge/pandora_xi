/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d380 */
#define XI_TYPED
#include "FaqHelp_SetId_1021d380.h"

/* not converted yet: FaqHelp_LoadFromId */
#ifdef XI_JUDGE32
#include "FaqHelp_LoadFromId_1021d2d0.h"
#define FaqHelp_LoadFromId(a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(FaqHelp_LoadFromId)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t FaqHelp_LoadFromId(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void FaqHelp_SetId(struct o_101000a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uint32_t *out_edx)
{
    *out_eax = param_2;
    char cVar1;
    if ((((short)param_2) != 0) && (((int16_t)param_1->f_14) != ((short)param_2)))
    {
        cVar1 = ((uint32_t)FaqHelp_LoadFromId((uintptr_t)param_1, param_2, param_3, 0u, *out_edx, 0u, out_eax, (uintptr_t)out_edx));
        if (cVar1 != '\x01')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_SetId(a0, a1, a2, a3, a4, a5) FaqHelp_SetId((struct o_101000a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (a5))
