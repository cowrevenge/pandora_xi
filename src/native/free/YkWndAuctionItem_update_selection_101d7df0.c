/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7df0 */
#define XI_TYPED
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndAuctionItem_update_selection(struct o_101d7da0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_101d7da0_v19 *edx;
    uint32_t t1;
    if (param_1->f_8 == 0)
    {
        goto L_101d7e48;
    }
    if (g_104dfd98 == 0)
    {
        goto L_101d7e48;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t1;
    if (param_1->f_8bc == 0)
    {
        goto L_101d7e48;
    }
    edx = param_1->f_8bc;
    if (((int32_t)((uint32_t)eax)) < 0)
    {
        goto L_101d7e48;
    }
    if (((int32_t)((uint32_t)eax)) >= ((int16_t)param_1->f_89c))
    {
        goto L_101d7e48;
    }
    if (((int32_t)((uint32_t)eax)) >= 8)
    {
        goto L_101d7e48;
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2cc8c[(int32_t)((uint32_t)edx->a_48[(int32_t)((uint32_t)eax)].f_0)]);
        return;
    }
L_101d7e48:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_update_selection(a0, a1, a2) YkWndAuctionItem_update_selection((struct o_101d7da0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
