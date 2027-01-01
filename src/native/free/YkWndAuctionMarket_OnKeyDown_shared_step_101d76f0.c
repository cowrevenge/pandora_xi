/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d76f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMarket_OnKeyDown_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = param_2;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(param_2, (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint8_t)eax != 0u)
    {
        t3 = xi_ld8(XI_PTR(unsigned char *, edx + param_1 + 0x530u));
        if ((int8_t)t3 < 20)
        {
            if ((int32_t)param_3 < 3) goto L_101d7719;
            if ((int32_t)param_3 <= 4) goto L_101d7750;
L_101d7719: ;
            xi_st8(XI_PTR(unsigned char *, edx * 0x14u + param_1 + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx + param_1 + 0x530u)) + 8u), (uint8_t)((uint8_t)((param_3 & 0xfu) ^ param_4 << 4u)));
            t4 = xi_ld8(XI_PTR(unsigned char *, edx + param_1 + 0x530u));
            xi_st8(XI_PTR(unsigned char *, edx + param_1 + 0x530u), (uint8_t)((uint8_t)(t4 + 1u)));
            eax = (edx * 5u & 0xffffff00u) | (uint8_t)(t4 + 1u);
        }
    }
L_101d7750: ;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}
