/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102421b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywin_fn_102421b0_102421b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t menu_lobbywin_fn_102421b0(struct menu_lobbywin *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t edx = 0u;
uint32_t eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->field_0x8))));
    eax = eax + 1u;                         /* inc eax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)eax));       /* mov word ptr [edx + 0x4c], ax */

    uint32_t ecx = ((uint32_t)(uintptr_t)(uintptr_t)(self->field_0x8));         /* mov ecx, dword ptr [ecx + 8] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76)); /* mov ax, word ptr [ecx + 0x4c] */

    *out_eax = eax;
    *out_edx = edx;
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    return (*out_eax);
    return eax;
}
