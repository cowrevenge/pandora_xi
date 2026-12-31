/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143630 */
#define XI_TYPED
#include "menu_mp_invnt_OnKeyDown_10143630.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "menu_mp_invnt_close_101425a0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uintptr_t menu_mp_invnt_OnKeyDown(struct o_10143630_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10142410_v76 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
        edx = in_edx;
        goto L_10143697;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 1u;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10143645;
        case 0:
            goto L_10143651;
        case 4:
            goto L_1014365d;
        case 5:
            goto L_1014367c;
        case 2:
            ;
        case 3:
            edx = in_edx;
            goto L_10143697;
        default:
            XI_TRAP(0x14363eu, "switch");
    }
    return 0;
L_10143645:;
    t9 = self->f_14;
    self->f_14 = (uint8_t)((uint8_t)(t9 - 1u));
    ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t9 - 1u));
    return (uint32_t)(((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t9 - 1u)));
L_10143651:;
    t8 = self->f_14;
    self->f_14 = (uint8_t)((uint8_t)(t8 + 1u));
    ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t8 + 1u));
    return (uint32_t)(((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t8 + 1u)));
L_1014365d:;
    t6 = g_10578280;
    arg_0x8 = 0u;
    t7 = t6->f_8;
    arg_0x4 = t7;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, in_edx, out_edx);
L_1014367c:;
    *out_eax = eax;
    t2 = (XI_AT(-8) menu_mp_invnt_close(eax, out_edx));
    t3 = self->f_8;
    *out_edx = t3;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t3, 1u, t2, (*out_edx), out_eax, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10143697:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_invnt_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_mp_invnt_OnKeyDown((struct o_10143630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
