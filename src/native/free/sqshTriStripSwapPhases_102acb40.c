/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripSwapPhases_102acb40.h"
#include "sq_debug_printf_102858b0.h"

void sqshTriStripSwapPhases(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) == 1u)
    {
        ecx = arg_0x4;
        goto L_102acb77;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 1u;
    ecx = arg_0x4;
    if (eax == 1u) goto L_102acb70;
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_printf(0x103b379cu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    arg_0x4 = (uint32_t)(0x103bebf0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    sq_debug_printf(t2, t2, t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_102acb70: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(1u));
    return;
L_102acb77: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(2u));
    return;
}
