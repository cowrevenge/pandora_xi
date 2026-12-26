/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_LBoxOnDestroyPrimitive_1022c990.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

void KaMenuMagicSel_LBoxOnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    (menu_abisortw_fn_1021e830(XI_CAST(struct menu_abisortw *, (XI_GLOBAL(uint32_t, 0x10667a80u))), (pnx_esp - 0x4u)), 0u);
    t1 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t3 = (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    t5 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (8));
    *out_edx = t6;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t5, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
        edx = t7;
    }
    else
    {
        eax = xi_ld32(self + (64));
        edx = t7;
        if (xi_ld8(self + (189)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (189));
            t11 = xi_ld32(self + (48));
            *out_eax = eax;
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (uint32_t)(uintptr_t)((menu_miss00_fn_1022c730((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, out_eax), (*out_eax)));
            t13 = (*out_edx);
            xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (100)) * 4u + 0x98u), (uint32_t)(t12));
            eax = t12;
            edx = t13;
        }
        else
        {
            t8 = xi_ld32(self + (48));
            *out_eax = t8;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (uint32_t)(uintptr_t)((menu_miss00_fn_1022c730((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, out_eax), (*out_eax)));
            t10 = (*out_edx);
            xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (100)) * 4u + 0x74u), (uint32_t)(t9));
            eax = t9;
            edx = t10;
        }
    }
    if (xi_ld32(self + (192)) != 0u)
    {
        esi = xi_ld32(self + (192));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, eax, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return;
}
