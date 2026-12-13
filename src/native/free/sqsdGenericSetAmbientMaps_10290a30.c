/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdGenericSetAmbientMaps_10290a30.h"
#include "sq_debug_printf_102858b0.h"

void sqsdGenericSetAmbientMaps(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg2 < 10) goto L_10290a5b;
    *out_eax = in_eax;
    *out_ecx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = (sq_debug_printf(0x103bac20u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_10290a5b: ;
    d6 = (double)arg_0x10;
    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0xcu + 0xb8u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0xcu + 0xbcu), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 0xcu + 0xc0u), (uint32_t)(t8));
    xi_stf32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x130u), (uint32_t)((float)d6));
    xi_st32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x158u), (uint32_t)(arg5));
    *out_edx = arg5;
    return;
}
