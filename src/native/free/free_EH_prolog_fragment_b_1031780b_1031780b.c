/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031780b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_b_1031780b_1031780b.h"
#include "free_EH_prolog_fragment_c_1031782d_1031782d.h"

uint32_t free_EH_prolog_fragment_b_1031780b(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 20u))));
    *out_eax = free_EH_prolog_fragment_c_1031782d(0u, XI_CAST(unsigned char *, (*out_ecx)), param, (*out_eax), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    /* After the call and pop ecx: eax is whatever FUN_1031782d left in it. */
    return (*out_eax);
    return 0u;
}
