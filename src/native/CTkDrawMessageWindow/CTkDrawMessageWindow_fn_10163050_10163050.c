/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t CTkDrawMessageWindow_fn_10163050(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg_0x4));
    t3 = (*out_edx);
    arg_0x4 = (uint32_t)(t2);
    *out_edx = t3;
    return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, t3), 0x10621838u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx));        
}
