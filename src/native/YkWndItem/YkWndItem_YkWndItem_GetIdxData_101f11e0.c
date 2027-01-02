/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f11e0 */
#define XI_TYPED
#include "YkWndItem_YkWndItem_GetIdxData_101f11e0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItem_fn_101f1160_101f1160.h"

uintptr_t YkWndItem_YkWndItem_GetIdxData(struct o_101f11e0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1003ebf0_v275 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((int16_t)self->f_50) <= 0)
    {
        goto L_101f1224;
    }
    eax = in_eax;
    edx = in_edx;
    edi = 0u;
L_101f11ec:;
    *out_edx = edx;
    t1 = ((struct o_1003ebf0_v275 *)YkWndItem_fn_101f1160((struct o_101f1160_0 *)self, edi, eax));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_101f121b;
    }
    eax = (uintptr_t)t1;
    if (((struct o_1003ebf0_v275 *)eax)->f_2 != ((uint32_t)((int8_t)self->f_88)))
    {
        edx = ((struct o_1003ebf0_v275 *)eax)->f_2;
        goto L_101f121b;
    }
    ecx = (uint32_t)((int8_t)self->f_88);
    edx = ((struct o_1003ebf0_v275 *)eax)->f_2;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkItemInfo_show_for_item_shared_step(((struct o_1003ebf0_v275 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (self->f_98 == t3)
    {
        goto L_101f1229;
    }
    edx = t4;
L_101f121b:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)self->f_50))
    {
        eax = (uint32_t)((int16_t)self->f_50);
        edi = (uint32_t)edi + 1u;
        goto L_101f11ec;
    }
L_101f1224:;
    return 0u;
L_101f1229:;
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_YkWndItem_GetIdxData(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndItem_YkWndItem_GetIdxData((struct o_101f11e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
