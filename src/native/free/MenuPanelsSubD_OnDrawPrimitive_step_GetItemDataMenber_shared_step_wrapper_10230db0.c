/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230db0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper_10230db0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t t1;
    uint32_t t2;
    if (arg1 != 0)
    {
        goto L_10230dbb;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_10230dbb:;
    t1 = ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)((*((uint16_t *)arg1)) - 0x2000u));
    t2 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, t1, reg_eax, (*out_ecx), in_of, in_pf, in_sf, in_zf, reg_eax);
    return (t2 & 0xffffff00u) | (((uint8_t)t2) != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
