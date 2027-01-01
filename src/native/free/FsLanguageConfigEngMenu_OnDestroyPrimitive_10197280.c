/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnDestroyPrimitive_10197280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsLanguageConfigEngMenu_OnDestroyPrimitive(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x10662778u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662778u));
        reg_eax = in_eax;
        t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), in_edx, reg_esi, (pnx_sp0_src - 0x4u), out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if ((uint8_t)eax != 0u)
        {
            reg_eax = eax;
            *out_edx = edx;
            t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a708u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    return eax;
}
