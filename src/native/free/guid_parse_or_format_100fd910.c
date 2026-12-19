/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guid_parse_or_format_100fd910.h"
#include "fn_10312031_10312031.h"
#include "fn_10313683_10313683.h"

uint32_t guid_parse_or_format(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[444];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 404;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0x1036249cu));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-376), xi_ld32(pnx_sp0 + (-324)));
    (fn_10313683(XI_CAST(unsigned char *, arg1), 0x1036249cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-260)), in_ebp, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = xi_ld32(pnx_sp0 + (-276));
    t2 = xi_ld32(pnx_sp0 + (-260));
    t3 = xi_ld32(pnx_sp0 + (-264));
    t4 = xi_ld32(pnx_sp0 + (-280));
    t5 = xi_ld32(pnx_sp0 + (-284));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t1));
    t6 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-268));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t2));
    xi_st16(XI_PTR(unsigned char *, arg2) + (2), (uint16_t)((uint16_t)t3));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint16_t)t3));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint16_t)t2));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10362470u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = t4;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-352)));
    t10 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10362470u, (uint16_t)t2, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return arg1 + t10;
    return 0u;
}
