/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close_10142cc0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "menu_mp_invnt_close_101425a0.h"

void SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (SynthFavoriteToggleMenuSubA_on_key_shared_step(arg1), 0u);
        t2 = machine_edx;
        *out_edx = t2;
        (menu_mp_invnt_close(eax, edx), 0u);
        t3 = machine_edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        *out_edx = t3;
        t5 = (XI_GLOBAL(uint32_t, 0x10578204u));
        t6 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        *out_edx = t7;
        (CTkItemInfo_fn_1013bf40(t5), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        *out_edx = t9;
        t10 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(arg1, eax, 0u, edx, &pnx_callee_eax), 0u);
        t11 = machine_edx;
        t12 = (XI_GLOBAL(uint32_t, 0x10578284u));
        XI_GLOBAL(uint32_t, 0x10371480u) = (uint32_t)(t10);
;
        xi_st32(XI_PTR(unsigned char *, t12) + (28), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return;
}
