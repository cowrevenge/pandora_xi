/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101252c0 */
#define XI_TYPED
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

uintptr_t CTkMouse_OnLButtonUp(struct o_101252c0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101252d7;
    }
    param_1->f_4d = (uint8_t)2u;
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101252d7:;
    param_1->f_4d = (uint8_t)1u;
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnLButtonUp(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMouse_OnLButtonUp((struct o_101252c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
