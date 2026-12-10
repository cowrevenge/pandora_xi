/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbe20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkGetItemNo_101cbe20.h"

uint32_t YkGetItemNo(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        goto L_101cbe49;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        goto L_101cbe49;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    return (arg1 & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (364)) == arg1;
L_101cbe49: ;
    return eax & 0xffffff00u;
    return eax;
}
