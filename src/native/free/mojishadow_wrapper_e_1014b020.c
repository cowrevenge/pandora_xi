/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_e_1014b020.h"

uint32_t mojishadow_wrapper_e(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (arg1 == 1u)
    {
        *out_eax = arg5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101614c0u)(arg5);
        if (t1 != 0u)
        {
            eax = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)(arg2, arg3, eax, 0u, 0x80808080u);
        }
    }
    return 1u;
    return eax;
}
