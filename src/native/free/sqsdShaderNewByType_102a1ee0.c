/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdShaderNewByType_102a1ee0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqsdShaderNewByType(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102a1ef1u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1ef1;
    case 0x102a1ef8u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1ef8;
    case 0x102a1efdu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a1efd;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bd440u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return 0u;
    return eax;
}
