/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_fn_10159e10_10159e10.h"

uint32_t CKaTarget_fn_10159e10(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if (arg1 != 0u) goto L_10159e1b;
    return in_eax & 0xffffff00u;
L_10159e1b: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        goto L_10159e2b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    return eax & 0xffffff00u;
L_10159e2b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u) goto L_10159e3c;
    return eax & 0xffffff00u;
L_10159e3c: ;
    return (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return eax;
}
