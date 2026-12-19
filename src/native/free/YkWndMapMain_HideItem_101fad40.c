/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fad40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_HideItem_101fad40.h"

void YkWndMapMain_HideItem(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x174u);
    esi = 4u;
L_101fad53: ;
    ecx = 0xau;
L_101fad58: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfeu));
    if ((uint8_t)arg1 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(0u));
    }
    if (ecx != 1u)
    {
        eax = eax + 0x20u;
        ecx = ecx - 1u;
        goto L_101fad58;
    }
    eax = eax + 0x20u;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101fad53;
    }
    return;
}
