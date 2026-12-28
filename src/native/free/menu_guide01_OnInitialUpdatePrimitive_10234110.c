/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnInitialUpdatePrimitive_10234110.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

void menu_guide01_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10234118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234118;
    case 0x10234129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234129;
    case 0x10234132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10234132;
    default: break;
    }
E_10234110:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (uint32_t)(uintptr_t)(menu_abisortw_fn_10221ef0(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_edx, in_esi, eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10234118:
    xi_st32(self + (100), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10234129:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t3 = (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10234132:
    xi_st8(self + (104), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
