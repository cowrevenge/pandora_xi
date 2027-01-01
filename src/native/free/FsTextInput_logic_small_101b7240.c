/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7240 */
#define XI_TYPED
#include "FsTextInput_logic_small_101b7240.h"

/* not converted yet: FsPhraseConstructor_FsPhraseConstructor_build_phrase_text */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_FsPhraseConstructor_build_phrase_text_101ac8a0.h"
#ifdef XI_STACK
#define FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_build_phrase_text)((struct FsPhraseConstructor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsPhraseConstructor_FsPhraseConstructor_build_phrase_text)((struct FsPhraseConstructor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(sp, ...) (FsPhraseConstructor_FsPhraseConstructor_build_phrase_text)(__VA_ARGS__)
#endif
uint32_t FsTextInput_logic_small(struct x_menu_conf1 *arg0, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = arg_0x10;
    *out_edx = arg_0xc;
    arg_0x10 = (uint32_t)(*out_eax);
    arg_0xc = (uint32_t)(*out_edx);
    uintptr_t self = (uint32_t)(*out_ecx) + 0x7e30u;
    uint32_t result = ((uint32_t)FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(-20, self, arg3, (uintptr_t)arg0, arg1, arg2, (uint32_t)(*out_eax), 0u, 0u, (uint32_t)(*out_edx), 0u, out_eax, out_ecx, out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef FsPhraseConstructor_FsPhraseConstructor_build_phrase_text

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_logic_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FsTextInput_logic_small((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
