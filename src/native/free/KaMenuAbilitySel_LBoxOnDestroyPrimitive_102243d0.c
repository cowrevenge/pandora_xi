/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102243d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_LBoxOnDestroyPrimitive_102243d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "menu_abisortw_fn_10224120_10224120.h"

uint32_t KaMenuAbilitySel_LBoxOnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    menu_abisortw_fn_1021e830(XI_CAST(struct menu_abisortw *, (XI_GLOBAL(uint32_t, 0x10667154u))), (pnx_sp0_src - 0x8u));
    t1 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { pnx_callee_eax = (*out_eax); t3 = (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd2u)) == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd2u));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 8u));
        *out_edx = t7;
        CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t10 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t9, &pnx_callee_eax), pnx_callee_eax); }
        t11 = (*out_edx);
        if ((int32_t)t10 < 0)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) * 4u + 0x70u), (uint32_t)(eax));
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd1u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd1u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd1u));
        *out_eax = eax;
        *out_edx = edx;
        t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103861d0u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
