/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"

uint32_t menu_itemctrl_fn_101dd4e0(struct menu_itemctrl *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    eax = arg1 * 0x29u;
    edx = arg1 * 0x7bu + (uint32_t)(uintptr_t)(self) + 0x1au;
    esi = 0u;
L_101dd4f4: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_101dd508;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    ecx = edx;
L_101dd4fc: ;
    if ((uint8_t)eax != 0x20u) goto L_101dd517;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_101dd4fc;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
L_101dd508: ;
    if ((int32_t)(esi + 1u) < 3)
    {
        edx = edx + 0x29u;
        esi = esi + 1u;
        goto L_101dd4f4;
    }
    return (eax & 0xffffff00u) | 1u;
L_101dd517: ;
    return eax & 0xffffff00u;
    return eax;
}
