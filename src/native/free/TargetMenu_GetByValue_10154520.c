/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154520 */
#define XI_TYPED
#include "TargetMenu_GetByValue_10154520.h"

/* not converted yet: TargetMenu_IndexOf */
#ifdef XI_JUDGE32
#include "TargetMenu_IndexOf_101544f0.h"
#define TargetMenu_IndexOf(a0, a1, a2) ((uintptr_t)(uint32_t)(TargetMenu_IndexOf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t TargetMenu_IndexOf(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: TargetMenu_GetEntryOrEmpty */
#ifdef XI_JUDGE32
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#ifdef XI_STACK
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_GetEntryOrEmpty(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_GetEntryOrEmpty(sp, ...) (TargetMenu_GetEntryOrEmpty)(__VA_ARGS__)
#endif
uintptr_t TargetMenu_GetByValue(struct o_10154520_0 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = TargetMenu_IndexOf((uintptr_t)self, arg1, out_edx);
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10154537;
    }
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_10154537:;
    *out_edx = edx;
    t3 = TargetMenu_GetEntryOrEmpty(-12, (uintptr_t)self, eax, eax, (uintptr_t)self, edx, eax, out_edx);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
    return eax;
}

#undef TargetMenu_IndexOf
#undef TargetMenu_GetEntryOrEmpty

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetByValue(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) TargetMenu_GetByValue((struct o_10154520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
