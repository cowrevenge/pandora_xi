/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDrawCalc_fn_101ee440_101ee440.h"
#include "CTkMenuCtrlData_SetCursolLocate_1011ac70.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_phase_mode_set_101236e0.h"

void OnDrawCalc_fn_101ee440(struct OnDrawCalc *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    *out_ecx = t1;
    *out_edx = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t2 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))) * (double)(XI_GLOBAL(uint32_t, 0x10331390u)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = in_edx;
    self->field_0x1c = (uint16_t)((uint16_t)t5);
;
    t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    *out_edx = (t7 & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    t9 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t10 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    d11 = xi_fr(pnx_fcw, (double)(int32_t)t8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = in_edx;
    self->field_0x14 = (uint8_t)((self->field_0x14) & 0x3fu);
;
    self->field_0x1e = (uint16_t)((uint16_t)t12);
;
    t14 = (self->field_0x14);
    self->field_0xb0 = (uint32_t)(0xffffffffu);
;
    if ((t14 & 0x800u) != 0u)
    {
        eax = t14 & 0x800u;
        loc_4 = t8;
    }
    else
    {
        eax = t14 & 0x800u;
        edx = t13;
        loc_4 = t8;
        self->field_0xa6 = (uint16_t)(0x80u);
;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = (YkWndImage_SetAlphaAuto(XI_PTRP(unsigned char *, self), 0u, 8u), 0u);
        eax = t15;
    }
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (105), (uint8_t)(0u));
    t16 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t16) + (98), (uint8_t)(0u));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_SetCursolLocate(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), 0xffffff9cu, 0xffffff9cu, eax, ((uint32_t)(uintptr_t)self->field_0x8), edx, 0u, edx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t17 = in_edx;
    t18 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t18) + (133), (uint8_t)(0u));
    t19 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t19) + (132), (uint8_t)(1u));
    (menu_phase_mode_set(0x26u), 0u);
    t20 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1c);
    t21 = (self->field_0x1e);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (56), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (60), (uint32_t)((uint32_t)(int16_t)t21));
    return;
}
