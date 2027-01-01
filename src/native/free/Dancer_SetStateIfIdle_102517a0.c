/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102517a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "StAvatarSetHairShader_10250780.h"

uint32_t Dancer_SetStateIfIdle(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    if (t1 >= 2u)
    {
        eax = in_eax;
    }
    else
    {
        t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(arg1));
        if ((t2 & 4u) == 0u)
        {
            eax = arg1;
        }
        else
        {
            edx = (in_edx & 0xffffff00u) | t2;
            reg_eax = arg1;
            t3 = StAvatarSetHairShader(0x10669158u, arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu));
            eax = t3;
        }
    }
    return eax;
}
