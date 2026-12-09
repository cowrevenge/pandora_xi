/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fde50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_do_qsort_shared_step_100fde50.h"

uint32_t module_do_qsort_shared_step(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_100fde6b;
    }
    eax = 0u;
    ecx = arg1 + 4u;
L_100fde5d: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_100fde6e;
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_100fde5d;
    }
    eax = eax + 1u;
L_100fde6b: ;
    return (eax & 0xffffff00u) | 1u;
L_100fde6e: ;
    if ((int32_t)eax >= 12) goto L_100fde6b;
    return eax & 0xffffff00u;
    return eax;
}
