/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0510 */
#define XI_TYPED
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void XiEvent_XiEvent_log_printf(struct o_100b0510_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uint32_t eax;
    if (self->f_244 == 8u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_244;
        goto L_100b0549;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_244;
    self->a_246[(uint16_t)eax] = (uint16_t)((uint16_t)arg2);
    self->f_244 = (uint16_t)((uint16_t)(self->f_244 + 1u));
    self->a_246[8] = (uint16_t)((uint16_t)arg1);
    return;
L_100b0549:;
    (ErrorReport_NoOpVarargsB(), 0u);
    self->f_25a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_log_printf(a0, a1, a2, a3, a4) XiEvent_XiEvent_log_printf((struct o_100b0510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
