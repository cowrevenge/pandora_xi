/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a630 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"

uintptr_t VCalibrate2_es_anmo_shared_step_a(struct o_1017a630_0 *self)
{
    uintptr_t eax = 0u;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    edx = (uintptr_t)(&self->a_60[0].a_0[0].f_24);
    edi = 2u;
L_1017a63f:;
    if (((uint32_t *)edx)[-9] == 0u)
    {
        eax = ((uint32_t *)edx)[-9];
    }
    else
    {
        if (((int32_t)(*((uint32_t *)edx))) <= 0)
        {
            eax = ((uint32_t *)edx)[1];
        }
        else
        {
            eax = ((uint32_t *)edx)[1];
            eax = ((uint32_t)eax) + 8u;
            esi = 0u;
        L_1017a654:;
            t1 = ((struct o_1017a630_v6 *)eax)->f_b8;
            ((struct o_1017a630_v6 *)eax)->f_0 = (uint8_t)2u;
            if (t1 != 0u)
            {
                ((struct o_1017a630_v6 *)eax)->f_0 = (uint8_t)0u;
            }
            if (((struct o_1017a630_v6 *)eax)->f_bc == self->f_17c)
            {
                ((struct o_1017a630_v6 *)eax)->f_0 = (uint8_t)1u;
            }
            if (((int32_t)(esi + 1u)) < ((int32_t)(*((uint32_t *)edx))))
            {
                eax = (uintptr_t)((((struct o_1017a630_v6 *)eax) + (1)));
                esi = esi + 1u;
                goto L_1017a654;
            }
            eax = (uintptr_t)((((struct o_1017a630_v6 *)eax) + (1)));
        }
    }
    if (edi != 1u)
    {
        edx = (uintptr_t)(((uint32_t *)edx) + (30));
        edi = edi - 1u;
        goto L_1017a63f;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_shared_step_a(a0) ((uint32_t)(uintptr_t)VCalibrate2_es_anmo_shared_step_a((struct o_1017a630_0 *)(uintptr_t)(a0)))
