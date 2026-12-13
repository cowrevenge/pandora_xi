/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "NpcChoiceListMenu_close_1015eb60.h"

void XiEvent_close_query_menu(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100ae3acu: eax = machine_eax; in_edx = machine_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ae3ac;
    case 0x100ae3bcu: eax = machine_eax; edx = machine_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ae3bc;
    case 0x100ae3d7u: eax = machine_eax; edx = machine_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ae3d7;
    case 0x100ae3ddu: eax = machine_eax; edx = machine_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ae3dd;
    default: break;
    }
E_100ae3a0:
    if ((XI_GLOBAL(uint32_t, 0x1047d3ecu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d3ecu));
        edx = in_edx;
    }
    else
    {
E_100ae3ac:
        *out_eax = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

        t2 = (NpcChoiceListMenu_close(XI_CAST(uint32_t *, 0x10621838u), t1), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
E_100ae3bc:
        t4 = (XI_GLOBAL(uint32_t, 0x104886f4u));
        XI_GLOBAL(uint32_t, 0x1047d3ecu) = (uint8_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104898f8u) = (uint8_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104897f4u) = (uint8_t)(0u);
;
        if ((uint8_t)t4 == 2u)
        {
            eax = (eax & 0xffffff00u) | t4;
        }
        else
        {
            eax = (eax & 0xffffff00u) | t4;
E_100ae3d7:
            XI_GLOBAL(uint32_t, 0x104886f4u) = (uint8_t)(0u);
;
        }
    }
E_100ae3dd:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_edx = edx;
    CTkMsgWinData_EventMessageRemoveALL(0u, eax, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
