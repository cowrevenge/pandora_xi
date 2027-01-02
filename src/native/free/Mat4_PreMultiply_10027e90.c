/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_PreMultiply_10027e90.h"
#include "Matrix_Copy_100279f0.h"

uint32_t Mat4_PreMultiply(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)(self) + 0x20u;
    edx = arg1;
    esi = 0u;
    loc_44 = in_ebx;
    loc_48 = in_esi;
    loc_4c = in_edi;
L_10027eab: ;
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x1cu))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x30u), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x2cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))));
    xi_stf32(XI_PTR(unsigned char *, eax + pnx_sp0_src - (uint32_t)(uintptr_t)(self) - 0x40u), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x3cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x20u)))));
    xi_stf32(XI_PTR(unsigned char *, eax + pnx_sp0_src - (uint32_t)(uintptr_t)(self) - 0x30u), (float)((float)d4));
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        goto L_10027eab;
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
    t5 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    reg_ebx = xi_ld32(pnx_sp0 + (-68));
    reg_esi = xi_ld32(pnx_sp0 + (-72));
    reg_edi = xi_ld32(pnx_sp0 + (-76));
    *out_edx = edx;
    return eax;
}
