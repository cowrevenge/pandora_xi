/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_print_value_1000c050.h"
#include "Font_QueueText_100384b0.h"
#include "fn_10312031_10312031.h"

uint32_t debug_print_value(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[368];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 328;
double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t1));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(pnx_sp0 + (-300), xi_ld32(pnx_sp0 + (-264)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    d5 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t3, 0u) * (double)(XI_GLOBAL(float, 0x10329a38u)));
    xi_stf64(pnx_sp0 + (-272), (double)(d5));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1034ffbcu));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-260)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1034ffbcu, cow_dlo(d5), in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x440c0000u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-280)));
    t8 = (Font_QueueText((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0x440c0000u, 0u, 0u, 0u), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
    return 0u;
}
