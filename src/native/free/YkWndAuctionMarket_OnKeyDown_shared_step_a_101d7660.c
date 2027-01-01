/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMarket_OnKeyDown_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = param_1;
    *out_edx = param_2;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(param_2, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)eax != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, ecx + edx * 0x14u + 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx + edx * 0x14u + 0xcu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx + edx * 0x14u + 0x10u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx + edx * 0x14u + 0x14u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx + edx * 0x14u + 0x18u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, ecx + edx + 0x530u), (uint8_t)(0u));
        eax = ecx + edx * 0x14u + 8u;
    }
    reg_esi = in_esi;
    return eax;
}
