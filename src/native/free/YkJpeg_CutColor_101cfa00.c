/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cfa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_CutColor_101cfa00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkJpeg_CutColor(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    double d19;
    double d29;
    double d30;
    double d31;
    double d32;
    double d36;
    double d37;
    double d38;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t39;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ebp = arg_0x4;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
    loc_1c = 8u;
L_101cfa1a: ;
    ebx = 8u;
    edi = ebp;
L_101cfa21: ;
    t1 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0x10u);
    t2 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 8u);
    t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10337e7cu))) + xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x10337e78u)))) + xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10337e74u)))) - (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-48)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_101cfa21;
    }
    esi = esi + 4u;
    if (loc_1c != 1u)
    {
        ebp = ebp + 0x40u;
        loc_1c = loc_1c - 1u;
        goto L_101cfa1a;
    }
    ebp = arg_0x4 + 0x20u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x11cu);
    loc_1c = 8u;
L_101cfaa9: ;
    ebx = 8u;
    edi = ebp;
L_101cfab0: ;
    t6 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0x10u);
    t7 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 8u);
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)(XI_GLOBAL(uint32_t, 0x10337e7cu))) + xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(uint32_t, 0x10337e78u)))) + xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10337e74u)))) - (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d9);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t10));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_101cfab0;
    }
    esi = esi + 4u;
    if (loc_1c != 1u)
    {
        ebp = ebp + 0x40u;
        loc_1c = loc_1c - 1u;
        goto L_101cfaa9;
    }
    ebp = arg_0x4 + 0x200u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21cu);
    loc_1c = 8u;
L_101cfb3b: ;
    ebx = 8u;
    edi = ebp;
L_101cfb42: ;
    t11 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0x10u);
    t12 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 8u);
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t11 * (double)(XI_GLOBAL(uint32_t, 0x10337e7cu))) + xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)(XI_GLOBAL(uint32_t, 0x10337e78u)))) + xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10337e74u)))) - (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d14);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t15));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_101cfb42;
    }
    esi = esi + 4u;
    if (loc_1c != 1u)
    {
        ebp = ebp + 0x40u;
        loc_1c = loc_1c - 1u;
        goto L_101cfb3b;
    }
    ebp = arg_0x4 + 0x220u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31cu);
    loc_1c = 8u;
L_101cfbcd: ;
    ebx = 8u;
    edi = ebp;
L_101cfbd4: ;
    t16 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0x10u);
    t17 = (uint8_t)(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 8u);
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t16 * (double)(XI_GLOBAL(uint32_t, 0x10337e7cu))) + xi_fr(pnx_fcw, (double)(int32_t)t17 * (double)(XI_GLOBAL(uint32_t, 0x10337e78u)))) + xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10337e74u)))) - (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d19);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t20));
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_101cfbd4;
    }
    esi = esi + 4u;
    if (loc_1c != 1u)
    {
        ebp = ebp + 0x40u;
        loc_1c = loc_1c - 1u;
        goto L_101cfbcd;
    }
    t21 = arg_0x4 + 4u;
    arg_0x4 = (uint32_t)(t21);
    eax = 0u;
    esi = t21;
    loc_1c = 0u;
L_101cfc54: ;
    t22 = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u) << 3u;
    edi = 0u;
    loc_14 = t22;
L_101cfc62: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
    t26 = (uint8_t)t23 + (uint8_t)t24 + (uint8_t)t25 + (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t27 = (uint8_t)(t23 >> 8u) + (uint8_t)(t24 >> 8u) + (uint8_t)(t25 >> 8u) + (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u);
    t28 = (uint8_t)(t23 >> 0x10u) + (uint8_t)(t24 >> 0x10u) + (uint8_t)(t25 >> 0x10u) + (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0x10u);
    d29 = xi_fr(pnx_fcw, (double)(int32_t)t27 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    d30 = xi_fr(pnx_fcw, (double)(int32_t)t26 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    *out_ecx = (uint8_t)(t25 >> 0x10u);
    *out_edx = loc_14;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) * xi_fr(pnx_fcw, (double)(int32_t)t28 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * (double)(XI_GLOBAL(uint32_t, 0x10337e70u))) + xi_fr(pnx_fcw, d30 * (double)(XI_GLOBAL(uint32_t, 0x10337e6cu)))));
    d32 = xi_fr(pnx_fcw, (double)(int32_t)t28 * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d31);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t33 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t34 = in_ecx;
    t35 = in_edx;
    d36 = xi_fr(pnx_fcw, d32 * (double)(XI_GLOBAL(uint32_t, 0x10337e64u)));
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d30 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) - xi_fr(pnx_fcw, d29 * (double)(XI_GLOBAL(uint32_t, 0x10337e68u))));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + loc_14 * 4u + (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u) * 4u + 0x41cu), (uint32_t)(t33));
    d38 = xi_fr(pnx_fcw, d37 - d36);
    xi_fpush(pnx_st, pnx_top, d38);
    t39 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + loc_14 * 4u + (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u) * 4u + 0x51cu), (uint32_t)(t39));
    if ((int32_t)(edi + 2u) < 16)
    {
        esi = esi + 8u;
        edi = edi + 2u;
        goto L_101cfc62;
    }
    t40 = arg_0x4 + 0x80u;
    arg_0x4 = (uint32_t)(t40);
    if ((int32_t)(loc_1c + 2u) < 16)
    {
        eax = loc_1c + 2u;
        esi = t40;
        loc_1c = loc_1c + 2u;
        goto L_101cfc54;
    }
    return;
}
