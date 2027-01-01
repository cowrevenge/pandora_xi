/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5420 */
#define XI_TYPED
#include "FsMacroEditTwo_OnRecvRequest_101a5420.h"

/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
void FsMacroEditTwo_OnRecvRequest(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (param_1 == 8u)
    {
        goto L_101a5435;
    }
    if (param_1 == 0x20u)
    {
        goto L_101a5435;
    }
    if (param_1 != 0x800u)
    {
        eax = param_1;
        edx = in_edx;
        goto L_101a5444;
    }
L_101a5435:;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = ((uint32_t)TargetMenu_SetText(-12, g_1057847c, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_101a5444:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a1) FsMacroEditTwo_OnRecvRequest((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
