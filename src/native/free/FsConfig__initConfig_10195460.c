/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig__initConfig_10195460.h"

uint32_t FsConfig__initConfig(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9)
{
    uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
        xi_st32(XI_PTR(unsigned char *, param_2 * 0x2cu + eax + 4u), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_2 * 0x2cu + eax + 8u), (uint32_t)(param_3));
        xi_st32(XI_PTR(unsigned char *, param_2 * 0x2cu + eax + 0xcu), (uint32_t)(param_4));
        if (param_5 == 0u)
        {
            eax = param_2 * 0x2cu + eax;
        }
        else
        {
            eax = param_2 * 0x2cu + eax;
            if (param_4 == 1u) goto L_10195497;
            if (param_4 != 2u) goto L_101954a2;
L_10195497: ;
            xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_5))));
            t1 = xi_ld32(XI_PTR(unsigned char *, param_5 + 4u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(t1));
        }
L_101954a2: ;
        xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(param_6));
        xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(param_7));
        xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(param_8));
        xi_st32(XI_PTR(unsigned char *, eax + 0x28u), (uint32_t)(param_9));
    }
    return eax;
}
