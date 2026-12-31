/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ec60 */
#define XI_TYPED
#include "CBaseRenderer_EndOfStream_1025ec60.h"

uint32_t CBaseRenderer_EndOfStream(struct o_1025ec60_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_1005f820_v111 *t4;
    uintptr_t t5;
    if (self->f_14 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = self->f_6c;
        self->f_70 = 1u;
        if (t1 != 0)
        {
            edx = in_edx;
        }
        else
        {
            t2 = self->f_5c;
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t2);
            t3 = (uint32_t)(*out_edx);
            if (self->f_64 == 0)
            {
                edx = t3;
            }
            else
            {
                eax = self->f_64;
                *out_edx = (uintptr_t)self->f_0;
                t4 = self->f_0;
                XI_CALL_AT(-4, (uintptr_t)t4->f_60, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
                t5 = (*out_edx);
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_EndOfStream(a0, a1, a2, a3) (XI_SP(a2) CBaseRenderer_EndOfStream((struct o_1025ec60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
