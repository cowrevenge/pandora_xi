/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_Inactive_10263890.h"

uint32_t CBaseInputPin_Inactive(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (156));
    xi_st8(self + (36), (uint8_t)(0u));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_102638a5;
    }
    *out_edx = 0u;
    return 0x8004020au;
L_102638a5: ;
    xi_st8(self + (161), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return eax;
}
