/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a65e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnDestroyPrimitive_101a65e0.h"
#include "menu_mcrselop_fn_101a6750_101a6750.h"

uint32_t MacroBookOptionsMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)))), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t1 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        (menu_mcrselop_fn_101a6750(XI_CAST(struct menu_mcrselop *, (uint32_t)(uintptr_t)(self)), 0u, eax, reg_ebp, edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    return reg_eax;
}
