/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenu_menu_merit_a_10149c40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "send_0x0BE_merits_wrapper_c_100e4ba0.h"

void MeritConfirmMenu_menu_merit_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (send_0x0BE_merits_wrapper_c(arg1, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371998u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
