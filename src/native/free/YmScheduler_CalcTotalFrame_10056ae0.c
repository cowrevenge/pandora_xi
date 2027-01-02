/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056ae0 */
#define XI_TYPED
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uintptr_t YmScheduler_CalcTotalFrame(struct o_10056ae0_0 *self)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    if (self->f_74 == 0)
    {
        eax = self->f_74;
        esi = 0u;
        goto L_10056b12;
    }
    eax = self->f_74;
    esi = 0u;
    edi = 0u;
L_10056aed:;
    if (((int32_t)esi) < ((int32_t)(edi + ((uint32_t)((int16_t)((struct o_10056ae0_v2 *)eax)->f_6)))))
    {
        edx = edi + ((uint32_t)((int16_t)((struct o_10056ae0_v2 *)eax)->f_6));
        esi = edx;
    }
    if (((uint8_t)((struct o_10056ae0_v2 *)eax)->a_0[0].f_0_4) == 0u)
    {
        goto L_10056b12;
    }
    edx = ((struct o_10056ae0_v2 *)eax)->a_0[0].f_0_4;
    edi = edi + ((uint32_t)((int16_t)((struct o_10056ae0_v2 *)eax)->f_4));
    if (((uintptr_t)(&((struct o_10056ae0_v2 *)eax)->a_0[(int32_t)((((uint32_t)edx) >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_10056ae0_v2 *)eax)->a_0[(int32_t)((((uint32_t)edx) >> 8u) & 0x1fu)]);
        goto L_10056aed;
    }
    eax = (uintptr_t)(&((struct o_10056ae0_v2 *)eax)->a_0[(int32_t)((((uint32_t)edx) >> 8u) & 0x1fu)]);
L_10056b12:;
    self->f_7c = esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_CalcTotalFrame(a0) ((uint32_t)(uintptr_t)YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)(uintptr_t)(a0)))
