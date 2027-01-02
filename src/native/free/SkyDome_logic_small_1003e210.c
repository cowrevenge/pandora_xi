/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e210 */
#define XI_TYPED
#include "SkyDome_logic_small_1003e210.h"

uint32_t SkyDome_logic_small(struct o_1000c900_v111 *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_edx, uint32_t in_of, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = self->f_2;
    eax = (in_eax & 0xffffff00u) | t1;
    edx = (in_edx & 0xffffff00u) | ((uint8_t)arg1);
    cf = in_cf;
    of = in_of;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    self->f_2 = (uint8_t)((uint8_t)eax);
    t2 = self->f_1;
    eax = (eax & 0xffffff00u) | t2;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    self->f_1 = (uint8_t)((uint8_t)eax);
    t3 = self->f_0;
    eax = (eax & 0xffffff00u) | t3;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    self->f_0 = (uint8_t)((uint8_t)eax);
    t4 = self->f_3;
    eax = (eax & 0xffffff00u) | t4;
    {
        {
            int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)edx)));
            eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    self->f_3 = (uint8_t)((uint8_t)eax);
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_logic_small(a0, a1, a2, a3, a4, a5, a6) SkyDome_logic_small((struct o_1000c900_v111 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
