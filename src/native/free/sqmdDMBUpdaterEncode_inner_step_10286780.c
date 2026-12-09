/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBUpdaterEncode_inner_step_10286780.h"

uint32_t sqmdDMBUpdaterEncode_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) <= 0) goto L_102867ad;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    eax = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    esi = 0u;
L_10286799: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edx) + (0)) >> 8u & 4u) == 0u) goto L_102867a5;
    if (esi == arg2) goto L_102867b2;
    esi = esi + 1u;
L_102867a5: ;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_10286799;
    }
L_102867ad: ;
    eax = 0xefbeddbau;
L_102867b2: ;
    return eax;
    return eax;
}
