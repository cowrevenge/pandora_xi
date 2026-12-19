/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_GetPeer_10267290.h"

uint32_t CPosPassThru_GetPeer(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edi;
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
;
    switch (pnx_entry)
    {
    case 0x102672aau: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102672aa;
    case 0x102672aeu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102672ae;
    case 0x102672b8u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102672b8;
    case 0x102672ccu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102672cc;
    case 0x102672d8u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102672d8;
    case 0x102672ddu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102672dd;
    case 0x102672e7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102672e7;
    default: break;
    }
E_10267290:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_eax = t2;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    eax = t3;
    edi = t1;
E_102672aa:
    if ((int32_t)eax >= 0) goto L_102672b8;
E_102672ae:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004001u;
L_102672b8: ;
E_102672b8:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1033eeb8u));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))), (uint32_t)(uintptr_t)(t4), 0x1033eeb8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_102672cc:
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7));
    esi = eax;
E_102672d8:
    if ((int32_t)esi >= 0)
    {
        esi = xi_ld32(pnx_sp0 + (-12));
        goto L_102672e7;
    }
    esi = xi_ld32(pnx_sp0 + (-12));
E_102672dd:
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0x80004001u;
L_102672e7: ;
E_102672e7:
    t8 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t8));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0u;
    return eax;
}
