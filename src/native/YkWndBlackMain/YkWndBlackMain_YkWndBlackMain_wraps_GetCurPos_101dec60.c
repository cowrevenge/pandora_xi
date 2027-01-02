/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dec60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos_101dec60.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(struct o_101dec60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t1;
    if (((int32_t)param_1->f_50) < 0)
    {
        goto L_101dec90;
    }
    ecx = param_1->f_50;
    if (param_1->f_54 == 0)
    {
        goto L_101dec90;
    }
    esi = param_1->f_54;
    if (((int32_t)eax) < 0)
    {
        goto L_101dec90;
    }
    if (((int32_t)eax) >= ((int32_t)ecx))
    {
        goto L_101dec90;
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(*(struct x_XiDateTime **)((unsigned char *)esi + XI_BY(0x48, 0x88) + ((int32_t)eax) * XI_BY(84, 156)));
        return;
    }
L_101dec90:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(a0, a1, a2) YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos((struct o_101dec60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
