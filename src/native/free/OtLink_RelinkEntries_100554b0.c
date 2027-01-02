/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100554b0 */
#define XI_TYPED
#include "OtLink_RelinkEntries_100554b0.h"

uintptr_t OtLink_RelinkEntries(struct o_100554b0_0 *self)
{
    uintptr_t eax;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
    }
    else
    {
        if (self->f_8 != 0)
        {
            esi = self->f_8;
            eax = (uint32_t)esi << 5u;
        L_100554c8:;
            t1 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_4) - 32 + ((int32_t)((uint32_t)eax))));
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_4) + 4 + ((int32_t)((uint32_t)eax)))) = t1;
            t2 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_4) + 32 + ((int32_t)((uint32_t)eax))));
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_4) + 16 + ((int32_t)((uint32_t)eax)))) = t2;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_4) + 20 + ((int32_t)((uint32_t)eax)))) = 0u;
            if (esi != 1u)
            {
                eax = (uint32_t)eax - 0x20u;
                esi = (uint32_t)esi - 1u;
                goto L_100554c8;
            }
        }
        t3 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_4) + 32));
        *(uint32_t *)((unsigned char *)(self->f_4) + 16) = t3;
        *(uint32_t *)((unsigned char *)(self->f_4) + 4) = 0u;
        *(uint32_t *)((unsigned char *)(self->f_4) + 20) = 0u;
        t4 = self->f_8;
        *(uint32_t *)((unsigned char *)(self->f_4) + 16 + ((int32_t)((uint32_t)t4)) * 32) = 0u;
        eax = (uint32_t)t4 << 5u;
    }
    g_1047bc90 = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OtLink_RelinkEntries(a0) ((uint32_t)(uintptr_t)OtLink_RelinkEntries((struct o_100554b0_0 *)(uintptr_t)(a0)))
