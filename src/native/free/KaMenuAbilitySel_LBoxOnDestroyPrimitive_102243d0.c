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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_abisortw_fn_1021e830(XI_CAST(struct menu_abisortw *, (XI_GLOBAL(uint32_t, 0x10667154u))), (pnx_sp0_src - 0x8u)), 0u);
    t1 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t3 = (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_sp0_src - 0xcu), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    if (xi_ld8(self + (210)) == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | xi_ld8(self + (210));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (8));
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, eax, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        edx = t8;
    }
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
    }
    else
    {
        t9 = xi_ld32(self + (48));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10224120((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, out_eax), (*out_eax)));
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
            xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (100)) * 4u + 0x70u), (uint32_t)(eax));
        }
    }
    if (xi_ld8(self + (209)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (209));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (209));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103861d0u, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
