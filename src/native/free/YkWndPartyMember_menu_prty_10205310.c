/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyMember_menu_prty_10205310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void YkWndPartyMember_menu_prty(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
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
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (52)) & 0x10u) != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e9420u)(0u, eax + 2u, 5u);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = NetCellFont_SelectNext(edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385498u, edx, 0u, &pnx_callee_edx), 0u);
    return;
}
