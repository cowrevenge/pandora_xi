/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "moix_global_state_routine_10226f20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t moix_global_state_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q10;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    if ((int32_t)arg1 >= 64)
    {
        edx = in_edx;
        goto L_10226fc1;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10226e00u)(arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0xffu)
    {
        edx = t3;
        goto L_10226fc1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
        t4 = (uint32_t)(int16_t)eax + arg_0xc;
        arg_0xc = (uint32_t)(t4);
        eax = (uint32_t)(int16_t)eax;
        ecx = t4;
    }
    t5 = xi_ld8(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 2u)) & 0x3fu;
    t6 = arg_0xc;
    arg_0xc = (uint32_t)(t5);
    *out_edx = edx;
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t6 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x1032b160u))) * (double)(int32_t)t6));
    xi_fpush(pnx_st, pnx_top, d7);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t9 = machine_edx;
    q10 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu);
    t11 = (uint32_t)((int32_t)(cow_qhi(q10) + xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu) >> 5u);
    t12 = xi_divs(t8, arg2);
    t13 = xi_mods(t8, arg2);
    t14 = t8 - (t11 + (t11 >> 0x1fu));
    t15 = xi_divs(t14, t12);
    t16 = xi_mods(t14, t12);
    *out_edx = t16;
    return t15;
L_10226fc1: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
