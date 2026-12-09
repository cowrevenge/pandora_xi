/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e1200_101e1200.h"

uint32_t menu_tskill2_fn_101e1200(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) == 0u)
    {
        eax = in_eax;
        goto L_101e122c;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
        goto L_101e122c;
    }
    eax = 2u;
    ecx = arg1 + 0xcu;
L_101e121a: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) < 0) goto L_101e122c;
    if ((int32_t)(eax + 1u) < 10)
    {
        eax = eax + 1u;
        ecx = ecx + 6u;
        goto L_101e121a;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
L_101e122c: ;
    return eax & 0xffffff00u;
    return eax;
}
