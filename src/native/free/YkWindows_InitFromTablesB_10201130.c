/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201130 */
#define XI_TYPED
#include "YkWindows_InitFromTablesB_10201130.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkWindows_InitFromTablesB(struct o_10201130_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    short sVar1;
    uint32_t **piVar2;
    uintptr_t psVar3;
    uintptr_t puVar4;
    piVar2 = (get_font_by_index(16u, out_eax), ((uint32_t **)(*out_eax)));
    if (piVar2 != 0)
    {
        psVar3 = (uintptr_t)(&g_10385274);
        puVar4 = (uintptr_t)param_1;
        do
        {
            sVar1 = *((uint16_t *)psVar3);
            psVar3 = (uintptr_t)(((uint16_t *)psVar3) + (1));
            *((uint32_t *)puVar4) = (*piVar2)[sVar1];
            puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
        }
        while (psVar3 < (uintptr_t)(&g_1038528e));
    }
    param_1->f_34 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_InitFromTablesB(a0, a1, a2) YkWindows_InitFromTablesB((struct o_10201130_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
