/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyMember_menu_prty_10205310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "send_0x077_group_change2_100e9420.h"

uint32_t YkWndPartyMember_menu_prty(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x8u), 0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1020533d;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_1020531e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, eax + 0x34u)) & 0x10u) != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        send_0x077_group_change2(XI_CAST(unsigned char *, (*out_ecx)), 0u, eax + 2u, 5u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1020531e;
    }
    eax = t6;
    edx = t8;
L_1020533d: ;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385498u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    return reg_eax;
}
