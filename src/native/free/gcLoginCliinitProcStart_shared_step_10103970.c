/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProcStart_shared_step_10103970.h"

uint32_t gcLoginCliinitProcStart_shared_step(uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x10456a28u)) == 0u) goto L_10103994;
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        goto L_10103997;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    if (eax == 2u) goto L_1010398e;
    if (eax != 3u) goto L_10103997;
L_1010398e: ;
    return 1u;
L_10103994: ;
    eax = in_eax & 0xffff0000u;
L_10103997: ;
    return eax;
    return eax;
}
