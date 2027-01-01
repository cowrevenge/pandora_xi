/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bab20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_actor_is_registered_100bab20.h"

uint32_t XiEvent_XiEvent_actor_is_registered(uint32_t param_1, uint32_t param_2)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0x260u)) + 0x180u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x260u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x260u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x184u), (uint32_t)(param_2));
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0x260u)) + 0x180u));
        t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x260u));
        xi_st32(XI_PTR(unsigned char *, t2 + 0x180u), (uint32_t)(t1 & 0xfffffffeu));
        eax = t2;
    }
    return eax;
}
