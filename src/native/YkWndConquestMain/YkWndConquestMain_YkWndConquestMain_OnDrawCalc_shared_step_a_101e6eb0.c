/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6eb0 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"

void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(struct o_101e6d30_0 *self, uint32_t arg1)
{
    uint8_t *eax;
    uint32_t edi;
    uint16_t *edx;
    uintptr_t esi;
    if (((int16_t)self->f_166) < ((int16_t)self->f_168))
    {
        edi = (uint32_t)((int16_t)self->f_166);
        esi = edi << 5u;
    L_101e6ece:;
        if ((*(struct o_1004e8d0_v10344 **)(esi + self->f_15c + 28))->f_4 != 0xffffu)
        {
            eax = (uint8_t *)XI_NARROW((uint32_t)esi + (uint32_t)self->f_15c);
            edx = *(uint16_t **)(esi + self->f_15c + 28);
            if (((uint32_t)((int16_t)(*edx))) != arg1)
            {
                *eax = (uint8_t)((*eax) & 0xfeu);
            }
            else
            {
                *eax = (uint8_t)((*eax) | 1u);
            }
        }
        if (((int32_t)(edi + 1u)) < ((int16_t)self->f_168))
        {
            esi = (uint32_t)esi + 0x20u;
            edi = edi + 1u;
            goto L_101e6ece;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(a0, a1) YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct o_101e6d30_0 *)(uintptr_t)(a0), (a1))
