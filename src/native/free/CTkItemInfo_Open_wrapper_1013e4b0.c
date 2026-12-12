/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_Open_wrapper_1013e4b0.h"
#include "UI_DockReset_wrapper_1013e480.h"

void CTkItemInfo_Open_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1013e4c0u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e4c0;
    case 0x1013e4d8u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e4d8;
    case 0x1013e4dfu: eax = machine_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e4df;
    default: break;
    }
E_1013e4b0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e3b0u)(4u, 1u, 0u, 0u);
E_1013e4c0:
    *out_eax = arg3;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e200u)(arg1, arg2, arg3, 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1013e4d8:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (UI_DockReset_wrapper((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, edx), 0u);
E_1013e4df:
    *out_esi = in_esi;
    return;
}
