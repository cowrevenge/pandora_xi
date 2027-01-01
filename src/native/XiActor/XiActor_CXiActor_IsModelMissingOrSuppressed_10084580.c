/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_IsModelMissingOrSuppressed_10084580.h"

void XiActor_CXiActor_IsModelMissingOrSuppressed(uint32_t param_1, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)) == 0u) goto L_1008459d;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
    t1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0x88u));
    if ((t1 & 8u) != 0u) goto L_1008459d;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 4u & 1u; return; }
L_1008459d: ;
    { *out_eax = 1u; return; }
}
