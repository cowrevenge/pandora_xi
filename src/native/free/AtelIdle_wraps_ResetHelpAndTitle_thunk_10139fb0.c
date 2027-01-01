/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void AtelIdle_wraps_ResetHelpAndTitle_thunk(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_2 * 4u + param_1 + 0x1cu));
    if (t1 != 0u) goto L_10139fc2;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_2 * 4u + param_1 + 0x20u));
    if (t2 == 0u) goto L_10139fcf;
L_10139fc2: ;
    xi_st32(XI_PTR(unsigned char *, param_2 * 4u + param_1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_2 * 4u + param_1 + 0x20u), (uint32_t)(0u));
    (TargetMenu_ResetHelpAndTitle(XI_CAST(unsigned char *, param_1), 0u, 0u, 0u, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx), pnx_callee_eax);
L_10139fcf: ;
    return;
}
