/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopOpcodeGet_10289ec0.h"

uint32_t sqopOpcodeGet(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10289ece;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    return 0xffffffffu;
L_10289ece: ;
    if (arg2 != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, eax * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (12))));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        eax = eax * 0xcu + 4u;
        ecx = arg2 + 4u;
        esi = 2u;
L_10289ef1: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (12))));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t2));
        if (esi != 1u)
        {
            eax = eax + 4u;
            ecx = ecx + 4u;
            esi = esi - 1u;
            goto L_10289ef1;
        }
    }
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    return eax;
}
