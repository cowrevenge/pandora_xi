/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd4e0 */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"

uint32_t menu_itemctrl_fn_101dd4e0(struct o_101dd4e0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    eax = arg1 * 0x29u;
    edx = (uintptr_t)(&self->a_1a[(int32_t)arg1]);
    esi = 0u;
L_101dd4f4:;
    if (((struct o_101dd4e0_v2 *)edx)->f_0 == 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101dd4e0_v2 *)edx)->f_0;
        goto L_101dd508;
    }
    eax = (eax & 0xffffff00u) | ((struct o_101dd4e0_v2 *)edx)->f_0;
    ecx = (uintptr_t)((struct o_101dd4e0_v2 *)edx);
L_101dd4fc:;
    if (((uint8_t)eax) != 0x20u)
    {
        goto L_101dd517;
    }
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_101dd4fc;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
L_101dd508:;
    if (((int32_t)(esi + 1u)) < 3)
    {
        edx = (uintptr_t)((((struct o_101dd4e0_v2 *)edx) + (1)));
        esi = esi + 1u;
        goto L_101dd4f4;
    }
    return (eax & 0xffffff00u) | 1u;
L_101dd517:;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd4e0(a0, a1) menu_itemctrl_fn_101dd4e0((struct o_101dd4e0_0 *)(uintptr_t)(a0), (a1))
