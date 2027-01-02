/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233c50 */
#define XI_TYPED
#include "KaListBoxSubA_OnInitialUpdatePrimitive_10233c50.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBoxSubA_do_GetItemDataMenber_10234010.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t KaListBoxSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10233c50_1 *self, uint32_t in_df, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_10233c50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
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
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c5a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c6d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c71;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c8a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c95;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233c99;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233cb3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233cc0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233cc8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10233cdb;
        default:
            break;
    }
    t1 = (XI_AT(-16) menu_abisortw_fn_10221ef0(0u, (struct o_10221ef0_1 *)self, (*out_eax), in_edx, (*out_esi), (*out_eax), (struct o_10221ef0_1 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10233c5a:;
    self->f_64 = (uint8_t)0u;
    self->f_65 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_1057823c, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10233c6d:;
    if (((uint8_t)eax) != 0u)
    {
    E_10233c71:;
        self->f_64 = (uint8_t)1u;
        t5 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        *out_edx = edx;
        t6 = g_1057823c;
        t7 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_10233c8a:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-16) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_10578468, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10233c95:;
    if (((uint8_t)eax) != 0u)
    {
    E_10233c99:;
        self->f_65 = (uint8_t)1u;
        t11 = ((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4;
        *out_edx = g_10578468;
        t12 = g_10578468;
        t13 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, t11, (*out_edx), &pnx_callee_eax, out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10233cb3:;
    self->f_66 = (uint8_t)0u;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
    E_10233cc0:;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            (XI_AT(-24) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t15 = (*out_edx);
        edx = t15;
    }
E_10233cc8:;
    edi = (uintptr_t)(&self->p_68);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = ((XI_AT(-16) KaListBoxSubA_do_GetItemDataMenber((uintptr_t)self, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10233cdb:;
    self->f_88 = (uint8_t)0u;
    self->f_8c = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) KaListBoxSubA_OnInitialUpdatePrimitive(((a0) == 0x10233c5au ? 1u : (a0) == 0x10233c6du ? 2u : (a0) == 0x10233c71u ? 3u : (a0) == 0x10233c8au ? 4u : (a0) == 0x10233c95u ? 5u : (a0) == 0x10233c99u ? 6u : (a0) == 0x10233cb3u ? 7u : (a0) == 0x10233cc0u ? 8u : (a0) == 0x10233cc8u ? 9u : (a0) == 0x10233cdbu ? 10u : 0u), (struct o_10233c50_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10233c50_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
