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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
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
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (52)) & 0x10u) != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        send_0x077_group_change2(XI_CAST(unsigned char *, (*out_ecx)), 0u, eax + 2u, 5u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = NetCellFont_SelectNext(edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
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
    pnx_esp = pnx_sp0_src - 0x0u;
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385498u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
}
