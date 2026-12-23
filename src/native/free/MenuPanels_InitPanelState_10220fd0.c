/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"

uint32_t MenuPanels_InitPanelState(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st8(self + (929), (uint8_t)(0u));
    xi_st32(self + (88), (uint32_t)(0x88u));
    xi_st32(self + (92), (uint32_t)(0x18u));
    xi_st32(self + (96), (uint32_t)(0xecu));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u);
    edx = 4u;
L_10221012: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 0xcbu;
        edx = edx - 1u;
        goto L_10221012;
    }
    eax = eax + 0xcbu;
    edx = edx - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (KaHelpMes_SetDispBuffer(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
