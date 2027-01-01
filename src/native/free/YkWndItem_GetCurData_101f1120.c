/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1120 */
#define XI_TYPED
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndList_GetCurPos_101f7100.h"

struct o_101f1120_r *YkWndItem_GetCurData(struct o_101f1120_0 *self)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    struct o_101f1120_v7 *edx;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, reg_edx, &reg_ecx);
    if (self->f_58 == 0)
    {
        goto L_101f114d;
    }
    eax = t1;
    edx = self->f_58;
    if (((int32_t)eax) < 0)
    {
        goto L_101f114d;
    }
    if (((int32_t)eax) >= ((int16_t)self->f_50))
    {
        goto L_101f114d;
    }
    return edx->a_48[(int32_t)eax].f_0;
L_101f114d:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_GetCurData(a0, a1) ((uint32_t)(uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)(uintptr_t)(a0)))
