/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230370 */
#define XI_TYPED
#include "menu_quest00_OnDestroyPrimitive_10230370.h"
#include "FsConfig_setConfigValue_wrapper_10230350.h"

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
/* not converted yet: menu_abisortw_fn_10221f20 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10221f20_10221f20.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10221f20(sp, a0, a1, a3, a4) (menu_abisortw_fn_10221f20)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define menu_abisortw_fn_10221f20(sp, a0, a1, a3, a4) (menu_abisortw_fn_10221f20)((struct menu_abisortw *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void menu_abisortw_fn_10221f20(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10221f20(sp, ...) (menu_abisortw_fn_10221f20)(__VA_ARGS__)
#endif
uintptr_t menu_quest00_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10230370_1 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10230370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((struct o_10230370_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10230379;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1023037e;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1023038d;
        default:
            break;
    }
E_10230370:;
    t1 = self->f_68;
    if (t1 != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10230379:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = ((XI_AT(-8) FsConfig_setConfigValue_wrapper((uintptr_t)self, out_eax, out_edx)), (uint32_t)(*out_eax));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_1023037e:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = TargetMenu_SetText(-16, g_1057847c, 0u, 2u, eax, edx, 0u, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1023038d:;
    *out_esi = in_esi;
    *out_edx = edx;
    menu_abisortw_fn_10221f20(0, (uintptr_t)self, edx, out_eax, out_edx);
    return (*out_eax);
}

#undef TargetMenu_SetText
#undef menu_abisortw_fn_10221f20
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_quest00_OnDestroyPrimitive(((a0) == 0x10230379u ? 1u : (a0) == 0x1023037eu ? 2u : (a0) == 0x1023038du ? 3u : 0u), (struct o_10230370_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10230370_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
