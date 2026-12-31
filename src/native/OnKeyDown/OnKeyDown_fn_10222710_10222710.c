/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222710 */
#define XI_TYPED
#include "OnKeyDown_fn_10222710_10222710.h"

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
/* not converted yet: KaListBox_OnKeyDown */
#ifdef XI_JUDGE32
#include "KaListBox_OnKeyDown_10222150.h"
#ifdef XI_STACK
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_OnKeyDown(sp, ...) (KaListBox_OnKeyDown)(__VA_ARGS__)
#endif
uintptr_t OnKeyDown_fn_10222710(uint32_t pnx_entry, struct o_10222710_1 *self, uintptr_t arg2, uintptr_t in_edx, uint32_t in_esi, struct o_10222710_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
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
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1022271f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10222722;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10222733;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1022273a;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10222746;
        default:
            break;
    }
E_10222710:;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        ecx = arg_0x4;
        goto L_1022273a;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    ecx = arg_0x4;
E_1022271f:;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10222733;
    }
E_10222722:;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (KaListBox_OnKeyDown(-16, (uintptr_t)self, ecx, arg2, (*out_edx), out_eax, out_ecx, out_edx), (*out_eax));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return t1;
L_10222733:;
E_10222733:;
    arg_0x4 = 0u;
L_10222746:;
E_10222746:;
    t4 = (uint8_t)arg_0x4;
    *out_eax = eax;
    *out_edx = t4;
    t5 = XI_CALL_AT(-4, (uintptr_t)self->a_18[19], 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
    t6 = (uint32_t)(*out_edx);
    t7 = ((uint32_t)t5 & 0xffffff00u) | self->f_70;
    t8 = self->f_8;
    *out_edx = t6;
    t9 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t8, t7, t7, (*out_edx), out_eax, out_edx);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_1022273a:;
E_1022273a:;
    t3 = self->a_18[6];
    arg_0x4 = (uint32_t)(t3 == 0);
    eax = t3;
    ecx = ((uint32_t)ecx & 0xffffff00u) | (t3 == 0);
    goto L_10222746;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef KaListBox_OnKeyDown
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_fn_10222710(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) OnKeyDown_fn_10222710(((a0) == 0x1022271fu ? 1u : (a0) == 0x10222722u ? 2u : (a0) == 0x10222733u ? 3u : (a0) == 0x1022273au ? 4u : (a0) == 0x10222746u ? 5u : 0u), (struct o_10222710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10222710_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
