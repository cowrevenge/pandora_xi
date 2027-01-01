/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102326b0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawCalc_102326b0.h"
#include "MenuPanelsSubD_OnDrawCalc_inner_step_10231a90.h"
#include "menu_abisortw_fn_10222110_10222110.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t MenuPanelsSubD_OnDrawCalc(uint32_t pnx_entry, struct o_102326b0_1 *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, struct o_102326b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102326c2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102326ce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102326e2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102326f3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10232704;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1023270c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10232711;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10232719;
        default:
            break;
    }
    *out_ebx = arg1;
    {
        *out_edx = in_edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t1 = (XI_AT(-16) menu_abisortw_fn_10222110((struct o_10222110_0 *)self, arg1, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)arg1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_102326ce;
    }
    ecx = t2;
    edx = t3;
E_102326c2:;
    if (((struct o_1012cae0_v16 *)g_10664520)->f_3c == 0u)
    {
        goto L_10232704;
    }
    eax = g_10664520;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1012cae0_v16 *)g_10664520)->f_3c;
L_102326ce:;
E_102326ce:;
    *out_ebx = arg1;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t4 = ((uint32_t)CTkInputCtrl_fn_10123a70(-28, 1u, eax, (*out_ebx), (*out_edx), 0x18u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_102326f3;
    }
    eax = t4;
E_102326e2:;
    if (!(((uint32_t)((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_60_4 >> 2u) & 1u))
    {
        edx = (uint32_t)((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_60_4 >> 2u;
        goto L_10232704;
    }
    edx = (uint32_t)((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_60_4 >> 2u;
L_102326f3:;
E_102326f3:;
    self->f_90 = (uint8_t)(self->f_90 == 0u);
L_10232704:;
E_10232704:;
    if (((int32_t)self->a_68[0]) < 5)
    {
        eax = self->a_68[0];
    }
    else
    {
        eax = self->a_68[0];
    E_1023270c:;
        if (((int32_t)eax) <= 6)
        {
        E_10232711:;
            *out_eax = eax;
            *out_edx = edx;
            t6 = (XI_AT(-16) MenuPanelsSubD_OnDrawCalc_inner_step((struct o_10231a90_0 *)self, (*out_edx), arg1, (*out_eax)));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
E_10232719:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) MenuPanelsSubD_OnDrawCalc(((a0) == 0x102326c2u ? 1u : (a0) == 0x102326ceu ? 2u : (a0) == 0x102326e2u ? 3u : (a0) == 0x102326f3u ? 4u : (a0) == 0x10232704u ? 5u : (a0) == 0x1023270cu ? 6u : (a0) == 0x10232711u ? 7u : (a0) == 0x10232719u ? 8u : 0u), (struct o_102326b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_102326b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
