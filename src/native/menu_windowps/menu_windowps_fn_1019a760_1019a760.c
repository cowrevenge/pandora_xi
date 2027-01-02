/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a760 */
#define XI_TYPED
#include "menu_windowps_fn_1019a760_1019a760.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FsGlobalConfigMenu_GlobalConfigCallback_1019a7d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "menu_windowps_fn_1019a720_1019a720.h"

void menu_windowps_fn_1019a760(uint32_t pnx_entry, struct o_1019a760_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1019a760_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a797;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a7b0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a7b4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a7b6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a7c7;
        default:
            break;
    }
    self->f_38 = arg2;
    self->f_34 = arg1;
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-16) menu_windowps_fn_1019a720((struct o_1019a720_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = menu_windowps_fn_1019a6e0((struct o_1019a6e0_0 *)self, t1, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = self->f_38;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FsGlobalConfigMenu_GlobalConfigCallback(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    self->f_3c = t6;
    edx = t7;
    ebx = 0u;
    edi = 1u;
L_1019a797:;
E_1019a797:;
    t8 = *(uintptr_t *)(ebx + self->f_3c);
    *out_eax = self->f_3c;
    *out_edx = edx;
    t9 = self->f_3c;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), t8, (*out_edx), 0xbu, t8, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        ecx = self->f_8;
        edx = t11;
        loc_10 = edi;
    E_1019a7b4:;
        loc_14 = 0xbu;
    }
    else
    {
        eax = t10;
        ecx = self->f_8;
        edx = t11;
        loc_10 = edi;
    E_1019a7b0:;
        loc_14 = 0xfu;
    }
E_1019a7b6:;
    (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, loc_14, loc_10, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int32_t)edi) < 14)
    {
        edx = edi;
        ebx = (uint32_t)ebx + 8u;
        edi = (uint32_t)edi + 1u;
        goto L_1019a797;
    }
E_1019a7c7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a760(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) menu_windowps_fn_1019a760(((a0) == 0x1019a797u ? 1u : (a0) == 0x1019a7b0u ? 2u : (a0) == 0x1019a7b4u ? 3u : (a0) == 0x1019a7b6u ? 4u : (a0) == 0x1019a7c7u ? 5u : 0u), (struct o_1019a760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1019a760_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
