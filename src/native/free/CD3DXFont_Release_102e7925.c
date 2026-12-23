/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7925.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_Release_102e7925.h"
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

uint32_t CD3DXFont_Release(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    const uint32_t old = xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    const uint32_t neu = old - 1u;

    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(neu));

    if (neu != 0u)
    {
        return neu;
    }

    /* Original state at the call:
       ecx = (uint32_t)(uintptr_t)(self), eax = 0, stack has pushed 1.
       FUN_102da74b is thiscall with one stack argument. */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_eax = 0u;

    CD3DXFont_scalar_deleting_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_ecx, &pnx_callee_esi);

    /* xor eax, eax */
    return 0u;
    return eax;
}
