/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204770_10204770.h"
#include "AllianceList2Menu_do_GetButtonLocate_10204793.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndPartySolo1_fn_10204770(uint32_t pnx_entry, struct YkWndPartySolo1 *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1020477fu: eax = machine_eax; in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1020477f;
    case 0x1020478eu: eax = machine_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1020478e;
    case 0x10010204793u: eax = machine_eax; self = XI_CAST(struct YkWndPartySolo1 *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10010204793;
    default: break;
    }
E_10204770:
    if ((XI_GLOBAL(uint8_t, 0x106643a2u)) != 0xfu)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a2u));
        goto L_10010204793;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a2u));
E_1020477f:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385424u, edx, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_1020478e:
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10010204793: ;
E_10010204793:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    *out_edi = (uint32_t)(uintptr_t)(self);
    AllianceList2Menu_do_GetButtonLocate(0u, 0u, eax, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, 0u, eax, 0u, 0u, in_edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
}
