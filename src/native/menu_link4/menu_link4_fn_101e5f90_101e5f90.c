/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link4_fn_101e5f90_101e5f90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "get_font_by_index_101c8c30.h"

void menu_link4_fn_101e5f90(uint32_t pnx_entry, struct menu_link4 *self, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101e600au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101e600a;
    case 0x101e601eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101e601e;
    case 0x101e6030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e6030;
    case 0x101e6046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); goto E_101e6046;
    case 0x101e604fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); goto E_101e604f;
    case 0x101e6055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); goto E_101e6055;
    case 0x101e6067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e6067;
    case 0x101e606cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e606c;
    case 0x101e607du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_link4 *, machine_esi); goto E_101e607d;
    case 0x101e6089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e6089;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x1e8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0xb04u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)t4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(int16_t)t4;
    t6 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t5), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(int16_t)t4, 1u, (*out_ebx), reg_edi, (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t10 = xi_ld16(pnx_sp0 + (-6));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)(xi_ld16(pnx_sp0 + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t11 = (t6 & 0xffff0000u) | t9;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)t10));
    *out_eax = t11;
    *out_edx = (t8 & 0xffff0000u) | t10;
    t13 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t12), t11, 1u, (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101e601e: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = edx;
        t20 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 1u, (*out_edx), (pnx_sp0_src - 0x20u), 0xeu, 1u, &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
        t22 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
        eax = t20;
        edx = t22;
        loc_18 = t20;
        loc_1c = t22;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101e600a: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 2u, (*out_edx), (pnx_sp0_src - 0x20u), 0xeu, 2u, &pnx_callee_eax, out_ecx, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
        t19 = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
        eax = t16;
        edx = t18;
        loc_18 = t16;
        loc_1c = t19;
    }
    E_101e6030: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), loc_1c, loc_18, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t24 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25u), (uint8_t)(1u));
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t23;
        ecx = (XI_GLOBAL(uint32_t, 0x10663520u));
        edx = t24;
    E_101e6046: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t25 = (YkWndClinkItem_fn_101e34d0(ecx, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t26 = (*out_edx);
        if (t25 == 0u)
        {
            eax = t25;
            edx = t26;
        }
        else
        {
            eax = t25;
            edx = t26;
    E_101e604f: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 2u)) == 4u)
            {
    E_101e6055: ;
                t27 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
                *out_eax = t27;
                *out_edx = edx;
                t28 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, t27, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t29 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25u), (uint8_t)(0u));
                eax = t28;
                edx = t29;
            }
        }
    }
    E_101e6067: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != 0u)
    {
    E_101e606c: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9))));
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t30 = gcItemOneSpeaceGet(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-9)), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x1cu), out_ecx, out_edx);
        t31 = (*out_edx);
        if ((uint8_t)t30 == 0u)
        {
            eax = t30;
            edx = t31;
    E_101e607d: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
            CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 3u, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
    }
    E_101e6089: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return;
}
