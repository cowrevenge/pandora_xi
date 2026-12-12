/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnInitialUpdatePrimitive_10151380.h"

void CTkTrade_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (8));
    xi_st16(self + (188), (uint16_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(self + 0x18u));
    t2 = machine_edx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc8u);
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 2u);
        t4 = machine_edx;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(t3, 2u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
