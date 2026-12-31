/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100da440_100da440.h"
#include "debug_report_error_wrapper_10004020.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t fn_100da440(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x43cu;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)((uint16_t)arg1));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x1036023cu));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x440u);
    t1 = free_snprintf_10313507((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 0x1036023cu, arg2, arg7, 0u, 0u, (*out_edx), in_esi, 0u, 0u, (pnx_sp0_src - 0x424u), &pnx_callee_ecx);
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1032))));
    *out_edx = arg3;
    pnx_esp = pnx_sp0_src - 0x408u;
    (debug_report_error_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-1032)), arg3, arg4, arg5, arg6, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg8, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
