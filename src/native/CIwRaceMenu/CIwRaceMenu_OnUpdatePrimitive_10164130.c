/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwRaceMenu_OnUpdatePrimitive_10164130.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwRaceMenu_OnUpdatePrimitive(struct CIwRaceMenu *self, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t edx;
    uint32_t ecx;
    uint16_t v;
    uint16_t r;
    uint16_t arg16;

    /* mov ax, word ptr [ecx + 0x14] */
    v = (uint32_t)(uintptr_t)((self->field_0x14));
    eax = (eax & 0xFFFF0000u) | (uint32_t)v;

    /* mov edx, dword ptr [ecx + 8] */
    edx = (uint32_t)(uintptr_t)((self->field_0x8));
    /* inc ax */
    r = (uint16_t)(v + 1u);
    eax = (eax & 0xFFFF0000u) | (uint32_t)r;

    /* mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)(r));

    /* mov ecx, dword ptr [ecx + 8] */
    ecx = (uint32_t)(uintptr_t)((self->field_0x8));
    /* mov ax, word ptr [ecx + 0x4c] */
    arg16 = xi_ld16(XI_PTR(unsigned char *, ecx) + (76));
    eax = (eax & 0xFFFF0000u) | (uint32_t)arg16;

    /* push eax / call 0x10118170 */
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* ret: leave eax and edx exactly as the callee left them */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (*out_eax);
    return eax;
}
