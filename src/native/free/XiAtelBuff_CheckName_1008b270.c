/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b270 */
#define XI_TYPED
#include "XiAtelBuff_CheckName_1008b270.h"

/* not converted yet: Actor_CompareNames */
#ifdef XI_JUDGE32
#include "Actor_CompareNames_1008b2b0.h"
#ifdef XI_STACK
#define Actor_CompareNames(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(Actor_CompareNames)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define Actor_CompareNames(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(Actor_CompareNames)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t Actor_CompareNames(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Actor_CompareNames(sp, ...) (Actor_CompareNames)(__VA_ARGS__)
#endif
uintptr_t XiAtelBuff_CheckName(struct o_1008b270_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_78 == 0)
    {
        edx = in_edx;
        goto L_1008b29b;
    }
    t1 = ((uint32_t)Actor_CompareNames(-16, 0x0u, (uintptr_t)(&self->f_7c), (uintptr_t)arg1, (uintptr_t)(&self->f_7c), arg2, in_cf, in_df, in_eax, in_ebp, in_edi, (uintptr_t)arg1, in_esi, in_edi, in_esi, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        edx = t2;
        goto L_1008b29b;
    }
    edx = t2;
    *out_edx = edx;
    return (uintptr_t)(&self->f_74);
L_1008b29b:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

#undef Actor_CompareNames

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CheckName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelBuff_CheckName((struct o_1008b270_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))))
