/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "linkshell_slot_list_contains_101e4ce0.h"

uint32_t linkshell_slot_list_contains(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101e4cf9;
    }
    eax = 0u;
L_101e4cee: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 4u)) == arg2) goto L_101e4cfc;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        goto L_101e4cee;
    }
    eax = eax + 1u;
L_101e4cf9: ;
    return eax & 0xffffff00u;
L_101e4cfc: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)eax));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
