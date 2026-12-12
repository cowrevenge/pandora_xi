/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"

uint32_t YkWndSearchList_YkWndSearchList_open_name_search(uint32_t pnx_entry, struct YkWndSearchList *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020c39cu: eax = in_eax; self = XI_CAST(struct YkWndSearchList *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c39c;
    case 0x1020c3a5u: eax = in_eax; self = XI_CAST(struct YkWndSearchList *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c3a5;
    case 0x1020c3dcu: eax = in_eax; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c3dc;
    default: break;
    }
E_1020c390:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1020c3dc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1020c39c:
    if (!((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u)) goto L_1020c3dc;
E_1020c3a5:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1020a600u)(1u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10107b40u)((uint32_t)(uintptr_t)(self) + 0x5cu);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10108030u)((uint32_t)(uintptr_t)(self) + 0x5cu);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10108010u)((uint32_t)(uintptr_t)(self) + 0x5cu);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1020a9d0u)(2u, (uint32_t)(uintptr_t)(self) + 0x5cu, 1u, 0u, 0u, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t12 & 0xffffff00u) | 1u;
L_1020c3dc: ;
E_1020c3dc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
