/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_to_string_10069a50.h"
#include "fn_10312031_10312031.h"

uint32_t script_value_to_string(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 4u) goto L_10069aaa;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    switch (eax)
    {
    case 0: case 1: goto L_10069a5f;
    case 2: goto L_10069a7a;
    case 3: goto L_10069a9a;
    case 4: goto L_10069aa7;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10069a5f: ;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047bf64u, 0x10352ff0u, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
    return 0x1047bf64u;
L_10069a7a: ;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_dlo((double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))))); xi_st32(pnx_sp0 + (-4), (uint32_t)(cow_dhi((double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047bf64u, 0x10353bacu, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
    return 0x1047bf64u;
L_10069a9a: ;
    XI_GLOBAL(uint8_t, 0x1047bf64u) = (uint8_t)(0u);
    return 0x1047bf64u;
L_10069aa7: ;
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
L_10069aaa: ;
    return 0u;
}
