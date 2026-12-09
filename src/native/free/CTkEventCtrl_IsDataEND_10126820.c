/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_IsDataEND_10126820.h"

uint32_t CTkEventCtrl_IsDataEND(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (28)) != 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_1012682a;
    }
    eax = xi_ld32(self + (28));
    return (eax & 0xffffff00u) | 1u;
L_1012682a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2088)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (2088));
        goto L_10126837;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (2088));
    return (eax & 0xffffff00u) | 1u;
L_10126837: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u;
    return eax;
}
