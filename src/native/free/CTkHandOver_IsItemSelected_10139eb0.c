/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_IsItemSelected_10139eb0.h"

uint32_t CTkHandOver_IsItemSelected(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u);
L_10139ebc: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == (uint8_t)arg1) goto L_10139ecf;
    if ((int32_t)(eax + 1u) < 10)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_10139ebc;
    }
    return 0u;
L_10139ecf: ;
    t1 = xi_ld8(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x17u));
    return t1;
    return eax;
}
