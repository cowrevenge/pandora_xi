/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_EntriesCtor_101c5930.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"

uint32_t TextInputFiles_EntriesCtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
;
    switch (pnx_entry)
    {
    case 0x101c593du: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c593d;
    default: break;
    }
E_101c5930:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (TextInputFiles_AllocEntries(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_101c593d:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
