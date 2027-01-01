/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_GetNextTag_10056ac0.h"

uint32_t YmScheduler_GetNextTag(uint32_t p)
{
    uint32_t eax;

    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, p)) == 0u) goto L_10056ad5;
    eax = xi_ld32(XI_PTR(unsigned char *, p));
    return p + (eax >> 6u & 0x7cu);
L_10056ad5: ;
    return 0u;
}
