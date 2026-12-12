/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmPointLightProgElem_dtor_10056390.h"

void YmPointLightProgElem_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (404));
    xi_st32(self + (0), (uint32_t)(0x1032b758u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10178610u)(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), 0u, 0u, 0u));
    t3 = in_edx;
    xi_st32(self + (428), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10044970u)(t2, (uint32_t)(uintptr_t)(self), t3); return;
    return;
}
