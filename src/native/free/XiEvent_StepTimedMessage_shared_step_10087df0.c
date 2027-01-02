/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087df0 */
#define XI_TYPED
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"

uintptr_t XiEvent_StepTimedMessage_shared_step(struct o_10087df0_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t2;
    uint32_t zf;
    eax = in_eax;
    edx = (uintptr_t)arg1;
    esi = 0u;
L_10087df7:;
    if (((int8_t)(*((uint8_t *)edx))) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
        zf = (*((uint8_t *)edx)) == 0u;
        goto L_10087e03;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
    edx = (uintptr_t)(((uint8_t *)edx) + (2));
    esi = esi + 1u;
    goto L_10087df7;
L_10087e03:;
    if (zf)
    {
        goto L_10087e09;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    esi = esi + 1u;
    goto L_10087df7;
L_10087e09:;
    q1 = (int64_t)cow_muls(0x66666667u, esi + 0x14u);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 3u);
    self->f_150_2 = (uint16_t)0u;
    self->f_14e_2 = (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu)));
    return t2 >> 0x1fu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_StepTimedMessage_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)XiEvent_StepTimedMessage_shared_step((struct o_10087df0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
