/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwFaceMenu_CIwFaceMenu_OnUpdatePrimitive_10164210.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwFaceMenu_CIwFaceMenu_OnUpdatePrimitive(struct CIwFaceMenu *self, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t ecx = (uint32_t)(uintptr_t)(self);
    uint32_t edx;

    /* 10164210: mov ax, word ptr [ecx + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (20));

    /* 10164214: mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

    /* 10164217: inc ax */
    eax = (eax & 0xFFFF0000u) | (uint32_t)((uint16_t)eax + 1u);

    /* 10164219: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)eax));

    /* 1016421d: mov ecx, dword ptr [ecx + 8] */
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

    /* 10164220: mov ax, word ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    /* 10164224: push eax */
    /* 10164225: call 0x10118170 */
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    /* 1016422a: ret */
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
