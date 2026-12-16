/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10169290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DbgDrawStrip_10169290.h"
#include "KO_fn_10169b40_10169b40.h"
#include "KO_fn_1016a990_1016a990.h"

uint32_t DbgDrawStrip(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d10;
    double d15;
    double d2;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_stf32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((float)(double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_stf32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((float)(double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x14 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d3));
    if ((uint8_t)arg3 == 0u)
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10169328;
    }
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    d4 = (double)(float)xi_fr(pnx_fcw, x0 - (double)arg_0x10);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d4));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-44)));
    t5 = (uint32_t)(uintptr_t)(KO_fn_1016a990(0u, (struct KO *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t6 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t8));
    if ((uint8_t)t5 == 0u)
    {
        eax = t8;
        edx = (t6 & 0xffffff00u) | (uint8_t)t5;
        goto L_101693a6;
    }
    eax = t8;
    edx = (t6 & 0xffffff00u) | (uint8_t)t5;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)arg_0x10));
    if (!(d9 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d9;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d9;
        x0 = -x0;
    }
    x1 = xi_fr(pnx_fcw, (double)arg_0x18 + (double)(XI_GLOBAL(uint32_t, 0x10329990u)));
L_10169388: ;
    if ((xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        xi_st32(self + (213320), (uint32_t)(0u));
    }
    t16 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t16));
    eax = t16;
L_101693a6: ;
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return (eax & 0xffffff00u) | (uint8_t)edx;
L_10169328: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    d10 = (double)(float)xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d10));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t11 = (uint32_t)(uintptr_t)(KO_fn_10169b40(0u, (struct KO *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t12 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t14));
    if ((uint8_t)t11 == 0u)
    {
        eax = t14;
        edx = (t12 & 0xffffff00u) | (uint8_t)t11;
        goto L_101693a6;
    }
    eax = t14;
    edx = (t12 & 0xffffff00u) | (uint8_t)t11;
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d15;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d15;
        x0 = -x0;
    }
    x1 = xi_fr(pnx_fcw, (double)arg_0x18 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    goto L_10169388;
    return eax;
}
