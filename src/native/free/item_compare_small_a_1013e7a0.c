/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_compare_small_a_1013e7a0.h"

void item_compare_small_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1013e7aau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013e7aa;
    case 0x1013e7adu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013e7ad;
    case 0x1013e7b5u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013e7b5;
    case 0x1013e7beu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013e7be;
    case 0x1013e7c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013e7c5;
    case 0x1013e7cfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_1013e7cf;
    case 0x1013e7d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013e7d3;
    default: break;
    }
E_1013e7a0:
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
E_1013e7b5:
        xi_st16(self + (28), (uint16_t)((uint16_t)arg2));
    }
    else
    {
E_1013e7aa:
        if ((uint32_t)(int16_t)arg1 == 6u)
        {
E_1013e7ad:
            xi_st16(self + (28), (uint16_t)(0xeu));
        }
    }
E_1013e7be:
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
E_1013e7c5:
        if (xi_ld16(self + (28)) == 0xdu)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (28)));
E_1013e7cf:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_1013e7d3:
    *out_edx = edx;
    return;
}
