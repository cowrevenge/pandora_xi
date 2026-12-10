/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_float_math_routine_10028050.h"

void Mat4_float_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ebx;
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
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edi = 0u;
L_10028061: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)((float)d1));
    if ((int32_t)(edi + 1u) < 3)
    {
        esi = esi + 4u;
        edi = edi + 1u;
        goto L_10028061;
    }
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_10028090: ;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20))));
    xi_stf32(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - (uint32_t)(uintptr_t)(self) - 0x40u), (uint32_t)((float)d2));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_10028090;
    }
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_100280bd: ;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))));
    xi_stf32(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - (uint32_t)(uintptr_t)(self) - 0x30u), (uint32_t)((float)d3));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_100280bd;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edi = 3u;
L_100280e8: ;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))));
    xi_stf32(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - (uint32_t)(uintptr_t)(self) - 0x20u), (uint32_t)((float)d4));
    if (edi != 1u)
    {
        edx = edx + 4u;
        edi = edi - 1u;
        goto L_100280e8;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edx = 3u;
L_10028117: ;
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (64))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (68))), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (72))), (uint32_t)(t6));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        edx = edx - 1u;
        goto L_10028117;
    }
    eax = eax + 0x10u;
    edx = edx - 1u;
    *out_edx = edx;
    return;
}
