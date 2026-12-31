/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquipBase_OnActive_10131600.h"

uint32_t CTkEquipBase_OnActive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    ;
    switch (pnx_entry)
    {
    case 0x10131609u: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10131609;
    default: break;
    }
E_10131600:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
E_10131609:
    xi_st32(self + (28), (uint32_t)(2u));
    xi_st32(self + (34), (uint32_t)(0u));
    xi_st32(self + (38), (uint32_t)(0u));
    xi_st32(self + (42), (uint32_t)(0u));
    xi_st32(self + (46), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(self + (32), (uint16_t)((uint16_t)eax));
    xi_st16(self + (24), (uint16_t)((uint16_t)eax));
    xi_st32(self + (20), (uint32_t)(eax));
    xi_st16(self + (26), (uint16_t)((uint16_t)eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u);
    return eax;
}
