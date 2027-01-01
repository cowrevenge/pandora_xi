/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_FindPin_1025ebf0.h"
#include "wide_string_compare_102660f0.h"

uint32_t CBaseRenderer_FindPin(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x1025ebf9u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ebf9;
    case 0x1025ec02u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec02;
    case 0x1025ec11u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec11;
    case 0x1025ec15u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec15;
    case 0x1025ec22u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec22;
    case 0x1025ec26u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec26;
    case 0x1025ec31u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec31;
    case 0x1025ec37u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec37;
    case 0x1025ec41u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec41;
    case 0x1025ec47u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025ec47;
    default: break;
    }

    if (arg3 != 0u) goto L_1025ec02;
    E_1025ebf9: ;
    *out_esi = in_esi;
    return 0x80004003u;
L_1025ec02: ;
    E_1025ec02: ;
    *out_edx = in_edx;
    t1 = wide_string_compare(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg2, 0x10385e28u, arg2);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1025ec11: ;
    if (eax != 0u) goto L_1025ec47;
    E_1025ec15: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1 - 0xcu));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 - 0xcu));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x1cu)), 0x12u, 0u, arg1 - 0xcu, 0u, 1u, eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_1025ec22: ;
    if (eax == 0u) goto L_1025ec37;
    E_1025ec26: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(eax + 0xcu));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)), 0u, 1u, eax + 0xcu);
    t6 = (*out_edx);
    edx = t6;
    E_1025ec31: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec37: ;
    E_1025ec37: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(0u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0u)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, 0u)), 0u, 1u, 0u);
    t7 = (*out_edx);
    edx = t7;
    E_1025ec41: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec47: ;
    E_1025ec47: ;
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80040216u;
}
