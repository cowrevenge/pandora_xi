/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd490 */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd490_101dd490.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

uint32_t menu_itemctrl_fn_101dd490(struct o_101dd490_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_101dd4bc;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t1 = (YkWndBazarMessage_ClearAll((uintptr_t)self, 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (YkWndBazarMessage_ClearAll((uintptr_t)self, 1u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (YkWndBazarMessage_ClearAll((uintptr_t)self, 4u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    self->f_19 = (uint8_t)0u;
    *out_edx = t6;
    *out_eax = t5;
    return t5;
L_101dd4bc:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t7 = (YkWndBazarMessage_ClearAll((uintptr_t)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t8 = (uint32_t)(*out_edx);
        *out_edx = t8;
        t9 = (YkWndBazarMessage_ClearAll((uintptr_t)self, 5u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t10 = (uint32_t)(*out_edx);
        self->f_18 = (uint8_t)0xffu;
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    *out_eax = eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd490(a0, a1, a2, a3, a4, a5, a6, a7) menu_itemctrl_fn_101dd490((struct o_101dd490_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
