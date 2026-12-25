/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnDestroy_step_free_buffers_10161200.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void menu_levmeri2_OnDestroy_step_free_buffers(unsigned char *self, uint32_t entry_edi, uint32_t entry_esi, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (uint32_t)(uintptr_t)(self);

    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
    if ((*out_eax) != 0u)
    {
        operator_delete((*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (28), (uint32_t)(0u));
    }

    (CTkMenuResource_free_buffers(XI_CAST(unsigned char *, in_esi), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi), 0u);

    *out_edi = xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
    if (in_edi != 0u)
    {
        (file_buffer_free(XI_CAST(unsigned char *, in_edi), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        operator_delete(in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (24), (uint32_t)(0u));
    }

    *out_esi = entry_esi;
    *out_edi = entry_edi;
}
