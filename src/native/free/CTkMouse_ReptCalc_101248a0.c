/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101248a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_ReptCalc_101248a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMouse_ReptCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (100), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkMenuMng_GetHideMode(XI_CAST(uint32_t *, 0x10621838u), in_eax, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10124924;
    }
    edx = t2;
    if ((xi_ld32(self + (104)) & xi_ld32(self + (88))) == 0u) goto L_1012491a;
    eax = xi_ld32(self + (88));
    ecx = xi_ld32(self + (104));
    if (xi_ld32(self + (112)) != 0xc479c000u) goto L_101248dc;
    xi_st32(self + (112), (uint32_t)(0x41c00000u));
    return;
L_101248dc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (112)) - (double)(int32_t)(uint32_t)(int16_t)t7);
    xi_stf32(self + (112), (float)((float)d8));
    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        loc_4 = (uint32_t)(int16_t)t7;
        goto L_10124924;
    }
    loc_4 = (uint32_t)(int16_t)t7;
    t9 = xi_ld32(self + (92));
    t10 = xi_ld32(self + (104));
    xi_st32(self + (112), (uint32_t)(0x41400000u));
    xi_st32(self + (92), (uint32_t)(t9 | t10));
    return;
L_1012491a: ;
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0xc479c000u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10124924: ;
    return;
}
