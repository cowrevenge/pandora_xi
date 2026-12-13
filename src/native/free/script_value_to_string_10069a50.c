/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_to_string_10069a50.h"
#include "fn_10312031_10312031.h"

uint32_t script_value_to_string(unsigned char *self, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (4)) > 4u) goto L_10069aaa;
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10069ab0u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10069a5fu: goto L_10069a5f;
    case 0x10069a7au: goto L_10069a7a;
    case 0x10069a9au: goto L_10069a9a;
    case 0x10069aa7u: goto L_10069aa7;
    default: XI_TRAP(0x10069a58u, "switch");
    }
    return 0;
L_10069a5f: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x1047bf64u), 0x10352ff0u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0x1047bf64u;
L_10069a7a: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0x1047bf64u, XI_CAST(unsigned char *, 0x10353bacu), (uint32_t)(uintptr_t)(cow_dlo((double)xi_ldf32(self + (0)))), (uint32_t)(uintptr_t)(cow_dhi((double)xi_ldf32(self + (0)))), eax, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0x1047bf64u;
L_10069a9a: ;
    XI_GLOBAL(uint32_t, 0x1047bf64u) = (uint8_t)(0u);
;
    return 0x1047bf64u;
L_10069aa7: ;
    return xi_ld32(self + (0));
L_10069aaa: ;
    return 0u;
    return eax;
}
