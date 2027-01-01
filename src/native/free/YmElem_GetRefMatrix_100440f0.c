/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100440f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_GetRefMatrix_100440f0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t YmElem_GetRefMatrix(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x10044102u: eax = in_eax; ecx = (*out_ecx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10044102;
    case 0x10044106u: eax = in_eax; ecx = (*out_ecx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_10044106;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = reg_eax; t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, t1 * 0x20u + t2 + 4u)) != 0u)
    {
        eax = t1 * 0x20u + t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1 * 0x20u + t2 + 4u));
        goto L_10044106;
    }
    E_10044102: ;
    *out_esi = in_esi;
    return 0u;
L_10044106: ;
    E_10044106: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) | 0x1000u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x2cu)), 0x12u, 0u, ecx, 0u, 5u, ecx, 0u, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t3);
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
}
