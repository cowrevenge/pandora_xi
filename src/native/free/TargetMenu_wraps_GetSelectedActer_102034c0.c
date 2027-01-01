/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102034c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#include "YkWindows_GetSelectedActer_10203430.h"

void TargetMenu_wraps_GetSelectedActer(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;

    t1 = YkWindows_GetSelectedActer(0u, param_1, param_2, out_ecx, out_edx);
    eax = t1;
    if (eax != 0u) goto L_102034d6;
    { *out_eax = eax; return; }
L_102034d6: ;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)); return; }
}
