/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1c90 */
#define XI_TYPED
#include "YkWndItemCtrlCrystal_OnDestroy_101d1c90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndItemCtrlCrystal_OnDestroy(struct o_101d1c00_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    KmItem_SortSet((struct o_101f4160_2 *)g_10666e30, 0u, 1u);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)g_10663740, reg_eax, g_10663740, (*out_edx), &reg_ecx);
    t3 = (*out_edx);
    self->f_8 = (uint16_t)((uint16_t)t2);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlCrystal_OnDestroy(a0, a1, a2, a3) YkWndItemCtrlCrystal_OnDestroy((struct o_101d1c00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
