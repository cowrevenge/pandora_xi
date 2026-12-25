/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103178ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"
#include "eh_vector_destructor_cleanup_103177cf.h"

uint32_t free_EH_prolog_fragment_d_103178ad(uint32_t *ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t a = 0u;
    uint32_t b = 0u;
    uint32_t c = 0u;
    uint32_t d = 0u;
if ((*(uint32_t *)((char *)(ebp) + 32u)) != 0u)
    {
        return (*out_eax);
    }

    a = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    b = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 12u))));
    c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 28u))));
    d = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 24u))));
    const uint32_t eax = (eh_vector_destructor_cleanup(0u, XI_CAST(unsigned char *, (*out_ecx)), a, b, c, d, in_esi, in_fs_base, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), a, b, c, d, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    *out_eax = eax;
    return eax;
    return eax;
}
