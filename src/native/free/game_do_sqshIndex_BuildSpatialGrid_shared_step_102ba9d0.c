/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshIndex_BuildSpatialGrid_shared_step_102ba9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void game_do_sqshIndex_BuildSpatialGrid_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d2;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (12)))) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) / (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28))) * (double)(XI_GLOBAL(uint32_t, 0x1033678cu)));
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_ecx = t4;
    *out_edx = t5;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + t1 + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44))) / (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32))) * (double)(XI_GLOBAL(uint32_t, 0x1033678cu)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + t1 + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48))) / (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))) * (double)(XI_GLOBAL(uint32_t, 0x1033678cu)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t3 >= 0)
    {
        eax = t11;
        ebx = t3;
        ebp = t7;
        if ((int32_t)ebx > 14)
        {
            ebx = 0xeu;
        }
    }
    else
    {
        eax = t11;
        ebp = t7;
        ebx = 0u;
    }
    if ((int32_t)ebp >= 0)
    {
        if ((int32_t)ebp > 14)
        {
            ebp = 0xeu;
        }
    }
    else
    {
        ebp = 0u;
    }
    if ((int32_t)eax >= 0)
    {
        if ((int32_t)eax > 14)
        {
            eax = 0xeu;
        }
    }
    else
    {
        eax = 0u;
    }
    t12 = xi_ld32(XI_PTR(unsigned char *, eax * 0x384u + ebp * 0x3cu + ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2 * 0xcu + t13 + 8u), (uint32_t)(t12));
    t14 = arg2 * 0xcu + t13;
    xi_st32(XI_PTR(unsigned char *, eax * 0x384u + ebp * 0x3cu + ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, t14) + (4), (uint32_t)(0u));
    return;
}
