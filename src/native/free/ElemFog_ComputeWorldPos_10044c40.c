/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

void ElemFog_ComputeWorldPos(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d13;
    double d8;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(self + (88));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
    t5 = in_edx;
    if (t4 != 0u)
    {
        edx = t5;
        if (xi_ld32(self + (252)) != 0u)
        {
            eax = xi_ld32(self + (252));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t6 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
            t7 = in_edx;
            d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (0)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d8));
            *out_edx = t7;
    t9 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
            t10 = in_edx;
            d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, t9) + (4)));
            xi_stf32(pnx_sp0 + (-8), (float)((float)d11));
    t12 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            d13 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, t12) + (8)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)d13));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t15 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
            t16 = in_edx;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
        }
    }
    t17 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t19));
    *out_edx = t19;
    return;
}
