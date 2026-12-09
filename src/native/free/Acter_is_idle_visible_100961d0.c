/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100961d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_is_idle_visible_100961d0.h"

uint32_t Acter_is_idle_visible(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (242)) > 0)
    {
        eax = arg1;
        goto L_100961f8;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    if (t1 >> 7u & 1u)
    {
        eax = t1;
        goto L_100961f8;
    }
    eax = t1;
    if (eax >> 8u & 1u)
    {
        eax = eax >> 8u;
        goto L_100961f8;
    }
    eax = eax >> 8u;
    return (eax & 0xffffff00u) | 1u;
L_100961f8: ;
    return eax & 0xffffff00u;
    return eax;
}
