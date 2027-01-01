/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddae0 */
#define XI_TYPED
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"

/* not converted yet: menu_itemctrl_fn_101dd710 */
#ifdef XI_JUDGE32
#include "menu_itemctrl_fn_101dd710_101dd710.h"
#define menu_itemctrl_fn_101dd710(a0, a1, a2, a3, a4, a5, a6) (menu_itemctrl_fn_101dd710)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void menu_itemctrl_fn_101dd710(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndBazarMessage_SetMessage(struct o_101ddae0_0 *self, struct o_10001e70_v187 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0)
    {
        goto L_101ddafb;
    }
    YkWndBazarMessage_fn_101ddac0((void *)self, arg2, arg2);
    return;
L_101ddafb:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101ddb1e;
    }
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_ebp = reg_ebp;
        t1 = (menu_itemctrl_fn_101dd710((uintptr_t)self, (uintptr_t)arg1, 0u, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_ebp = reg_ebp;
        (menu_itemctrl_fn_101dd710((uintptr_t)self, (uintptr_t)arg1, 4u, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx), (uint32_t)pnx_callee_eax);
    }
    self->f_19 = (uint8_t)1u;
    return;
L_101ddb1e:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebp = reg_ebp;
        (menu_itemctrl_fn_101dd710((uintptr_t)self, (uintptr_t)arg1, 1u, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef menu_itemctrl_fn_101dd710

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_SetMessage(a0, a1, a2, a3, a4, a5, a6, a7) YkWndBazarMessage_SetMessage((struct o_101ddae0_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
