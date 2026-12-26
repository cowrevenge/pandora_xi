/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022de70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70.h"
#include "KaListBox_GetXY_10221be0.h"
#include "mojishadow_10129f00.h"

void MenuPanelsSubC_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022de87u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1022de87;
    case 0x1022deaeu:  goto E_1022deae;
    default: break;
    }
E_1022de70:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (KaListBox_GetXY((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
E_1022de87:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1066833cu + xi_ld32(self + (108)) * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    t2 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-4)) + 0x3cu;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (mojishadow(t3, t2, t1, 0u, 0x80808080u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
E_1022deae:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
}
