/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e4f0 */
#define XI_TYPED
#include "menu_arealist_fn_1020e4f0_1020e4f0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void menu_arealist_fn_1020e4f0(struct o_1020e4f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    struct o_101d7da0_v19 *esi;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t1;
    if (((int32_t)param_1->f_50) < 0)
    {
        goto L_1020e520;
    }
    ecx = param_1->f_50;
    if (param_1->f_60 == 0)
    {
        goto L_1020e520;
    }
    esi = param_1->f_60;
    if (((int32_t)eax) < 0)
    {
        goto L_1020e520;
    }
    if (((int32_t)eax) >= ((int32_t)ecx))
    {
        goto L_1020e520;
    }
    reg_esi = in_esi;
    {
        *out_eax = esi->a_48[(int32_t)eax].f_0;
        return;
    }
L_1020e520:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020e4f0(a0, a1, a2) menu_arealist_fn_1020e4f0((struct o_1020e4f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
