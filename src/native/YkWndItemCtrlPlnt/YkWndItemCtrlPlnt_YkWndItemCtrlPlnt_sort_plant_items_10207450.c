/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207450 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_sort_plant_items_10207450.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_sort_plant_items(struct o_10207450_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_1002dc10_v2434 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = (uintptr_t)param_1->f_0;
    *out_edx = in_edx;
    t1 = param_1->f_0;
    t2 = XI_CALL((uintptr_t)t1->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    if (eax == 9u)
    {
        ecx = g_10666e6c;
    }
    else
    {
        ecx = (uintptr_t)g_10666e30;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)((struct o_10207450_v14 *)ecx), 0u, 1u);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)g_10663740, (*out_eax), g_10663740, (*out_edx), out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
    param_1->f_a = (uint16_t)((uint16_t)((uint32_t)eax));
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_sort_plant_items(a0, a1, a2, a3, a4) YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_sort_plant_items((struct o_10207450_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
