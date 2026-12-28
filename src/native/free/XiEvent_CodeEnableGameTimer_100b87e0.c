#define XI_TYPED
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

void XiEvent_CodeEnableGameTimer(struct o_100afec0_0 *self, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    if (g_104886da != 0u)
    {
        eax = (uintptr_t)((in_eax & 0xffffff00u) | (uintptr_t)g_104886da);
        (void)eax;
        EnableGameTimer_10XiDateTimeFv_native();
        g_1065cb20 = (uint8_t)0u;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}