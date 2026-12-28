/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101644e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnUpdatePrimitive_101644e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwLicenceMenu_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* 101644e0: mov eax, dword ptr [ecx + 8] */
    const uint32_t p = xi_ld32(self + (8));

    /* 101644e3: mov word ptr [eax + 0x4c], 1 */
    xi_st16(XI_PTR(unsigned char *, p) + (76), (uint16_t)((uint16_t)1u));

    /* 101644e9: mov ecx, dword ptr [ecx + 8] */
    const uint32_t ecx2 = xi_ld32(self + (8));

    /* 101644ec: mov dx, word ptr [ecx + 0x4c] */
    const uint32_t edx = ((*out_edx) & 0xFFFF0000u) |
                         (uint32_t)(uint16_t)xi_ld16(XI_PTR(unsigned char *, ecx2) + (76));

    /* Preserve the original register state before the call. */
    *out_eax = p;
    *out_edx = edx;

    /* 101644f0: push edx
       101644f1: call 0x10118170
       The callee is thiscall and ends in ret 4. */
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, ecx2), edx, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    /* 101644f6: ret
       Return eax and leave edx exactly as the callee left it. */
    return (*out_eax);
    return 0u;
}
