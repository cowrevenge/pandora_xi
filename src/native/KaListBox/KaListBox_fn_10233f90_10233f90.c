/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_fn_10233f90_10233f90.h"

void KaListBox_fn_10233f90(struct KaListBox *self, uint32_t in_eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = (in_eax & 0xffffff00u) | arg_0x4;
    edx = 0u;
L_10233f98: ;
    arg_0x4 = (uint32_t)((uint8_t)((uint8_t)eax + 1u));
    if ((uint8_t)((uint8_t)eax + 1u) < 8u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        arg_0x4 = (uint32_t)(0u);
        eax = eax & 0xffffff00u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg_0x4 * 4u + 0x68u)) != 0u) goto L_10233fc0;
    if ((int32_t)(edx + 1u) < 8)
    {
        edx = edx + 1u;
        goto L_10233f98;
    }
L_10233fc0: ;
    return;
}
