/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a710 */
#define XI_TYPED
#include "KaListBox_do_GetInstance_1022a710.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

uintptr_t KaListBox_do_GetInstance(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n22554 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_n22554 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_101bb4b0_v111 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_10154550_r *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    struct o_10154550_r *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10154a00_0 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (((int32_t)arg_0x4) < 0)
    {
        ebx = in_ebx;
    }
    else
    {
        edi = arg_0x4;
        l_34.f_0 = in_ebx;
        l_38.f_0 = edi;
        {
            pnx_callee_eax = in_eax;
            *out_ecx = self;
            *out_edx = in_edx;
            t1 = ((XI_AT(-60) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb4b0_v111 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)t1, l_38.f_0, reg_eax, (uintptr_t)t1, (*out_edx), l_38.f_0, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        arg_0x4 = (uintptr_t)t3;
        if (edi == ((struct o_1022a710_0 *)self)->f_70)
        {
            edx = t5;
        }
        else
        {
            eax = ((struct o_1022a710_0 *)self)->f_70;
            ecx = t4;
            edx = t5;
            l_38.f_0 = self + 0x64u;
            l_3c.f_0 = edi;
            {
                pnx_callee_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t6 = ((XI_AT(-64) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10154a00_0 *)pnx_callee_eax));
            }
            t7 = (*out_edx);
            *out_edx = t7;
            {
                pnx_callee_eax = reg_eax;
                t8 = ((XI_AT(-64) XiString_Assign_cstr_wrapper_a(t6, l_3c.f_0, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, self + 0x64u)), (uint32_t)pnx_callee_eax);
            }
            t9 = (*out_edx);
            if (((uint8_t)t8) != 0u)
            {
                edx = t9;
                ((struct o_1022a710_0 *)self)->f_70 = edi;
            }
            else
            {
                eax = t8;
                edx = t9;
                *out_edx = edx;
                XiString_XiString_clear((struct o_1018d3d0_0 *)(self + 0x64u), reg_eax, (*out_edx), out_ecx, out_edx);
                t10 = (*out_edx);
                ((struct o_1022a710_0 *)self)->f_70 = 0xffffffffu;
                edx = t10;
            }
        }
        l_38.f_0 = 0u;
        l_3c.f_0 = 0x10u;
        l_40.f_0 = 0x32u;
        l_44.f_0 = 0x28u;
        l_48.f_0 = 0x14u;
        l_4c.f_0 = 0x20u;
        t11 = (uint32_t)((struct o_1022a710_0 *)self)->f_8 + 0xc4u;
        l_50.f_0 = (uint32_t)t11;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-84) MenuPanelsSubC_do_ctor((struct o_10233130_0 *)(&l_28), t11, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t12 = (uint32_t)(*out_edx);
        l_38.f_0 = 0u;
        *out_edx = t12;
        {
            pnx_callee_eax = reg_eax;
            t13 = (XiString_c_str((struct o_1018d470_0 *)(self + 0x64u), &pnx_callee_eax), pnx_callee_eax);
        }
        t14 = (uint32_t)(*out_edx);
        l_3c.f_0 = t13;
        t15 = ((struct o_10154550_r *)arg_0x4);
        l_40.f_0 = (uintptr_t)t15;
        *out_edx = t14;
        {
            pnx_callee_eax = reg_eax;
            t16 = ((XI_AT(-68) MenuPanelsSubC_do_GetTableEntry(0u, (struct o_10233190_1 *)(&l_28), t15, t13, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (*out_ebx), reg_edi, (struct o_10233190_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t17 = (uint32_t)(*out_edx);
        (XI_AT(-56) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(&l_28), reg_eax, (*out_edx)));
        ebx = l_34.f_0;
    }
    *out_ebx = ebx;
    return reg_eax;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) KaListBox_do_GetInstance((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
