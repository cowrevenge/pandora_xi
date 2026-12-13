/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdSamplingSetImage_10299010.h"
#include "sq_debug_printf_102858b0.h"

void sqsdSamplingSetImage(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (28)) != 0x10u)
    {
        esi = arg_0x8;
        goto L_10299028;
    }
    esi = arg_0x8;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 1u) goto L_10299028;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) == 3u) goto L_10299049;
L_10299028: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    (sq_debug_printf(0x103bbf30u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_10299049: ;
    eax = 0u;
    ecx = arg1 + 0x60u;
L_10299052: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (40))));
    arg_0x8 = (uint32_t)(t4);
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)((float)d5));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 1u));
    arg_0x8 = (uint32_t)(t6);
    d7 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d7));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 2u));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    arg_0x8 = (uint32_t)(t8);
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d10));
    if ((int32_t)(eax + 3u) < 48)
    {
        eax = eax + 3u;
        ecx = ecx + 0x10u;
        goto L_10299052;
    }
    eax = eax + 3u;
    edx = t9;
    *out_edx = edx;
    return;
}
