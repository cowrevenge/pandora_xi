/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e68a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetCurData_101e68a0.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

uint32_t menu_do_GetCurData(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e68b7u: ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101e68b7;
    case 0x101e68d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101e68d5;
    case 0x101e68efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_101e68ef;
    case 0x101e68f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101e68f8;
    default: break;
    }
E_101e68a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663524u))));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = 0u;
        loc_c = in_esi;
        goto L_101e68f8;
    }
    edx = t2;
    esi = t1;
E_101e68b7:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t3 = YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(XI_CAST(struct YkWndClinkList *, arg1), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_eax);
    t4 = in_ecx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        loc_c = in_esi;
        goto L_101e68f8;
    }
    ecx = t4;
E_101e68d5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5))));
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 0x40u));
    *out_eax = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = linkshell_slot_list_contains(esi + 0x40u, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-5)), eax);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101e68f8;
    }
    eax = t6;
E_101e68ef:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
L_101e68f8: ;
E_101e68f8:
    *out_esi = loc_c;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
