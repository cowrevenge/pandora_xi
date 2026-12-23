/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_OnDestroyPrimitive_101e2920.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"

void SynthFavoriteToggleMenu_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x106634c8u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634c8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        XI_GLOBAL(uint32_t, 0x106634c8u) = (uint32_t)(0u);
;
        eax = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
