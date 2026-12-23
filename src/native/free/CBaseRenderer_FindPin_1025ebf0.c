/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_FindPin_1025ebf0.h"
#include "wide_string_compare_102660f0.h"

uint32_t CBaseRenderer_FindPin(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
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
E_1025ebf0:
    if (arg3 != 0u) goto L_1025ec02;
E_1025ebf9:
    *out_esi = in_esi;
    return 0x80004003u;
L_1025ec02: ;
E_1025ec02:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(wide_string_compare((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0x10385e28u, arg2));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1025ec11:
    if (eax != 0u) goto L_1025ec47;
E_1025ec15:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 - 0xcu), (uint32_t)(uintptr_t)(eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1025ec22:
    if (eax == 0u) goto L_1025ec37;
E_1025ec26:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax + 0xcu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (12))), (uint32_t)(uintptr_t)(eax + 0xcu));
    t6 = (*out_edx);
    edx = t6;
E_1025ec31:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec37: ;
E_1025ec37:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0u) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0u) + (0))), 0u);
    t7 = (*out_edx);
    edx = t7;
E_1025ec41:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec47: ;
E_1025ec47:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80040216u;
    return eax;
}
