/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7260 */
#define XI_TYPED
#include "FsTextInput_fn_101b7260_101b7260.h"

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
uint32_t FsTextInput_fn_101b7260(struct o_101b7260_0 *self, uintptr_t a1, uintptr_t a2, struct o_10076ff0_v2252 *a3, uintptr_t a4, uintptr_t a5, uintptr_t a6, uintptr_t eax, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    t1 = (uint32_t)a6;
    t2 = (uint32_t)a5;
    a6 = t1;
    a5 = t2;
    *out_edx = t2;
    return ((uint32_t)FsPhraseConstructor_FsPhraseConstructor_convertPhrase(-64, (uintptr_t)(&self->p_7e30), a4, a5, a6, a1, a2, (uintptr_t)a3, reg_ebp, reg_ebx, reg_edi, t2, reg_esi, &reg_ecx, out_edx));
}

#undef FsPhraseConstructor_FsPhraseConstructor_convertPhrase

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b7260(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FsTextInput_fn_101b7260((struct o_101b7260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10076ff0_v2252 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
