/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_fn_10233fd0_10233fd0.h"

void KaListBox_fn_10233fd0(struct KaListBox *self, uint32_t in_eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = (in_eax & 0xffffff00u) | arg_0x4;
    edx = 0u;
L_10233fd8: ;
    if ((uint8_t)eax == 0u)
    {
        eax = (eax & 0xffffff00u) | 7u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 1u);
    }
    arg_0x4 = (uint32_t)((uint8_t)eax);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg_0x4 * 4u + 0x68u)) != 0u) goto L_10233ffe;
    if ((int32_t)(edx + 1u) < 8)
    {
        edx = edx + 1u;
        goto L_10233fd8;
    }
L_10233ffe: ;
    return;
}
