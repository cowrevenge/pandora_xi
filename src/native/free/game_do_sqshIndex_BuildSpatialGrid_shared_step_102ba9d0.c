/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba9d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_sqshIndex_BuildSpatialGrid_shared_step_102ba9d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void game_do_sqshIndex_BuildSpatialGrid_shared_step(struct o_102ba9d0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d2;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    struct o_102ba9d0_v13 *t1;
    uint32_t t11;
    uintptr_t t12;
    struct o_102ba9d0_v39 *t13;
    struct o_102ba9d0_v47 *t14;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)arg1->f_c;
    *out_edx = in_edx;
    t1 = arg1->f_c;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(arg1->f_c) + ((int32_t)((uint32_t)arg3)) * 12))) - ((double)arg1->f_28)) / ((double)arg1->f_1c)) * ((double)g_1033678c));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)t1 + 4 + ((int32_t)((uint32_t)arg3)) * 12))) - ((double)arg1->f_2c)) / ((double)arg1->f_20)) * ((double)g_1033678c));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)t1 + 8 + ((int32_t)((uint32_t)arg3)) * 12))) - ((double)arg1->f_30)) / ((double)arg1->f_24)) * ((double)g_1033678c));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t3) >= 0)
    {
        eax = t11;
        ebx = t3;
        ebp = t7;
        if (((int32_t)ebx) > 14)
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
    if (((int32_t)ebp) >= 0)
    {
        if (((int32_t)ebp) > 14)
        {
            ebp = 0xeu;
        }
    }
    else
    {
        ebp = 0u;
    }
    if (((int32_t)eax) >= 0)
    {
        if (((int32_t)eax) > 14)
        {
            eax = 0xeu;
        }
    }
    else
    {
        eax = 0u;
    }
    t12 = *(uint32_t *)&arg1->f_0[(int32_t)(((eax * 0x384u) + (ebp * 0x3cu)) + (ebx * 4u))];
    t13 = arg1->f_4;
    *(uintptr_t *)((unsigned char *)t13 + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)arg2)) * XI_BY(12, 20)) = t12;
    t14 = (struct o_102ba9d0_v47 *)(((unsigned char *)t13 + ((int32_t)((uint32_t)arg2)) * XI_BY(12, 20)));
    *(uint32_t *)&arg1->f_0[(int32_t)(((eax * 0x384u) + (ebp * 0x3cu)) + (ebx * 4u))] = (uint32_t)(uintptr_t)t14;
    t14->f_0 = arg3;
    t14->f_4 = 0u;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshIndex_BuildSpatialGrid_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) game_do_sqshIndex_BuildSpatialGrid_shared_step((struct o_102ba9d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
