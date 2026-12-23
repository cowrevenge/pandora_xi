/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1021.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "CD3DXLockSurface_Unlock_102e0f9c.h"

uint32_t CD3DXLockSurface_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t result;

    result = (uint32_t)(uintptr_t)(CD3DXLockSurface_Unlock(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_ebx, in_edi, in_esi, in_ebx, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
