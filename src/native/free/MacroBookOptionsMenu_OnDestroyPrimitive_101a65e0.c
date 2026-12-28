/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a65e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnDestroyPrimitive_101a65e0.h"
#include "menu_mcrselop_fn_101a6750_101a6750.h"

uint32_t MacroBookOptionsMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (24)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (24));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t1 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(0u));
        edx = t1;
    }
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        pnx_esp = pnx_sp0_src - 0x4u;
        (menu_mcrselop_fn_101a6750((struct menu_mcrselop *)(uintptr_t)(uintptr_t)(self), 0u, eax, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return (uint32_t)(eax);
}
