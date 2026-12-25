/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023fa60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnName_OnUpdatePrimitive_1023fa60.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwHnName_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* 1023fa60: mov ax, word ptr [ecx + 0x24] */
    const uint16_t v = xi_ld16(self + (36));

    /* 1023fa64: mov edx, dword ptr [ecx + 8] */
    const uint32_t edx = xi_ld32(self + (8));

    /* 1023fa67: inc ax */
    const uint16_t newv = (uint16_t)(v + 1u);

    /* 1023fa69: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)(newv));

    /* 1023fa6d: mov ecx, dword ptr [ecx + 8] */
    const uint32_t self2 = xi_ld32(self + (8));

    /* 1023fa70: mov ax, word ptr [ecx + 0x4c] */
    const uint16_t arg_low = xi_ld16(XI_PTR(unsigned char *, self2) + (76));

    /* 1023fa74: push eax */
    const uint32_t arg = (entry_eax & 0xFFFF0000u) | (uint32_t)arg_low;

    /* Preserve the register state the original has at the call site. */
    *out_eax = arg;
    *out_edx = edx;

    /* 1023fa75: call 0x10118170 */
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, self2), arg, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), arg, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* 1023fa7a: ret */
    return (*out_eax);
    return 0u;
}
