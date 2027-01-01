/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200610 */
#define XI_TYPED
#include "YkWndMessageList_GetCurEntry_10200610.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndMessageList_GetCurEntry(struct o_10200610_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int32_t)param_1->f_50) < 0)
    {
        goto L_10200648;
    }
    if (param_1->f_68 == 0)
    {
        goto L_10200648;
    }
    eax = (uintptr_t)param_1->f_68;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)((uint32_t)eax)) < 0)
    {
        goto L_10200648;
    }
    *out_eax = (uint32_t)eax;
    t3 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t3;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1->f_68->a_48[(int32_t)((uint32_t)eax)].f_0;
        return;
    }
L_10200648:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_GetCurEntry(a0, a1, a2, a3) YkWndMessageList_GetCurEntry((struct o_10200610_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
