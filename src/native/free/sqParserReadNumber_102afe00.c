/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afe00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserReadNumber_102afe00.h"
#include "fn_10313922_10313922.h"
#include "sqParserReadNumber_inner_step_102afe70.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqParserReadNumber(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); t1 = fn_10313922(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2), (float)((float)d4));
    if (d4 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_102afe5c;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t5 = sqParserReadNumber_inner_step(arg1, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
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
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf65cu)); t8 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); t11 = sq_debug_printf(0x103bf648u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return t11 & 0xffffff00u;
L_102afe5c: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
}
