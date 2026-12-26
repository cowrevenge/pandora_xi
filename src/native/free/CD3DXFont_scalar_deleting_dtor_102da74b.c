/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da74b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"
#include "CD3DXFont_dtor_102e7750.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXFont_scalar_deleting_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (uint32_t)(uintptr_t)(self);

    (CD3DXFont_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    if ((arg_0x4 & 1u) != 0u)
    {
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    *out_esi = saved_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
