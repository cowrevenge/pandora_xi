/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WarnAutoOffline_1019c400.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "fn_10312031_10312031.h"

uint32_t WarnAutoOffline(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x3cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xau));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x90u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2bu, 0u, pnx_esp, 0xau, 0x2bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x84u;
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t1, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x90u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x78u;
    t6 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x88u), out_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
