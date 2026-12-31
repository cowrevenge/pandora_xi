/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc830 */
#define XI_TYPED
#include "YkWndBank_OnDestroy_101dc830.h"
#include "YkWndBank_free_list_101dc1d0.h"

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
/* not converted yet: YkWndItem_Close */
#ifdef XI_JUDGE32
#include "YkWndItem_Close_101f2600.h"
#ifdef XI_STACK
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndItem_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItem_Close(sp, ...) (YkWndItem_Close)(__VA_ARGS__)
#endif
/* not converted yet: YkWndBank_close_and_reposition */
#ifdef XI_JUDGE32
#include "YkWndBank_close_and_reposition_101f2640.h"
#ifdef XI_STACK
#define YkWndBank_close_and_reposition(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndBank_close_and_reposition)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkWndBank_close_and_reposition(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndBank_close_and_reposition)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkWndBank_close_and_reposition(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBank_close_and_reposition(sp, ...) (YkWndBank_close_and_reposition)(__VA_ARGS__)
#endif
uintptr_t YkWndBank_OnDestroy(struct o_101dc830_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    struct o_101dc830_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        TargetMenu_SetText(-12, ecx, 0u, 2u, eax, edx, 0u, out_edx);
    }
    t1 = self->f_8;
    *out_edx = t1;
    XI_CALL_AT(-4, (uintptr_t)(*self->f_58)->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self->f_58, (uintptr_t)t1);
    t2 = (*out_edx);
    *out_eax = (uintptr_t)(*self->f_58);
    *out_edx = t2;
    t3 = *self->f_58;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self->f_58);
    t5 = (*out_edx);
    if (t4 != 0x11u)
    {
        eax = t4;
        ecx = g_10663740;
        edx = t5;
        goto L_101dc872;
    }
    eax = t4;
    ecx = g_10663740;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (YkWndBank_close_and_reposition(-8, ecx, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx, &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return (XI_AT(-4) YkWndBank_free_list((struct o_101dc1d0_0 *)self, t7, out_eax));
L_101dc872:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = YkWndItem_Close(-4, ecx, 0u, 0u, 0u, 0u, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return (XI_AT(-4) YkWndBank_free_list((struct o_101dc1d0_0 *)self, t9, out_eax));
}

#undef TargetMenu_SetText
#undef YkWndItem_Close
#undef YkWndBank_close_and_reposition

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnDestroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndBank_OnDestroy((struct o_101dc830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
