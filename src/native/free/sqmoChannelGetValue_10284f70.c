/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelGetValue_10284f70.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoChannelGetValue(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10284f7cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10284f7c;
    case 0x10284fa2u: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10284fa2;
    default: break;
    }
E_10284f70:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        goto L_10284fa2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_10284f7c:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b7974u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_esi = in_esi;
    return 0u;
L_10284fa2: ;
E_10284fa2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    *out_esi = in_esi;
    return t3;
    return eax;
}
