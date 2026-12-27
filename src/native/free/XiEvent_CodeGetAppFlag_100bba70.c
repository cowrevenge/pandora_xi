/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bba70 */
#define XI_TYPED
#include "XiEvent_CodeGetAppFlag_100bba70.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetAppFlag(struct o_100b34c0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0u)
    {
        goto L_100bbac6;
    }
    eax = t1;
    edx = t1;
    if (eax == 1u)
    {
        goto L_100bbaa7;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        goto L_100bbae6;
    }
    eax = eax - 1u;
    ((XI_AT(-12) XiEvent_setwork((uintptr_t)self, 2u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bbaa7:;
    t2 = (uint32_t)((struct o_1022dad0_v1 *)g_10456a28)->f_18 & 1u;
    ((XI_AT(-16) XiEvent_setwork((uintptr_t)self, 2u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    return;
L_100bbac6:;
    t3 = ((uint32_t)((struct o_1022dad0_v1 *)g_10456a28)->f_18 >> 1u) & 3u;
    ((XI_AT(-16) XiEvent_setwork((uintptr_t)self, 2u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
L_100bbae6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetAppFlag(a0, a1) (XI_SP(a1) XiEvent_CodeGetAppFlag((struct o_100b34c0_0 *)(uintptr_t)(a0)))
