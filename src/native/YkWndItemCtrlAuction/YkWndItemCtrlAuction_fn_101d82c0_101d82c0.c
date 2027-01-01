/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d82c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d82c0_101d82c0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndItemCtrlAuction_fn_101d82c0(struct YkWndItemCtrlAuction *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x898u)) == 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u));
            t2 = (*out_edx);
            if (t1 == 0u)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8a0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 4u))));
            }
            *out_edx = edx;
            t3 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_ecx);
            t4 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x89eu), (uint16_t)((uint16_t)t3));
            eax = t3;
            edx = t4;
        }
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t7 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, eax, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40(t6, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee3cu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee78u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee64u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee50u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8bcu)) == 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8bcu));
        ecx = t19;
        edx = t20;
        *out_ecx = ecx;
        *out_edx = edx;
        operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8bcu), (uint32_t)(0u));
        ecx = t21;
        edx = t22;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b8u));
        *out_eax = eax;
        *out_edx = edx;
        t23 = operator_delete(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t24 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b8u), (uint32_t)(0u));
        eax = t23;
        edx = t24;
    }
    *out_eax = eax;
    *out_edx = edx;
    t25 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
}
