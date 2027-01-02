/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b72b0 */
#define XI_TYPED
#include "FsTextInput_convertFirstWord_101b72b0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"

uint32_t FsTextInput_convertFirstWord(struct o_101b72b0_0 *self, uint32_t arg4, struct o_101ad4b0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    (XI_AT(-24) FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(0u, (struct o_101ac5e0_1 *)(&self->a_7e30[0]), arg4, 0, (uintptr_t)arg1, arg2, arg3, in_df, arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &pnx_callee_esi));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_convertFirstWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) FsTextInput_convertFirstWord((struct o_101b72b0_0 *)(uintptr_t)(a0), (a1), (struct o_101ad4b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
