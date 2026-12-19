/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100440f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_GetRefMatrix_100440f0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t YmElem_GetRefMatrix(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10044102u: eax = in_eax; ecx = (*out_ecx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10044102;
    case 0x10044106u: eax = in_eax; ecx = (*out_ecx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10044106;
    default: break;
    }
E_100440f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, t1 * 0x20u + t2 + 4u)) != 0u)
    {
        eax = t1 * 0x20u + t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1 * 0x20u + t2 + 4u));
        goto L_10044106;
    }
E_10044102:
    *out_esi = in_esi;
    return 0u;
L_10044106: ;
E_10044106:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20)) | 0x1000u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(t3));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
