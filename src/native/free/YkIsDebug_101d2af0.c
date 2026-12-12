/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d2af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkIsDebug_101d2af0.h"

void YkIsDebug(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101d2b10u)(1u);
        t2 = machine_edx;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101d2b10u)(9u);
    }
    return;
}
