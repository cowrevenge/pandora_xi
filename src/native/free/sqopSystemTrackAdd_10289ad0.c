/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemTrackAdd_10289ad0.h"
#include "SqopTrack_Reset_10289b60.h"
#include "sq_debug_printf_102858b0.h"

void sqopSystemTrackAdd(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu));
        goto L_10289af2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u));
    *out_eax = eax;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx)); t1 = sq_debug_printf(0x103b95ecu, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = 0xffffffffu; return; }
L_10289af2: ;
    t3 = eax * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x24u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (SqopTrack_Reset(t3, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t4 = (*out_edx);
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(t5));
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = t5 - 1u; return; }
}
