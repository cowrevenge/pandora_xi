/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017a590_1017a590.h"

void VCalibrate2_fn_1017a590(struct VCalibrate2 *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    ecx = (uint32_t)(uintptr_t)(self) + 0x84u;
    edi = 2u;
L_1017a5a8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (-36)) != 0u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            eax = eax + 8u;
            esi = 0u;
L_1017a5bd: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (188)) == 0x3e7u)
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)arg1));
            }
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)))
            {
                eax = eax + 0x16cu;
                esi = esi + 1u;
                goto L_1017a5bd;
            }
        }
    }
    if (edi != 1u)
    {
        ecx = ecx + 0x78u;
        edi = edi - 1u;
        goto L_1017a5a8;
    }
    return;
}
