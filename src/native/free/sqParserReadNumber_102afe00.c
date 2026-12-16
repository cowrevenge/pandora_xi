/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afe00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserReadNumber_102afe00.h"
#include "fn_10313922_10313922.h"
#include "sqParserReadNumber_inner_step_102afe70.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqParserReadNumber(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(fn_10313922((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_edi, in_esi, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    if (d4 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_102afe5c;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = sqParserReadNumber_inner_step(ecx, 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 != 0u)
    {
        eax = t5;
        goto L_102afe5c;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t8 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t11 = (sq_debug_printf(0x103bf648u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return t11 & 0xffffff00u;
L_102afe5c: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
