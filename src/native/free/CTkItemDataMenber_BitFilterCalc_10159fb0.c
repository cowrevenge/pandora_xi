/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"

uint32_t CTkItemDataMenber_BitFilterCalc(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 == 0u) goto L_10159fd0;
    eax = 0x10601468u;
    ecx = 0u;
L_10159fbf: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == arg1) goto L_10159fd3;
    if ((int32_t)(eax + 0x294u) < (int32_t)0x10621808u)
    {
        eax = eax + 0x294u;
        ecx = ecx + 1u;
        goto L_10159fbf;
    }
L_10159fd0: ;
    *out_edx = arg1;
    return 0u;
L_10159fd3: ;
    *out_edx = arg1;
    return 0x10601468u + ecx * 0x294u;
    return eax;
}
