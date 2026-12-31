/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_dtor_1015b890.h"
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#include "CTkObList_dtor_10126370.h"

void CTkItemData_dtor(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* 1015b891: mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* 1015b893: call 0x1015b8a0 */
    (CTkItemData_RemoveItemDataALL(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    /* 1015b898: mov ecx, esi */
    *out_ecx = (uint32_t)(uintptr_t)(self);

    /* 1015b89a: pop esi */
    *out_esi = saved_esi;

    /* 1015b89b: jmp 0x10126370 */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), pnx_callee_eax);
}
