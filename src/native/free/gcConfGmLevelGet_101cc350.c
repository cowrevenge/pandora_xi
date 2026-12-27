/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc350 */
#define XI_TYPED
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t gcConfGmLevelGet(uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0)
    {
        eax = t1;
        goto L_101cc395;
    }
    eax = t1;
    if (((((struct o_101cc350_v0 *)eax)->f_1d0 >> 8u) & 4u) == 0u)
    {
        goto L_101cc395;
    }
    ecx = ((struct o_101cc350_v0 *)eax)->f_1d0;
    if (((uint8_t)arg1) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101cc37c;
    }
    ecx = (ecx & 0xffffff00u) | ((uint8_t)arg1);
    if (((struct o_101cc350_v0 *)eax)->f_1ff < 8u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_101cc350_v0 *)eax)->f_1ff;
        goto L_101cc37c;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_101cc350_v0 *)eax)->f_1ff;
    if (((uint8_t)ecx) <= 9u)
    {
        goto L_101cc395;
    }
L_101cc37c:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101cc392;
    }
    if (((struct o_101cc350_v0 *)eax)->f_1ff < 0x28u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101cc350_v0 *)eax)->f_1ff;
        goto L_101cc392;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101cc350_v0 *)eax)->f_1ff;
    if (((uint8_t)eax) <= 0x2bu)
    {
        goto L_101cc395;
    }
L_101cc392:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc395:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfGmLevelGet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)gcConfGmLevelGet((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
