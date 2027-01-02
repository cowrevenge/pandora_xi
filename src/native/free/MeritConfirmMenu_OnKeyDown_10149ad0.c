/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149ad0 */
#define XI_TYPED
#include "MeritConfirmMenu_OnKeyDown_10149ad0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_sortyn_fn_10222770_10222770.h"

uintptr_t MeritConfirmMenu_OnKeyDown(uint32_t pnx_entry, struct o_10145ca0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10145ca0_0 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149ae1;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149af2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149b08;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149b3d;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149b40;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149b64;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10149b82;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = (uint32_t)in_eax;
        edx = in_edx;
        goto L_10149b82;
    }
E_10149ae1:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)g_10578408);
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        edi = t1;
        goto L_10149b08;
    }
    edx = t2;
E_10149af2:;
    t3 = self->a_0[0].f_8_4;
    *out_edx = edx;
    t4 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return t4;
L_10149b08:;
E_10149b08:;
    t6 = (((uint16_t)arg2) != 1u) + 0x264u;
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    t7 = StringPageDestroyAll((void *)(*out_ecx), t6, (*out_edx), 0xeu, t6, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0x82u, (*out_edx), 0xdu, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        eax = t10;
        edx = t11;
        esi = t7;
        goto L_10149b64;
    }
    eax = t10;
    edx = t11;
    esi = t7;
E_10149b3d:;
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        goto L_10149b82;
    }
E_10149b40:;
    self->a_0[0].f_14_4 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-40) menu_sortyn_fn_10222770((struct o_1014c840_0 *)g_10666ea4, eax, 0u, 0u, (uintptr_t)c_10149c70, edi, esi, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t13;
    return t12;
L_10149b64:;
E_10149b64:;
    self->a_0[0].f_14_4 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-40) menu_sortyn_fn_10222770((struct o_1014c840_0 *)g_10666ea4, eax, 0u, 0u, (uintptr_t)c_10149b90, edi, esi, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_10149b82:;
E_10149b82:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) MeritConfirmMenu_OnKeyDown(((a0) == 0x10149ae1u ? 1u : (a0) == 0x10149af2u ? 2u : (a0) == 0x10149b08u ? 3u : (a0) == 0x10149b3du ? 4u : (a0) == 0x10149b40u ? 5u : (a0) == 0x10149b64u ? 6u : (a0) == 0x10149b82u ? 7u : 0u), (struct o_10145ca0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10145ca0_0 *)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
