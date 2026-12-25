/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103177b7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_103177b7_103177b7.h"
#include "eh_vector_destructor_cleanup_103177cf.h"

uint32_t free_EH_prolog_fragment_103177b7(uint32_t ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-28)) != 0u)
    {
        return (*out_eax);
    }

    const uint32_t a1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    const uint32_t a2 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    const uint32_t a3 = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    const uint32_t a4 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));

    *out_eax = (eh_vector_destructor_cleanup(0u, XI_CAST(unsigned char *, (*out_ecx)), a1, a2, a3, a4, in_esi, in_fs_base, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), a1, a2, a3, a4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    return (*out_eax);
    return 0u;
}
