/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolValiHandleGet_100efd20.h"

uint32_t gcPolValiHandleGet(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x100efd3bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_100efd3b;
    case 0x100efd4du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd4d;
    case 0x100efd59u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd59;
    case 0x100efd5bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd5b;
    case 0x100efd61u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd61;
    case 0x100efd67u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd67;
    case 0x100efd6cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd6c;
    case 0x100efd72u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd72;
    case 0x100efd77u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd77;
    case 0x100efd8cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100efd8c;
    default: break;
    }
E_100efd20:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (79532), (uint32_t)(0u));
    eax = t1;
    edx = in_edx;
    esi = 0u;
    loc_2c = in_ebx;
    loc_30 = in_esi;
L_100efd3b: ;
E_100efd3b:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t2 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100efd6c;
    }
    edx = t3;
E_100efd4d:
    if (!(xi_ld32(pnx_sp0 + (-40)) & 1u))
    {
        eax = xi_ld32(pnx_sp0 + (-40)) & 1u;
        goto L_100efd6c;
    }
E_100efd59:
    eax = 0u;
L_100efd5b: ;
E_100efd5b:
    if (!(xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))) & 1u)) goto L_100efd67;
E_100efd61:
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        goto L_100efd5b;
    }
    eax = eax + 1u;
L_100efd67: ;
E_100efd67:
    if (eax != 8u) goto L_100efd72;
L_100efd6c: ;
E_100efd6c:
    if ((int32_t)(esi + 1u) < 64)
    {
        esi = esi + 1u;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_100efd3b;
    }
    esi = esi + 1u;
L_100efd72: ;
E_100efd72:
    if (esi != 0x40u) goto L_100efd8c;
E_100efd77:
    t4 = xi_ld32(pnx_sp0 + (-44));
    t5 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0xffffffffu));
    *out_ebx = t4;
    *out_esi = t5;
    return 0xffffffffu;
L_100efd8c: ;
E_100efd8c:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    return esi;
    return eax;
}
