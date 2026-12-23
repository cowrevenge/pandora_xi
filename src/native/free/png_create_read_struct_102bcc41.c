/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcc41.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_create_read_struct_102bcc41.h"
#include "png_create_read_struct_2_102bcc5f.h"

void png_create_read_struct(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
;
    switch (pnx_entry)
    {
    case 0x102bcc5bu:  goto E_102bcc5b;
    default: break;
    }
E_102bcc41:

    png_create_read_struct_2(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, arg4, 0u, 0u, 0u, in_esi, (pnx_esp - 0x20u), arg1, arg2, arg3, arg4, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_102bcc5b:
    return;
}
