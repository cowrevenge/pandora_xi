/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_DisableDrawButton_10221c90.h"

void KaListBox_DisableDraw(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = xi_ld32(self + (8));

    if (eax != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax) + (105), (uint8_t)(0u));
        eax = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, eax) + (106), (uint8_t)(0u));
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = 0u;
    *out_eax = eax;

    (KaListBox_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
}
