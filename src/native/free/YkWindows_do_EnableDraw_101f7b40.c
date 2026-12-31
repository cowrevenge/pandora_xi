/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7b40 */
#define XI_TYPED
#include "YkWindows_do_EnableDraw_101f7b40.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"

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
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_EnableDraw */
#ifdef XI_JUDGE32
#include "KaListBox_EnableDraw_10221c70.h"
#ifdef XI_STACK
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_EnableDraw(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_EnableDraw(sp, ...) (KaListBox_EnableDraw)(__VA_ARGS__)
#endif
uintptr_t YkWindows_do_EnableDraw(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101f7b40_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10668ed8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10668ed8;
        *out_eax = in_eax;
        t1 = (KaListBox_EnableDraw(-4, (uintptr_t)((struct o_101f7b40_t3 *)ecx), in_edx, out_eax, out_edx), (*out_eax));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = g_10668ed8;
        ((XI_AT(-4) KaListBox_EnableDrawScroll((struct o_10221c60_0 *)t3, eax, out_ecx, out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (g_1057847c == 0)
        {
            eax = g_1057847c;
            edx = t5;
        }
        else
        {
            eax = g_1057847c;
            ecx = t4;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            t6 = StringPageDestroyAll(0, 0u, 0xddu, 0u, 9u, 0xddu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = TargetMenu_SetText(-12, g_1057847c, t6, 2u, eax, edx, 0u, out_edx);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef TargetMenu_SetText
#undef StringPageDestroyAll
#undef KaListBox_EnableDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_do_EnableDraw(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWindows_do_EnableDraw((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
