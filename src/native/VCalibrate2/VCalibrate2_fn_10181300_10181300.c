/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181300_10181300.h"
#include "VCalibrate2_fn_10181210_10181210.h"

uint32_t VCalibrate2_fn_10181300(struct VCalibrate2 *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d1;
    double d2;
    double d3;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    d1 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, arg4), (float)((float)d1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1037731cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = in_edx;
    t4 = VCalibrate2_fn_10181210(XI_CAST(struct VCalibrate2 *, (uint32_t)(uintptr_t)(self)), arg4, arg1, cow_f2bits(d3), arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x24u), xi_as_f32(cow_f2bits(d3)), xi_as_f32(cow_f2bits(d2)), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc1700000u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
        d7 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d7));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        *out_eax = eax;
        t8 = VCalibrate2_fn_10181210(XI_CAST(struct VCalibrate2 *, (uint32_t)(uintptr_t)(self)), arg4, arg1, cow_f2bits(d7), arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x24u), xi_as_f32(cow_f2bits(d7)), xi_as_f32(0xc1700000u), pnx_st, pnx_top, pnx_fcw);
        eax = t8;
    }
    return eax;
}
