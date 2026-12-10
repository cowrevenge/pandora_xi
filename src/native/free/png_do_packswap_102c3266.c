/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3266.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_packswap_102c3266.h"

void png_do_packswap(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) < 8u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9)));
        if ((uint8_t)ecx != 1u)
        {
            eax = arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            goto L_102c3286;
        }
        eax = arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        esi = 0x103c8108u;
L_102c329c: ;
        if (arg2 >= eax) goto L_102c32b1;
        ecx = arg2;
L_102c32a4: ;
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
        if (ecx + 1u < eax)
        {
            ecx = ecx + 1u;
            goto L_102c32a4;
        }
    }
L_102c32b1: ;
    return;
L_102c3286: ;
    if ((uint8_t)ecx != 2u) goto L_102c3292;
    esi = 0x103c8208u;
    goto L_102c329c;
L_102c3292: ;
    if ((uint8_t)ecx != 4u) goto L_102c32b1;
    esi = 0x103c8308u;
    goto L_102c329c;
}
