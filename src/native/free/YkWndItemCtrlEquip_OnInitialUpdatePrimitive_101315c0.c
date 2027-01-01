/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101315c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_OnInitialUpdatePrimitive_101315c0.h"

uint32_t YkWndItemCtrlEquip_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x34u;
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)((uint16_t)eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)eax));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)(self);
    reg_eax = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, t1 + 0x44u)), 0x17u, t1, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u);
    return reg_eax;
}
