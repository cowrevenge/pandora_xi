/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032136f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_FrameUnwindToState_fragment_1032136f_1032136f.h"
#include "FrameUnwindFilter_103213a6.h"

uint32_t free_FrameUnwindToState_fragment_1032136f(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-20));
    *out_eax = FrameUnwindFilter(0u, XI_CAST(unsigned char *, (*out_ecx)), param, (*out_eax), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return (*out_eax);
    return 0u;
}
