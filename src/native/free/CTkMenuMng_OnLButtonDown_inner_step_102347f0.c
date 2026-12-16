/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102347f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnLButtonDown_inner_step_102347f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CTkMenuMng_OnLButtonDown_inner_step(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = in_eax;
        goto L_10234917;
    }
    edi = xi_ld32(self + (16));
    if (xi_ld8(self + (41)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (41));
        goto L_10234817;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (41));
    return (eax & 0xffffff00u) | 3u;
L_10234817: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (32)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u))));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = xi_ld32(self + (8));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(int32_t)(t5 >> 1u)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t2 > (int32_t)arg_0x4)
    {
        eax = t7;
        goto L_10234917;
    }
    eax = t7;
    ecx = arg_0x4;
    ebx = t5;
    ebp = t2;
    loc_8 = t7;
    if ((int32_t)(ebp + 8u) < (int32_t)ecx) goto L_10234917;
    if ((int32_t)eax > (int32_t)arg2) goto L_10234917;
    if (eax + ebx < arg2) goto L_10234917;
    ecx = eax + ebx;
    if ((int32_t)(eax + 4u) < (int32_t)arg2) goto L_102348a0;
    eax = eax + 4u;
    return (eax & 0xffffff00u) | 1u;
L_102348a0: ;
    if ((int32_t)(ecx - 4u) > (int32_t)arg2) goto L_102348ba;
    eax = ecx - 4u;
    if ((int32_t)(eax + 4u) < (int32_t)arg2) goto L_102348ba;
    eax = eax + 4u;
    return (eax & 0xffffff00u) | 2u;
L_102348ba: ;
    t8 = xi_divs(edi + (ebx - 9u) * xi_ld32(self + (12)), edi);
    t9 = xi_mods(edi + (ebx - 9u) * xi_ld32(self + (12)), edi);
    t10 = xi_ld32(self + (12));
    arg_0x4 = (uint32_t)(t8);
    if ((int32_t)edi <= (int32_t)t10)
    {
        edx = t8;
        eax = 0u;
    }
    else
    {
        ecx = t10;
        edx = t8;
        ebx = ebx - 8u;
        t11 = xi_divs((ebx - edx) * xi_ld32(self + (20)), edi - ecx);
        t12 = xi_mods((ebx - edx) * xi_ld32(self + (20)), edi - ecx);
        eax = t11;
        edx = arg_0x4;
    }
    if ((int32_t)(eax + loc_8 + 4u) <= (int32_t)arg2)
    {
        eax = eax + loc_8 + 4u;
        goto L_10234902;
    }
    eax = eax + loc_8 + 4u;
    return (eax & 0xffffff00u) | 4u;
L_10234902: ;
    return ((eax & 0xffffff00u) | (int32_t)(eax + edx) < (int32_t)arg2) * 2u + 3u;
L_10234917: ;
    return eax & 0xffffff00u;
    return eax;
}
