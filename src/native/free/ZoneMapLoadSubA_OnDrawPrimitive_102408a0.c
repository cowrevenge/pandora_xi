/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102408a0 */
#define XI_TYPED
#include "ZoneMapLoadSubA_OnDrawPrimitive_102408a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"

/* not converted yet: CIwConfirm_wraps_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#ifdef XI_STACK
#define CIwConfirm_wraps_GetWindowLocate(sp, a0, a1, a2, a3, a5) (CIwConfirm_wraps_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define CIwConfirm_wraps_GetWindowLocate(sp, a0, a1, a2, a3, a5) (CIwConfirm_wraps_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CIwConfirm_wraps_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CIwConfirm_wraps_GetWindowLocate(sp, ...) (CIwConfirm_wraps_GetWindowLocate)(__VA_ARGS__)
#endif
/* not converted yet: IwMenu_DrawMessageText */
#ifdef XI_JUDGE32
#include "IwMenu_DrawMessageText_1023c040.h"
#ifdef XI_STACK
#define IwMenu_DrawMessageText(sp, a0, a1, a2, a4, a5, a6, a7) (IwMenu_DrawMessageText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define IwMenu_DrawMessageText(sp, a0, a1, a2, a4, a5, a6, a7) (IwMenu_DrawMessageText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void IwMenu_DrawMessageText(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define IwMenu_DrawMessageText(sp, ...) (IwMenu_DrawMessageText)(__VA_ARGS__)
#endif
uintptr_t ZoneMapLoadSubA_OnDrawPrimitive(struct o_102408a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100e87c0_18 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100e87c0_18 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1022f8a0_12 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_8.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_2) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    l_c.f_0 = (uintptr_t)(&l_8);
    g_10669060.a_0[0].f_0 = (uintptr_t)(&self->p_14);
    *out_edx = (uintptr_t)(&l_8);
    t1 = self->f_8;
    CIwConfirm_wraps_GetWindowLocate(-16, (uintptr_t)t1, (uintptr_t)(&l_8), (uintptr_t)(&self->p_14), (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t3;
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_1003e450_2 *)(&l_8));
    t4 = 0u;
    t5 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&g_10669060);
    *out_edx = t5;
    t6 = (IwMenu_DrawMessageText(-24, (uintptr_t)(&g_10669060), (uintptr_t)(&l_8), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

#undef CIwConfirm_wraps_GetWindowLocate
#undef IwMenu_DrawMessageText
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoadSubA_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) ZoneMapLoadSubA_OnDrawPrimitive((struct o_102408a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
