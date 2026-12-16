/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t menu_abisortw_DrawStr_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q12;
    int64_t q5;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg1 < 0) goto L_10226f19;
    if ((int32_t)arg1 >= 64) goto L_10226f19;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10226e00u)(arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0xffu) goto L_10226f19;
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
        t4 = (uint32_t)(int16_t)eax + arg_0xc;
        arg_0xc = (uint32_t)(t4);
        ecx = t4;
    }
    if (arg2 != 0u) goto L_10226ebd;
    q5 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu);
    t6 = (uint32_t)((int32_t)(cow_qhi(q5) + xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu) >> 5u);
    return t6 + (t6 >> 0x1fu);
L_10226ebd: ;
    t7 = xi_ld8(XI_PTRP(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 2u)) & 0x3fu;
    t8 = arg_0xc;
    arg_0xc = (uint32_t)(t7);
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t8 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x1032b160u))) * (double)(int32_t)t8)) / (double)(int32_t)arg2);
    xi_fpush(pnx_st, pnx_top, d9);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = machine_edx;
    q12 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu);
    t13 = (uint32_t)((int32_t)(cow_qhi(q12) + xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u)) + 0x3bu) >> 5u);
    t14 = xi_divs(t13 + (t13 >> 0x1fu), t10);
    t15 = xi_mods(t13 + (t13 >> 0x1fu), t10);
    if (t15 != 0u)
    {
        eax = t15;
    }
    else
    {
        eax = t15;
        ebx = t10;
        esi = xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 8u));
        if (esi != 0u)
        {
            eax = ebx;
        }
    }
    return eax;
L_10226f19: ;
    return 0u;
    return eax;
}
