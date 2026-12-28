/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aeb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_Close_101aeb80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t FsSkb_Close(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101aeb9c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037a898u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx));
L_101aeb9c: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037c3c4u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx));
}
