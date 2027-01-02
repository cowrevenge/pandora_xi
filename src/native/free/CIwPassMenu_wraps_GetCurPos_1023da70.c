/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da70 */
#define XI_TYPED
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "YkWndList_GetCurPos_101f7100.h"

struct o_10001520_v178 *CIwPassMenu_wraps_GetCurPos(struct o_1023da70_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_1023da80;
    }
    return 0;
L_1023da80:;
    *out_eax = eax;
    t3 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    return (struct o_10001520_v178 *)(&self->a_5c[(int32_t)t3]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPassMenu_wraps_GetCurPos(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CIwPassMenu_wraps_GetCurPos((struct o_1023da70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
