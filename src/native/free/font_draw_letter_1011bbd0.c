/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_draw_letter_1011bbd0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "color_modulate_argb_101200b0.h"

void font_draw_letter(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (56), (float)((float)d1));
    xi_stf32(self + (0), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (84), (float)((float)d2));
    xi_stf32(self + (28), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (32), (float)((float)d3));
    xi_stf32(self + (4), (float)((float)d3));
    t4 = (uint32_t)(int16_t)arg_0x4;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (4))) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(self + (88), (float)((float)d5));
    xi_stf32(self + (60), (float)((float)d5));
    if ((int32_t)(t4 & 0x8000003fu) >= 0)
    {
        eax = t4;
        ecx = t4 & 0x8000003fu;
    }
    else
    {
        eax = t4;
        ecx = t4 & 0x8000003fu;
        ecx = (ecx - 1u | 0xffffffc0u) + 1u;
    }
    arg_0x4 = (uint32_t)(ecx);
    t6 = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 0x3fu)) >> 6u);
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t6);
    t8 = arg_0x4;
    arg_0x4 = (float)((float)(double)(int32_t)t8);
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)) * (double)(int32_t)t7);
    xi_stf32(self + (76), (float)((float)d9));
    xi_stf32(self + (20), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)));
    xi_stf32(self + (104), (float)((float)d10));
    xi_stf32(self + (48), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(self + (52), (float)((float)d11));
    xi_stf32(self + (24), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(self + (108), (float)((float)d12));
    xi_stf32(self + (80), (float)((float)d12));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edi = 0u;
L_1011bca8: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(t13));
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    t14 = color_modulate_argb(t13, arg3, &pnx_callee_edx);
    t15 = in_ecx;
    t16 = in_edx;
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t14));
    if ((int32_t)(edi + 1u) < 4)
    {
        ecx = t15;
        ebx = ebx + 0x1cu;
        edi = edi + 1u;
        goto L_1011bca8;
    }
    edx = t16;
    ebx = ebx + 0x1cu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x144u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t18 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (304))))(xi_ld32(XI_PTR(unsigned char *, t17) + (0)), t17, 0x144u);
    t19 = in_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    *out_ebx = ebx;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)(self), 0x1cu, ebp, ebx, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    ebx = xi_ld32(pnx_sp0 + (-20));
    ebp = xi_ld32(pnx_sp0 + (-24));
    esi = xi_ld32(pnx_sp0 + (-28));
    edi = xi_ld32(pnx_sp0 + (-32));
L_1011bcf7: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t20));
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_1011bcf7;
    }
    eax = eax + 1u;
    edx = t20;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
