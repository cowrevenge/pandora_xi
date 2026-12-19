/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102228b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnKeyDown_102228b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void SortConfirmMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x102228bdu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228bd;
    case 0x102228c0u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228c0;
    case 0x102228c7u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228c7;
    case 0x102228d9u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228d9;
    case 0x102228e1u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228e1;
    case 0x102228e4u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228e4;
    case 0x102228ebu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228eb;
    case 0x102228f0u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228f0;
    case 0x102228f7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102228f7;
    case 0x1022290cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022290c;
    case 0x1022291bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022291b;
    default: break;
    }
E_102228b0:
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_102228d9;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_102228bd:
    if (eax == 1u) goto L_102228e4;
    eax = eax - 1u;
E_102228c0:
    if (xi_ld32(self + (28)) == 0u)
    {
        edx = in_edx;
        goto L_1022291b;
    }
    esi = xi_ld32(self + (28));
E_102228c7:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return;
L_102228d9: ;
E_102228d9:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_102228eb;
E_102228e1:
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1022291b;
    }
L_102228e4: ;
E_102228e4:
    arg_0x4 = (uint32_t)(0u);
L_102228f0: ;
E_102228f0:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (20));
E_102228f7:
        t3 = arg_0x4;
        t4 = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        xi_st32(self + (20), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
E_1022290c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038610cu, edx, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1022291b: ;
E_1022291b:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102228eb: ;
E_102228eb:
    arg_0x4 = (uint32_t)(1u);
    goto L_102228f0;
}
