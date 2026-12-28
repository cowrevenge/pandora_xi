/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101315c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0.h"

uint32_t YkWndItemCtrlEquip_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    xi_st32(self + (34), (uint32_t)(0u));
    xi_st32(self + (38), (uint32_t)(0u));
    xi_st32(self + (42), (uint32_t)(0u));
    xi_st32(self + (46), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(self + (24), (uint16_t)((uint16_t)eax));
    xi_st32(self + (20), (uint32_t)(eax));
    xi_st16(self + (32), (uint16_t)((uint16_t)eax));
    t1 = xi_ld32(self + (0));
    xi_st32(self + (28), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)(self);
    return (uint32_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    return 0u;
}
