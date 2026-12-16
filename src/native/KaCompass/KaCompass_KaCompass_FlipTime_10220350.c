/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_KaCompass_FlipTime_10220350.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10312090_10312090.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "map_format_grid_position_101f7600.h"

uint32_t KaCompass_KaCompass_FlipTime(struct KaCompass *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x10);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkInputCtrl_fn_10014cf0(t1, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t1 - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    self->field_0x10 = (uint8_t)((uint8_t)t7);
;
    if ((int8_t)t7 >= 0)
    {
        loc_4_f = (double)(float)(double)(int32_t)t1;
        goto L_102203a8;
    }
    ecx = t8;
    edx = t9;
    loc_4_f = (double)(float)(double)(int32_t)t1;
    t10 = (XI_GLOBAL(uint32_t, 0x10385ed0u));
    self->field_0x10 = (uint8_t)((uint8_t)t10);
;
    *out_ecx = (ecx & 0xffffff00u) | t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = map_format_grid_position(1u, eax, 0u, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t12 = in_ecx;
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        goto L_10220399;
    }
    eax = t11;
    self->field_0x11 = (uint8_t)((uint8_t)eax);
;
    return (uint32_t)(uintptr_t)(self) + 0x11u;
L_10220399: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    fn_10312090((uint32_t)(uintptr_t)(self + 0x11u), eax, 8u, eax, machine_edx, &pnx_callee_edx);
L_102203a8: ;
    return (uint32_t)(uintptr_t)(self) + 0x11u;
    return eax;
}
