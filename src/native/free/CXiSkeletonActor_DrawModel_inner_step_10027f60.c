/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_DrawModel_inner_step_10027f60.h"

void CXiSkeletonActor_DrawModel_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    edx = arg1 + 0x10u;
    esi = 0u;
L_10027f71: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)) * (double)xi_ldf32(self + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16)) * (double)xi_ldf32(self + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(self + (4))));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d1));
    if ((int32_t)(esi + 1u) < 3)
    {
        edx = edx + 4u;
        esi = esi + 1u;
        goto L_10027f71;
    }
    edx = arg1 + 0x10u;
    edi = 3u;
L_10027fa0: ;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)) * (double)xi_ldf32(self + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16)) * (double)xi_ldf32(self + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(self + (20))));
    xi_stf32(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x40u), (uint32_t)((float)d2));
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_10027fa0;
    }
    edx = arg1 + 0x10u;
    edi = 3u;
L_10027fcd: ;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16)) * (double)xi_ldf32(self + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)) * (double)xi_ldf32(self + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(self + (36))));
    xi_stf32(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x30u), (uint32_t)((float)d3));
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_10027fcd;
    }
    eax = arg1 + 0x10u;
    esi = 3u;
L_10027ff8: ;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-16)) * (double)xi_ldf32(self + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) * (double)xi_ldf32(self + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x20u), (uint32_t)((float)d4));
    if (esi != 1u)
    {
        eax = eax + 4u;
        esi = esi - 1u;
        goto L_10027ff8;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edx = 3u;
L_10028027: ;
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (64))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (68))), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (72))), (uint32_t)(t6));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        edx = edx - 1u;
        goto L_10028027;
    }
    return;
}
