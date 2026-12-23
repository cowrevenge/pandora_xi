/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_KaCompass_FlipTime_10220350.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10312090_10312090.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "map_format_grid_position_101f7600.h"

uint32_t KaCompass_KaCompass_FlipTime(struct KaCompass *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkInputCtrl_fn_10014cf0(t1, 0u, pnx_st, pnx_top, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t1 - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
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
    t10 = (XI_GLOBAL(uint8_t, 0x10385ed0u));
    self->field_0x10 = (uint8_t)((uint8_t)t10);
;
    *out_ecx = (ecx & 0xffffff00u) | t10;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = map_format_grid_position(1u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312090((uint32_t)(uintptr_t)(self + 0x11u), eax, 8u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
L_102203a8: ;
    return (uint32_t)(uintptr_t)(self) + 0x11u;
    return eax;
}
