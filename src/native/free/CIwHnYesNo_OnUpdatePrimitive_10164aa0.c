/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnYesNo_OnUpdatePrimitive_10164aa0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwHnYesNo_OnUpdatePrimitive(unsigned char *self, uint32_t eax_in, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t edx = xi_ld32(self + (8));
    const uint16_t inc_val = (uint16_t)(xi_ld16(self + (44)) + 1u);

    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)(inc_val));

    const uint32_t ecx = xi_ld32(self + (8));
    const uint32_t eax = (eax_in & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;

    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
