/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwJobsMenu_OnUpdatePrimitive_10164300.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uint32_t CIwJobsMenu_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t edx;
    uint32_t new_self;
    uint32_t arg;

    /* 10164300: mov ax, word ptr [ecx + 0x14] */
    *out_eax = ((*out_eax) & 0xFFFF0000u) | (uint32_t)xi_ld16(self + (20));

    /* 10164304: mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(self + (8));
    *out_edx = edx;

    /* 10164307: inc ax */
    *out_eax = ((*out_eax) & 0xFFFF0000u) | (uint32_t)(uint16_t)((uint16_t)(*out_eax) + 1u);

    /* 10164309: mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)(*out_eax)));

    /* 1016430d: mov ecx, dword ptr [ecx + 8] */
    new_self = xi_ld32(self + (8));
    *out_ecx = new_self;

    /* 10164310: mov ax, word ptr [ecx + 0x4c] */
    *out_eax = ((*out_eax) & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, new_self) + (76));

    /* 10164314: push eax */
    arg = (*out_eax);

    /* 10164315: call 0x10118170 */
    *out_eax = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, new_self), arg, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), arg, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* 1016431a: ret */
    return (*out_eax);
    return 0u;
}
