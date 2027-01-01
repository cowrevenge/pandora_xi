/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_DrawModel_inner_step_10027f60.h"

uint32_t CXiSkeletonActor_DrawModel_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    edx = arg1 + 0x10u;
    esi = 0u;
L_10027f71: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u), (float)((float)d1));
    if ((int32_t)(esi + 1u) < 3)
    {
        edx = edx + 4u;
        esi = esi + 1u;
        goto L_10027f71;
    }
    edx = arg1 + 0x10u;
    edi = 3u;
L_10027fa0: ;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))));
    xi_stf32(XI_PTR(unsigned char *, edx + pnx_sp0_src - arg1 - 0x40u), (float)((float)d2));
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_10027fa0;
    }
    edx = arg1 + 0x10u;
    edi = 3u;
L_10027fcd: ;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))));
    xi_stf32(XI_PTR(unsigned char *, edx + pnx_sp0_src - arg1 - 0x30u), (float)((float)d3));
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_10027fcd;
    }
    eax = arg1 + 0x10u;
    esi = 3u;
L_10027ff8: ;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax - 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax))));
    xi_stf32(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg1 - 0x20u), (float)((float)d4));
    if (esi != 1u)
    {
        eax = eax + 4u;
        esi = esi - 1u;
        goto L_10027ff8;
    }
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    edx = 3u;
L_10028027: ;
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - pnx_sp0_src + 0x40u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - pnx_sp0_src + 0x44u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - pnx_sp0_src + 0x48u), (uint32_t)(t6));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        edx = edx - 1u;
        goto L_10028027;
    }
    return reg_eax;
}
