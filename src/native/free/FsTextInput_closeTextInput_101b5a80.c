/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_closeTextInput_101b5a80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsTextInput_closeTextInput(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101b5a85u: eax = (*out_eax); edx = (*out_edx); goto E_101b5a85;
    case 0x101b5a94u: eax = (*out_eax); edx = (*out_edx); goto E_101b5a94;
    default: break;
    }
E_101b5a80:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (52))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101b5a85:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101b5a94:
    return;
}
