/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenuSubA_OnInitialUpdatePrimitive_1013f5e0.h"

void CTkLootMenuSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1013f5f6u: eax = in_eax; edx = in_edx; goto E_1013f5f6;
    default: break;
    }
E_1013f5e0:
    t1 = xi_ld16(self + (20));
    t2 = xi_ld16(self + (22));
    xi_st8(self + (24), (uint8_t)(0u));

    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)((uint32_t)(int16_t)t1, (uint32_t)(int16_t)t2);
    t4 = in_edx;
    eax = t3;
    edx = t4;
E_1013f5f6:
    *out_edx = edx;
    return;
}
