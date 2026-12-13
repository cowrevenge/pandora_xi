/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "linkshell_format_chat_prefix_100e3750.h"
#include "fn_10312031_10312031.h"

void linkshell_format_chat_prefix(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    if ((uint8_t)arg3 != 0u) goto L_100e379e;
    if ((uint8_t)arg2 != 5u) goto L_100e3777;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x10361d9cu, 0x10361d9cu, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_100e3777: ;
    if ((uint8_t)arg2 != 0x1bu) goto L_100e378b;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x10361d98u, 0x10361d98u, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_100e378b: ;
    if ((uint8_t)arg2 == 0x1eu)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x10361d94u, 0x10361d94u, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    }
L_100e379e: ;
    return;
}
