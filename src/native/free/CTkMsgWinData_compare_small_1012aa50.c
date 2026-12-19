/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012aa50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_compare_small_1012aa50.h"

void CTkMsgWinData_compare_small(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    case 0x1012aa58u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1012aa58;
    case 0x1012aa5eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1012aa5e;
    case 0x1012aa65u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1012aa65;
    case 0x1012aa6fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_1012aa6f;
    case 0x1012aa73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1012aa73;
    default: break;
    }
E_1012aa50:
    if ((uint8_t)arg1 == 0u)
    {
E_1012aa58:
        xi_st16(self + (28), (uint16_t)(4u));
    }
E_1012aa5e:
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (32));
E_1012aa65:
        if (xi_ld16(self + (28)) == 3u)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (28)));
E_1012aa6f:
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_1012aa73:
    *out_edx = edx;
    return;
}
