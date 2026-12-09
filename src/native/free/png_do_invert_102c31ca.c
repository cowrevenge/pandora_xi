/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c31ca.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_invert_102c31ca.h"

void png_do_invert(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8)));
        goto L_102c31e7;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u) goto L_102c3238;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = arg2;
L_102c31e0: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)~xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
    if (eax != 1u)
    {
        eax = eax - 1u;
        ecx = ecx + 1u;
        goto L_102c31e0;
    }
    return;
L_102c31e7: ;
    if ((uint8_t)ecx != 4u) goto L_102c3238;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 8u) goto L_102c3209;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u) goto L_102c3238;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    eax = ((eax - 1u) >> 1u) + 1u;
    ecx = arg2;
L_102c3201: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)~xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
    if (eax != 1u)
    {
        eax = eax - 1u;
        ecx = ecx + 2u;
        goto L_102c3201;
    }
    return;
L_102c3209: ;
    if ((uint8_t)ecx == 4u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) == 0x10u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                eax = arg2 + 1u;
L_102c3228: ;
                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)~xi_ld8(XI_PTR(unsigned char *, eax) + (-1))));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)~xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
                if (eax - arg2 + 3u < edx)
                {
                    eax = eax + 4u;
                    goto L_102c3228;
                }
            }
        }
    }
L_102c3238: ;
    return;
}
