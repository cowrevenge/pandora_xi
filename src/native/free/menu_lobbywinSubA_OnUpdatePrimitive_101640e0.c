/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101640e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywinSubA_OnUpdatePrimitive_101640e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t menu_lobbywinSubA_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t edx;

    /* 101640e0: mov ax, word ptr [ecx + 0x18] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (24));

    /* 101640e4: mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

    /* 101640e7: inc ax */
    {
        uint16_t ax = (uint16_t)eax;
        ax = (uint16_t)(ax + 1u);
        eax = (eax & 0xFFFF0000u) | (uint32_t)ax;
    }

    /* 101640e9: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)eax));

    /* 101640ed: mov ecx, dword ptr [ecx + 8] */
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

    /* 101640f0: mov ax, word ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    /* Set the register state exactly as the original has it at the call site. */
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;

    /* 101640f4: push eax
       101640f5: call 0x10118170
       The callee ends in ret 4 and is treated as __thiscall with this in ecx. */
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    /* The callee may have modified eax/edx; leave them exactly as it left them. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
