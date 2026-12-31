/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102588c0 */
#define XI_TYPED
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "XiString_Assign_cstr_1018d430.h"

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
void KaBuffData_do_Assign_cstr(struct o_102588c0_0 *self, uintptr_t arg1, struct o_100964a0_v10 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_4 = arg1;
    *out_edx = in_edx;
    ((XI_AT(-16) XiString_Assign_cstr((uintptr_t)(&self->f_8), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    if (((int32_t)arg3) >= 0)
    {
        eax = arg3;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        t3 = ((uint32_t)text_is_vowel(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg2, (*out_edx), out_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    self->f_14 = eax;
    *out_edx = edx;
    return;
}

#undef text_is_vowel

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffData_do_Assign_cstr(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KaBuffData_do_Assign_cstr((struct o_102588c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100964a0_v10 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
