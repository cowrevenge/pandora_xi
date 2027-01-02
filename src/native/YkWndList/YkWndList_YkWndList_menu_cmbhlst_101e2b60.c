/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2b60 */
#define XI_TYPED
#include "YkWndList_YkWndList_menu_cmbhlst_101e2b60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndList_YkWndList_menu_cmbhlst(uint32_t pnx_entry, struct o_101e2b60_1 *self, uintptr_t *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, struct o_101e2b60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_n22232 **t14;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e2b70;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e2bbe;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e2bdf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e2c05;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e2c0b;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_101e2b70:;
        self->f_54 = arg3;
        self->f_58 = (uintptr_t)arg1;
        self->f_50 = arg2;
        t1 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xbu, arg2);
        *out_edx = *arg1;
        t2 = *arg1;
        t3 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t2)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        *out_eax = *arg1;
        t5 = *arg1;
        t6 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t5)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        self->f_16_2 = (uint16_t)((uint16_t)t6);
        self->f_30 = t3;
        self->f_26 = (uint16_t)0x12u;
        *out_edx = *arg1;
        t7 = *arg1;
        t8 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t7)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t9 = (*out_edx);
        self->f_40 = t8;
        *out_eax = *arg1;
        *out_edx = t9;
        t10 = *arg1;
        t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t10)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            eax = t11;
            edx = t13;
        }
        else
        {
            eax = t11;
            ecx = t12;
            edx = t13;
        E_101e2bbe:;
            *out_eax = eax;
            t14 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22232 **)pnx_callee_eax));
            t15 = (*t14)->f_6b0;
            self->f_49 = (uint8_t)1u;
            self->f_34 = t15;
            self->f_2e = (uint8_t)0u;
            self->f_2f = (uint8_t)6u;
            eax = (uintptr_t)t14;
            edx = t15;
        }
    E_101e2bdf:;
        self->f_2c = (uint8_t)0u;
        self->f_2d = (uint8_t)3u;
        self->f_47 = (uint8_t)1u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f2ec), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (self->f_8 != 0)
        {
            esi = self->f_8;
        E_101e2c05:;
            ((struct o_10134250_v558 *)esi)->f_38 = (uint16_t)0x81u;
        }
    }
E_101e2c0b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_YkWndList_menu_cmbhlst(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) YkWndList_YkWndList_menu_cmbhlst(((a0) == 0x101e2b70u ? 1u : (a0) == 0x101e2bbeu ? 2u : (a0) == 0x101e2bdfu ? 3u : (a0) == 0x101e2c05u ? 4u : (a0) == 0x101e2c0bu ? 5u : 0u), (struct o_101e2b60_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_101e2b60_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
