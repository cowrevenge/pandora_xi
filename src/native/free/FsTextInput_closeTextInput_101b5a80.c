/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_closeTextInput_101b5a80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsTextInput_closeTextInput(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101b5a85u: eax = in_eax; edx = machine_edx; goto E_101b5a85;
    case 0x101b5a94u: eax = in_eax; edx = machine_edx; goto E_101b5a94;
    default: break;
    }
E_101b5a80:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (52))))((uint32_t)(uintptr_t)(self)));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_101b5a85:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, edx, 0u, &pnx_callee_edx), 0u);
E_101b5a94:
    return;
}
