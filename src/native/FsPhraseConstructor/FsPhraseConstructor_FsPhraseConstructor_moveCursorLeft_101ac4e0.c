/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac4e0 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.h"

/* not converted yet: FsPhraseConstructor_fn_1018fb00 */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"
#ifdef XI_STACK
#define FsPhraseConstructor_fn_1018fb00(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(FsPhraseConstructor_fn_1018fb00)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define FsPhraseConstructor_fn_1018fb00(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(FsPhraseConstructor_fn_1018fb00)((a0), (struct FsPhraseConstructor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t FsPhraseConstructor_fn_1018fb00(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_fn_1018fb00(sp, ...) (FsPhraseConstructor_fn_1018fb00)(__VA_ARGS__)
#endif
void FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(struct o_101ac4e0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_a58;
    t2 = self->f_888;
    *out_eax = t1;
    {
        l_c.f_0 = t2;
        pnx_callee_eax = (*out_eax);
        t3 = FsPhraseConstructor_fn_1018fb00(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&self->a_74[404]), t1, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    }
    t4 = (uint32_t)self->f_a58 - (uint32_t)t3;
    t5 = self->f_a58;
    self->f_a58 = t4;
    if (((int32_t)((uint32_t)t5 - (uint32_t)t3)) < 0)
    {
        self->f_a58 = 0u;
    }
    return;
}

#undef FsPhraseConstructor_fn_1018fb00
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(a0, a1, a2, a3) (XI_SP(a1) FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct o_101ac4e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
