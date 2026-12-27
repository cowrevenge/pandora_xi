/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

uint32_t StTrigger_FindIndexAtLeast(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)arg2 < 0)
    {
        eax = arg2;
        goto L_10252f14;
    }
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        eax = arg2;
        goto L_10252f14;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 4u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((edx & 8u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    t2 = arg2 * 0x10u + t1;
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (12)) == 0u)
    {
        eax = t2;
        goto L_10252f14;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (12));
    esi = t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) <= 0)
    {
        eax = 0u;
        goto L_10252f14;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    eax = 0u;
    ecx = ecx + 4u;
L_10252f08: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >= (int32_t)arg3) goto L_10252f1a;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xcu;
        goto L_10252f08;
    }
    eax = eax + 1u;
L_10252f14: ;
    return 0xffffffffu;
L_10252f1a: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    return eax;
    return eax;
}
