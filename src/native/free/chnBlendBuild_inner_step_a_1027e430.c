/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chnBlendBuild_inner_step_a_1027e430.h"

uint32_t chnBlendBuild_inner_step_a(uint32_t arg1)
{
double d1;
    uint32_t eax;
    uint32_t ecx;

    eax = 0u;
    ecx = arg1 + 0x14u;
L_1027e439: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1027e457;
    if ((int32_t)(eax + 1u) < 2)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_1027e439;
    }
    eax = eax + 1u;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))) goto L_1027e45a;
L_1027e457: ;
    return 0u;
L_1027e45a: ;
    return 1u;
    return eax;
}
