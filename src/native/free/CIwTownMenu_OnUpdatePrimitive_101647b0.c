/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101647b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwTownMenu_OnUpdatePrimitive_101647b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwTownMenu_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t edx;
    uint32_t ecx;

    /* 101647b0: mov ax, word ptr [ecx + 0x14] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(self + (20));

    /* 101647b4: mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(self + (8));

    /* 101647b7: inc ax */
    {
        uint16_t a = (uint16_t)eax;
        uint16_t r = (uint16_t)(a + 1u);
        eax = (eax & 0xFFFF0000u) | (uint32_t)r;
    }

    /* 101647b9: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)eax));

    /* 101647bd: mov ecx, dword ptr [ecx + 8] */
    ecx = xi_ld32(self + (8));

    /* 101647c0: mov ax, word ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    /* 101647c4: push eax */
    /* 101647c5: call 0x10118170 */
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* 101647ca: ret */
    return (*out_eax);
    return eax;
}
