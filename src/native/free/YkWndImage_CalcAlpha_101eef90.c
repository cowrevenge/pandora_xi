/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eef90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_CalcAlpha_101eef90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndImage_CalcAlpha(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d14;
    double d21;
    double d22;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101ef08e;
    }
    esi = arg_0x4;
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
    arg_0x4 = (uint32_t)(t1);
    if (!(xi_ld16(XI_PTR(unsigned char *, esi) + (0)) & 1u))
    {
        eax = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        goto L_101ef05f;
    }
    eax = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    if ((eax & 0x2400u) == 0u)
    {
        ecx = eax & 0x2400u;
        goto L_101ef008;
    }
    ecx = eax & 0x2400u;
    t2 = arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)(double)(int32_t)t2));
    t3 = ((-((eax & 0x2000u) != 0u) & 0xffffff00u) | (-((eax & 0x2000u) != 0u) & 0xf7u)) + 0xcu;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkInputCtrl_fn_10014cf0(t3, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(int32_t)t3));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t9 >= 0)
    {
        eax = t9;
        loc_4 = t3;
        goto L_101ef08b;
    }
    loc_4 = t3;
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 0xdbu));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(0u));
    return;
L_101ef008: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    d13 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t11;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x1033a058u))) + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = in_ecx;
    if ((int32_t)t15 <= 128)
    {
        eax = t15;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101ef08b;
    }
    ecx = t16;
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (0)) & 4u) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        goto L_101ef044;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(0x80u));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)((ecx & 0xffff00ffu) | (ecx >> 8u | 4u) << 8u)));
    return;
L_101ef044: ;
    if ((ecx & 0x1000u) == 0u)
    {
        eax = 0x80u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101ef08b;
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(0x80u));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)((ecx & 0xffff00ffu) | (ecx >> 8u | 0x20u) << 8u)));
    return;
L_101ef05f: ;
    t17 = arg_0x4;
    arg_0x4 = (float)((float)(double)(int32_t)t17);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    d21 = xi_fpop(pnx_st, pnx_top);
    d22 = xi_fr(pnx_fcw, (double)arg_0x4 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x1033a058u))));
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t23 >= 0)
    {
        eax = t23;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 0xfbu));
        eax = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
L_101ef08b: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)((uint8_t)eax));
L_101ef08e: ;
    return;
}
