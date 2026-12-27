/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102517a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "StAvatarSetHairShader_10250780.h"

void Dancer_SetStateIfIdle(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (28)) < 2u)
    {
        t1 = xi_ld8(self + (4));
        xi_st32(self + (28), (uint32_t)(arg1));
        if ((t1 & 4u) != 0u)
        {
            edx = (in_edx & 0xffffff00u) | t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            StAvatarSetHairShader(0x10669158u, arg1, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu));
        }
    }
    return;
}
