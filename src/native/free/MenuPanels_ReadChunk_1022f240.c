/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f240 */
#define XI_TYPED
#include "MenuPanels_ReadChunk_1022f240.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uint32_t MenuPanels_ReadChunk(uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_10662dcc == 0)
    {
        eax = g_10662dcc;
        goto L_1022f275;
    }
    eax = g_10662dcc;
    *out_eax = eax;
    t1 = Scene_GetTableValue(-8, 0x5au, in_edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    t3 = TextInputFiles_ForwardOrExit(-20, 0x0u, g_10662dcc, arg1, t1, (uintptr_t)(&g_10668cc8), 0x200u, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    if (((int32_t)t3) >= 0)
    {
        eax = t3;
        goto L_1022f275;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_1022f275:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef TextInputFiles_ForwardOrExit
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReadChunk(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) MenuPanels_ReadChunk((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
