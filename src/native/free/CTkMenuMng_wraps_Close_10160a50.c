/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

uint32_t CTkMenuMng_wraps_Close(uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u)) + 0x14u));
    if (t1 != 0x101608d0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
        reg_eax = in_eax;
        t2 = menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, ecx), reg_eax, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), 0u, out_edx, &pnx_callee_esi);
        eax = t2;
    }
    return eax;
}
