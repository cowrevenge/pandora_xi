/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

uint32_t Acter_NoneOfIdsInTable_shared_step(uint32_t arg1)
{
uint32_t eax;

    eax = 0x10485a30u;
L_1021e67a: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)arg1) goto L_1021e68c;
    if ((int32_t)(eax + 2u) < (int32_t)0x10485a70u)
    {
        eax = eax + 2u;
        goto L_1021e67a;
    }
    eax = eax + 2u;
    return eax & 0xffffff00u;
L_1021e68c: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
