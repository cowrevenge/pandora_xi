/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101550b0 */
#define XI_TYPED
#include "text_is_vowel_wrapper_101550b0.h"

/* not converted yet: text_is_vowel */
#ifdef XI_JUDGE32
#include "text_is_vowel_102589b0.h"
#ifdef XI_STACK
#define text_is_vowel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(text_is_vowel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define text_is_vowel(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(text_is_vowel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t text_is_vowel(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define text_is_vowel(sp, ...) (text_is_vowel)(__VA_ARGS__)
#endif
void text_is_vowel_wrapper(struct o_101550b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    if (param_1->f_10 == 0)
    {
        *out_eax = param_1->f_4;
        return;
    }
    uVar1 = ((uint32_t)text_is_vowel(-8, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1->f_10, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = uVar1;
    return;
}

#undef text_is_vowel

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_is_vowel_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) text_is_vowel_wrapper((struct o_101550b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
