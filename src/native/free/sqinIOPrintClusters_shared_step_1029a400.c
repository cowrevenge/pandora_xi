/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOPrintClusters_shared_step_1029a400.h"

uint32_t sqinIOPrintClusters_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_1029a433;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u)
    {
        eax = arg1;
        goto L_1029a433;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    if (arg2 == 0u)
    {
        eax = arg1;
        goto L_1029a433;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (40)) <= 0)
    {
        eax = 0u;
        goto L_1029a433;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (40));
    eax = 0u;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
L_1029a424: ;
    if (ecx == arg2) goto L_1029a436;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xf8u;
        goto L_1029a424;
    }
    eax = eax + 1u;
L_1029a433: ;
    eax = 0xffffffffu;
L_1029a436: ;
    return eax;
    return eax;
}
