/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenuSubA_OnInitialUpdatePrimitive_1013f5e0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void CTkLootMenuSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1013f5f6u: eax = in_eax; edx = (*out_edx); goto E_1013f5f6;
    default: break;
    }
E_1013f5e0:
    t1 = xi_ld16(self + (20));
    t2 = xi_ld16(self + (22));
    xi_st8(self + (24), (uint8_t)(0u));

    t3 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(int16_t)t1, (uint32_t)(int16_t)t2, (uint32_t)(int16_t)t1, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (uint32_t)(int16_t)t2, in_esi, (uint32_t)(int16_t)t1, in_edi, (uint32_t)(int16_t)t2, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1013f5f6:
    *out_edx = edx;
    return;
}
