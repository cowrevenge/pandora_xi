/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7280 */
#define XI_TYPED
#include "FsTextInput_convertToString_101b7280.h"

/* not converted yet: FsPhraseConstructor_FsPhraseConstructor_convertPhrase */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#ifdef XI_STACK
#define FsPhraseConstructor_FsPhraseConstructor_convertPhrase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase)((struct FsPhraseConstructor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define FsPhraseConstructor_FsPhraseConstructor_convertPhrase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase)((struct FsPhraseConstructor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t FsPhraseConstructor_FsPhraseConstructor_convertPhrase(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_FsPhraseConstructor_convertPhrase(sp, ...) (FsPhraseConstructor_FsPhraseConstructor_convertPhrase)(__VA_ARGS__)
#endif
uint32_t FsTextInput_convertToString(struct o_101b7260_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = arg3;
    t1 = ((uint32_t)FsPhraseConstructor_FsPhraseConstructor_convertPhrase(-28, (uintptr_t)(&self->p_7e30), arg2, arg5, arg6, arg3, arg4, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &reg_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

#undef FsPhraseConstructor_FsPhraseConstructor_convertPhrase

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_convertToString(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) FsTextInput_convertToString((struct o_101b7260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
