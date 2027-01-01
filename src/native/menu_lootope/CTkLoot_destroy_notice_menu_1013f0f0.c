/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t CTkLoot_destroy_notice_menu(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x164u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x164u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x164u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            t1 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), eax, 1u, eax, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
            eax = t1;
        }
    }
    return eax;
}
