/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneCharID_100fc510.h"

uint32_t gcZoneCharID(uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc51a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax;
L_100fc51a: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (265640));
    XI_GLOBAL(uint32_t, 0x104df928u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
    XI_GLOBAL(uint32_t, 0x104df92cu) = (uint32_t)(t2);
;
    *out_edx = t2;
    return 0x104df928u;
    return eax;
}
