/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b72b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_convertFirstWord_101b72b0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"

void FsTextInput_convertFirstWord(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), arg1, arg2, arg3, arg4, 0u, in_df, arg2, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
    return;
}
