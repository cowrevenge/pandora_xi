/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t CTkDrawMessageWindow_fn_10163050(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, arg_0x4, 0u, 0u);
    t3 = (*out_edx);
    arg_0x4 = t2;
    *out_edx = t3;
    { *out_edx = t3; return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
}
