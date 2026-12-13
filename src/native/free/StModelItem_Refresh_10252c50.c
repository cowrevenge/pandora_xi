/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_Refresh_10252c50.h"
#include "Mdl_GetSlotWord0_102702b0.h"
#include "Mdl_SetSlotVisible_10270430.h"

uint32_t StModelItem_Refresh(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10252c59u: ecx = in_ecx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252c59;
    case 0x10252c5eu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252c5e;
    case 0x10252c6cu: eax = in_eax; ecx = in_ecx; esi = machine_esi; goto E_10252c6c;
    case 0x10252c7au: eax = in_eax; ecx = in_ecx; esi = machine_esi; goto E_10252c7a;
    case 0x10252c87u: eax = in_eax; ecx = in_ecx; esi = machine_esi; goto E_10252c87;
    case 0x10252c8fu: eax = in_eax; ecx = in_ecx; esi = machine_esi; goto E_10252c8f;
    case 0x10252c97u: ecx = in_ecx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252c97;
    default: break;
    }
E_10252c50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 == 0u) goto L_10252c97;
    esi = arg_0x4;
E_10252c59:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) == 0u) goto L_10252c97;
E_10252c5e:
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    (Mdl_SetSlotVisible(t2, t1, eax, ecx, 0u, esi), 0u);
    t3 = in_ecx;
    ecx = t3;
E_10252c6c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    *out_eax = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = (Mdl_GetSlotWord0(t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0u);
    eax = t5;
E_10252c7a:
    if ((arg_0x4 & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_10252c8f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10252c87:
    t6 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_10252c8f: ;
E_10252c8f:
    t7 = (eax & 0xffffff00u) | (eax & 0xf7u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t7));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_10252c97: ;
E_10252c97:
    *out_esi = in_esi;
    return 0xffffffffu;
    return eax;
}
