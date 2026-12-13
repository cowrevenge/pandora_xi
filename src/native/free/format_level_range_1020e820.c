/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_level_range_1020e820.h"
#include "fn_10312031_10312031.h"
#include "format_level_range_shared_step_1020e790.h"

uint32_t format_level_range(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (format_level_range_shared_step(arg1, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106644f4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106644f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106644fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10664500u) = (uint32_t)(0u);
;
    if (t1 == 0u) goto L_1020e889;
    eax = t1;
    edx = t2;
    if ((uint8_t)arg2 == 0u) goto L_1020e871;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x106644f4u), 0x10385b5cu, t3, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0x106644f4u;
L_1020e871: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x106644f4u), 0x10385b54u, t4, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
L_1020e889: ;
    return 0x106644f4u;
    return eax;
}
