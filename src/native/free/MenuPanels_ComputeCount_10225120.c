/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_FindByteIndex_10225090.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t MenuPanels_ComputeCount(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q13;
    int64_t q6;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 < 0) goto L_1022520e;
    if ((int32_t)arg1 >= 2816) goto L_1022520e;
    if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0u) goto L_1022520e;
    ecx = (XI_GLOBAL(uint32_t, 0x1066714cu));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 * 0x30u + ecx + 8u));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((MenuPanels_FindByteIndex((uint32_t)(uintptr_t)(self), t1, &pnx_callee_eax), 0u));
    t3 = in_ecx;
    t4 = in_edx;
    if (t2 == 0xffu) goto L_1022520e;
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t2;
    if (xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
        t5 = (uint32_t)(int16_t)eax + arg_0xc;
        arg_0xc = (uint32_t)(t5);
        ecx = t5;
    }
    if (arg2 != 0u) goto L_102251af;
    q6 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xf8u)) + 0x3bu);
    t7 = (uint32_t)((int32_t)(cow_qhi(q6) + xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xf8u)) + 0x3bu) >> 5u);
    return t7 + (t7 >> 0x1fu);
L_102251af: ;
    t8 = xi_ld8(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 2u)) & 0x3fu;
    t9 = arg_0xc;
    arg_0xc = (uint32_t)(t8);
    *out_edx = t8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t9 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x1032b160u))) * (double)(int32_t)t9)) / (double)(int32_t)arg2);
    xi_fpush(pnx_st, pnx_top, d10);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t12 = in_edx;
    q13 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xf8u)) + 0x3bu);
    t14 = (uint32_t)((int32_t)(cow_qhi(q13) + xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xf8u)) + 0x3bu) >> 5u);
    t15 = xi_divs(t14 + (t14 >> 0x1fu), t11);
    t16 = xi_mods(t14 + (t14 >> 0x1fu), t11);
    if (t16 != 0u)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ebx = t11;
        esi = xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0xf8u));
        if (esi != 0u)
        {
            eax = ebx;
        }
    }
    return eax;
L_1022520e: ;
    return 0u;
    return eax;
}
