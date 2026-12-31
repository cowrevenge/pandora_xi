/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4d40 */
#define XI_TYPED
#include "FsMacroEditOne_OnRecvRequest_101a4d40.h"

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
uintptr_t FsMacroEditOne_OnRecvRequest(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 8u)
    {
        goto L_101a4d55;
    }
    if (arg1 == 0x20u)
    {
        goto L_101a4d55;
    }
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a4d64;
    }
L_101a4d55:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TargetMenu_SetText(-12, g_1057847c, 0u, 2u, eax, edx, 0u, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_101a4d64:;
    *out_edx = edx;
    return eax;
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_OnRecvRequest(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroEditOne_OnRecvRequest((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
