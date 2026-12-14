/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGm_100e8760.h"
#include "enQueAddSizeGet_100dddb0.h"
#include "fn_10312090_10312090.h"
#include "ntSysChatPrint_100d9b20.h"

uint32_t RecvGm(uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(6u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-160)));
    t2 = (enQueAddSizeGet(6u, t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg3 + 4u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-168)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-152)), arg3 + 4u, t2, t2, machine_edx, &pnx_callee_edx);
    t4 = in_ecx;
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t2 - 0x98u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10361dc0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xau));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-180)));
    t5 = ntSysChatPrint(0xau, 1u, 0u, 0u, 0u, 0x10361dc0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
    return 0u;
}
