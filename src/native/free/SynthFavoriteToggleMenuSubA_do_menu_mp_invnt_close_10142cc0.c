/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close_10142cc0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "menu_mp_invnt_close_101425a0.h"

uint32_t SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (SynthFavoriteToggleMenuSubA_on_key_shared_step(arg1), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        (menu_mp_invnt_close(eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        *out_edx = t3;
        t5 = (XI_GLOBAL(uint32_t, 0x10578204u));
        t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, (*out_edx), (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        *out_edx = t7;
        (CTkItemInfo_fn_1013bf40(t5, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(arg1, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t11 = (*out_edx);
        t12 = (XI_GLOBAL(uint32_t, 0x10578284u));
        XI_GLOBAL(uint32_t, 0x10371480u) = (uint32_t)(t10);
;
        xi_st32(XI_PTR(unsigned char *, t12) + (28), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}
