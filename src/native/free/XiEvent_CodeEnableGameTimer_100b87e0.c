/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b87e0 */
#define XI_TYPED
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

void XiEvent_CodeEnableGameTimer(struct o_100afec0_0 *self, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    if (g_104886da != 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_104886da;
        ((XI_AT(-4) EnableGameTimer_10XiDateTimeFv_native()), 0u);
        g_1065cb20 = (uint8_t)0u;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEnableGameTimer(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeEnableGameTimer((struct o_100afec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
