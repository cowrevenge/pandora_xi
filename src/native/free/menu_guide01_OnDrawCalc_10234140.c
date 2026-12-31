/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234140 */
#define XI_TYPED
#include "menu_guide01_OnDrawCalc_10234140.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "menu_abisortw_fn_10222110_10222110.h"
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"

/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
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
uintptr_t menu_guide01_OnDrawCalc(uint32_t pnx_entry, struct o_10234140_1 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10234140_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10234140_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1023414a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10234140_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10234158;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10234140_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10234165;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10234140_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10234184;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10234140_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1023418d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10234140_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_102341aa;
        default:
            break;
    }
E_10234140:;
    if (self->f_68 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_68;
        edx = in_edx;
        goto L_10234158;
    }
    eax = (in_eax & 0xffffff00u) | self->f_68;
E_1023414a:;
    *out_edx = in_edx;
    t1 = CTkMenuMng_fn_10087070(-12, (uintptr_t)((struct o_10234140_1 *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10234165;
    }
    eax = t1;
    edx = t2;
L_10234158:;
E_10234158:;
    *out_edx = edx;
    ((XI_AT(-12) menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_10221c90_0 *)self, 0u, edx, out_eax, out_edx)), 0u);
    t3 = (*out_edx);
    self->f_68 = (uint8_t)0u;
    edx = t3;
L_10234165:;
E_10234165:;
    *out_eax = arg1;
    t4 = (XI_AT(-12) menu_abisortw_fn_10222110((struct o_10222110_0 *)self, arg1, eax, out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    t6 = self->f_8;
    *out_edx = t5;
    t7 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t6);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
    E_10234184:;
        if (g_1057847c == 0)
        {
            eax = g_1057847c;
        }
        else
        {
            eax = g_1057847c;
        E_1023418d:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = StringPageDestroyAll(-4, 0u, 0xc5u, 0u, 9u, 0xc5u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = TargetMenu_SetText(-12, g_1057847c, t10, 1u, eax, edx, 0u, out_edx);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
E_102341aa:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_fn_10087070
#undef TargetMenu_SetText
#undef StringPageDestroyAll
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_guide01_OnDrawCalc(((a0) == 0x1023414au ? 1u : (a0) == 0x10234158u ? 2u : (a0) == 0x10234165u ? 3u : (a0) == 0x10234184u ? 4u : (a0) == 0x1023418du ? 5u : (a0) == 0x102341aau ? 6u : 0u), (struct o_10234140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10234140_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
