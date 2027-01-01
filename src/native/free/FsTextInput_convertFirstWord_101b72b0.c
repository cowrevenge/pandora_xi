/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b72b0 */
#define XI_TYPED
#include "FsTextInput_convertFirstWord_101b72b0.h"

/* not converted yet: FsPhraseConstructor_FsPhraseConstructor_convertFirstWord */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"
#ifdef XI_STACK
#define FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_convertFirstWord)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_convertFirstWord)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(sp, ...) (FsPhraseConstructor_FsPhraseConstructor_convertFirstWord)(__VA_ARGS__)
#endif
uint32_t FsTextInput_convertFirstWord(struct o_101b7260_0 *self, uint32_t arg4, struct o_101b72b0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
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
    FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(-24, 0x0u, (uintptr_t)(&self->p_7e30), arg4, 0u, (uintptr_t)arg1, arg2, arg3, in_df, arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &pnx_callee_esi);
    return reg_eax;
}

#undef FsPhraseConstructor_FsPhraseConstructor_convertFirstWord

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_convertFirstWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) FsTextInput_convertFirstWord((struct o_101b7260_0 *)(uintptr_t)(a0), (a1), (struct o_101b72b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
