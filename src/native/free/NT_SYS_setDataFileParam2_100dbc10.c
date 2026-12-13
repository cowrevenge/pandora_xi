/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setDataFileParam2_100dbc10.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "fn_10312031_10312031.h"

uint32_t NT_SYS_setDataFileParam2(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[460];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 420;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-392), xi_ld32(pnx_sp0 + (-372)));
    t1 = (uint32_t)(uintptr_t)((NT_NT_SYS_modeGet((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0x64u)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-376), (uint32_t)(0x10360304u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-360)));
        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))), 0x10360304u, xi_ld32(pnx_sp0 + (-372)), in_eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-384), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-372))));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-380)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10017630u)((uint32_t)(uintptr_t)(pnx_sp0 + (-372)), 1u);
        t6 = machine_edx;
        edx = t6;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
