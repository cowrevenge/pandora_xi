/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206780 */
#define XI_TYPED
#include "TextEntryPromptMenu_confirm_10206780.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndPasswd_Clear_10206420.h"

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
/* not converted yet: YkWndPasswd_OnDestroyPrimitive */
#ifdef XI_JUDGE32
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"
#ifdef XI_STACK
#define YkWndPasswd_OnDestroyPrimitive(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YkWndPasswd_OnDestroyPrimitive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YkWndPasswd_OnDestroyPrimitive(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YkWndPasswd_OnDestroyPrimitive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YkWndPasswd_OnDestroyPrimitive(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPasswd_OnDestroyPrimitive(sp, ...) (YkWndPasswd_OnDestroyPrimitive)(__VA_ARGS__)
#endif
uintptr_t TextEntryPromptMenu_confirm(uint32_t pnx_entry, struct o_10206780_1 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10206780_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10206790;
        case 2:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1020679f;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067a8;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067af;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067b9;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067bc;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067c3;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067d3;
        case 9:
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067d7;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067e4;
        case 11:
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067e8;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067f5;
        case 13:
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102067f9;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10206806;
        default:
            break;
    }
E_10206780:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = (uint32_t)in_edx;
        goto L_10206806;
    }
E_10206790:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_102067f9;
        case 1:
            goto L_102067e8;
        case 2:
            goto L_102067d7;
        case 14:
            goto L_1020679f;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_10206806;
        default:
            XI_TRAP(0x206798u, "switch");
    }
    return 0;
L_1020679f:;
E_1020679f:;
    (YkWndPasswd_OnDestroyPrimitive(-12, 0x0u, (uintptr_t)self, 1u, in_edx, in_esi, in_esi, 1u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    edx = t8;
E_102067a8:;
    if (self->a_0[0].f_1c == 0)
    {
        eax = self->a_0[0].f_1c;
    }
    else
    {
        eax = self->a_0[0].f_1c;
    E_102067af:;
        t9 = self->a_0[0].f_20;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&self->a_0[0].f_24);
        t10 = XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)t9, (uintptr_t)(&self->a_0[0].f_24));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_102067b9:;
    }
E_102067bc:;
    *out_eax = eax;
    t12 = (uint32_t)((uint32_t)(YkWndPasswd_Clear((struct o_10206420_0 *)self), 0u));
    eax = t12;
E_102067c3:;
    t13 = self->a_0[0].f_8;
    *out_edx = t13;
    t14 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t13, 1u, eax, (*out_edx), out_eax, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_102067d3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067d7:;
E_102067d7:;
    *out_edx = in_edx;
    t6 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102067e4:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067e8:;
E_102067e8:;
    *out_edx = in_edx;
    t4 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102067f5:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067f9:;
E_102067f9:;
    *out_edx = in_edx;
    t2 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10206806:;
E_10206806:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef YkWndPasswd_OnDestroyPrimitive
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_confirm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) TextEntryPromptMenu_confirm(((a0) == 0x10206790u ? 1u : (a0) == 0x1020679fu ? 2u : (a0) == 0x102067a8u ? 3u : (a0) == 0x102067afu ? 4u : (a0) == 0x102067b9u ? 5u : (a0) == 0x102067bcu ? 6u : (a0) == 0x102067c3u ? 7u : (a0) == 0x102067d3u ? 8u : (a0) == 0x102067d7u ? 9u : (a0) == 0x102067e4u ? 10u : (a0) == 0x102067e8u ? 11u : (a0) == 0x102067f5u ? 12u : (a0) == 0x102067f9u ? 13u : (a0) == 0x10206806u ? 14u : 0u), (struct o_10206780_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10206780_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
