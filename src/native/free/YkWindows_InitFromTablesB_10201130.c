/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201130 */
#define XI_TYPED
#include "YkWindows_InitFromTablesB_10201130.h"
#include "get_font_by_index_101c8c30.h"

void YkWindows_InitFromTablesB(struct o_10201130_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t **eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t **t1;
    uint32_t t2;
    t1 = (get_font_by_index(0x10u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = t1;
    if (eax != 0)
    {
        ecx = (uintptr_t)(&g_10385274);
        edx = (uintptr_t)param_1;
    L_1020114a:;
        t2 = (*eax)[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t2;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_1038528e))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_1020114a;
        }
    }
    param_1->f_34 = 0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_InitFromTablesB(a0, a1, a2) YkWindows_InitFromTablesB((struct o_10201130_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
