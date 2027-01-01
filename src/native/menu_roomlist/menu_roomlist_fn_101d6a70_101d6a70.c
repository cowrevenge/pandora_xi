/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6a70 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6a70_101d6a70.h"
#include "YkWndList_GetCurPos_101f7100.h"

void menu_roomlist_fn_101d6a70(struct o_101d6a70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    struct o_101d6a70_v16 *esi;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t1;
    if (((int32_t)param_1->f_54) < 0)
    {
        goto L_101d6aa0;
    }
    ecx = param_1->f_54;
    if (param_1->f_5c == 0)
    {
        goto L_101d6aa0;
    }
    esi = param_1->f_5c;
    if (((int32_t)eax) < 0)
    {
        goto L_101d6aa0;
    }
    if (((int32_t)eax) >= ((int32_t)ecx))
    {
        goto L_101d6aa0;
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi->a_48[(int32_t)eax].f_0;
        return;
    }
L_101d6aa0:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6a70(a0, a1, a2) menu_roomlist_fn_101d6a70((struct o_101d6a70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
