/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b55d0 */
#define XI_TYPED
#include "XiEvent_CodeSetCancelData_100b55d0.h"

void XiEvent_CodeSetCancelData(struct o_100afec0_0 *self, uint32_t in_eax)
{
    uint32_t eax;
    if (g_10488b00.f_0_1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10488b00.f_0_1;
        goto L_100b55e8;
    }
    g_104886b8.f_0_1 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
L_100b55e8:;
    g_104886b8.f_0_1 = (uint8_t)1u;
    g_10485a70.f_0_1 = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetCancelData(a0, a1) XiEvent_CodeSetCancelData((struct o_100afec0_0 *)(uintptr_t)(a0), (a1))
