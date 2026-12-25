/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_CTkLootMenu_OnDestroyPrimitive_1013f420.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"

uint32_t CTkLootMenu_CTkLootMenu_OnDestroyPrimitive(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10578214u));
    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (356));

    if (eax == 0u)
    {
        *out_edx = (*out_edx);
        return 0u;
    }

    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));

    *out_ecx = 0x10621838u;
    *out_eax = eax;

    *out_eax = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, (*out_ecx)), eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
