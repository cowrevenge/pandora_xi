/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdShaderNewByType_102a1ee0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqsdShaderNewByType(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102a1ef1u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1ef1;
    case 0x102a1ef8u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1ef8;
    case 0x102a1efdu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1efd;
    default: break;
    }
E_102a1ee0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0xf0001u > 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0xf0001u;
        goto L_102a1efd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 0xf0001u;
E_102a1ef1:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a1f24u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a1ef8u: goto L_102a1ef8;
    default: XI_TRAP(0x102a1ef1u, "switch");
    }
    return 0;
L_102a1ef8: ;
E_102a1ef8:
    *out_esi = in_esi;
    return arg1 + 0x14u;
L_102a1efd: ;
E_102a1efd:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (sq_debug_printf(0x103bd440u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return 0u;
    return eax;
}
