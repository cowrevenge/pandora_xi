/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210f10 */
#define XI_TYPED
#include "menu_holdtime_fn_10210f10_10210f10.h"
#include "YkWndYesno_close_102112b0.h"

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
uint32_t menu_holdtime_fn_10210f10(struct o_10210f10_0 *self, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    struct o_1014e720_v27 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_14 != 0)
    {
        goto L_10210f22;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10210f22:;
    if (((struct o_10079810_v26 *)g_1057876c)->f_68 != 0u)
    {
        eax = g_1057876c;
        ((struct o_10079810_v26 *)eax)->f_68 = (uint16_t)0u;
    }
    self->f_18 = arg2;
    self->f_14 = arg1;
    self->f_1c = arg3;
    self->f_34 = arg5;
    self->f_3c = (uint8_t)0u;
    if (((uint8_t)arg6) != 0u)
    {
        self->f_39 = (uint8_t)self->f_38;
    }
    else
    {
        self->f_39 = (uint8_t)0u;
    }
    self->f_3a = (uint8_t)1u;
    if (arg5 == 0)
    {
        eax = arg5;
        edx = arg3;
    }
    else
    {
        if (g_1057847c == 0)
        {
            eax = arg5;
            edx = arg3;
        }
        else
        {
            ecx = g_1057847c;
            *out_eax = arg5;
            *out_edx = arg3;
            t1 = TargetMenu_SetText(-12, ecx, arg5, 2u, eax, edx, 0u, out_edx);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    self->f_3b = (uint8_t)((uint8_t)arg4);
    self->f_40 = arg7;
    if (arg7 == 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
        self->f_8->f_86 = (uint8_t)1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
        t3 = self->f_8;
        t3->f_86 = (uint8_t)0u;
        edx = (uintptr_t)t3;
    }
    t4 = (-(((uint8_t)((uint32_t)eax)) != 0u)) + 2u;
    *out_eax = t4;
    t5 = (XI_AT(-16) YkWndYesno_close((uintptr_t)self, t4, t4, out_edx));
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_fn_10210f10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
