/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndMapList_EnableEdit_101fbd90.h"
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#include "YkWndMapMain_YkWndMapMain_end_marker_edit_101f8b00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndMapMain_YkWndMapMain_edit_mark_input(struct YkWndMapMain *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    double d18;
    double d33;
    double d38;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg_0x4 == 0u)
    {
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | arg_0x4;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | arg_0x4;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        (CTkMoneyCtrl_fn_10037b90(XI_PTRP(struct CTkMoneyCtrl *, self), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    t2 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t2) + (135), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (YkWndMapMain_YkWndMapMain_end_marker_edit(XI_PTRP(uint32_t *, self)), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)ebx == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        if ((XI_GLOBAL(uint32_t, 0x1066388cu)) != 0u)
        {
            ebp = (XI_GLOBAL(uint32_t, 0x1066388cu));
            t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x118)) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x118)) + (32));
            t6 = ((uint32_t)(uintptr_t)self->field_0x118);
            t7 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x118)) + (32));
            d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)(self->field_0x58));
            arg_0x4 = (uint32_t)(t5);
            *out_ecx = t5;
            *out_edx = (uint32_t)(int16_t)t7;
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * d8) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d9);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t11 = in_ecx;
            t12 = machine_edx;
            t13 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1e);
            arg_0x4 = (uint32_t)(t13);
            *out_edx = t12;
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d8) + (double)(self->field_0x28)) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d14);
            t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t16 = machine_edx;
            t17 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1c);
            arg_0x4 = (uint32_t)(t17);
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d8) + (double)(self->field_0x24)) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d18);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
            t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
            *out_ebx = ebx;
            *out_edi = t10;
            *out_ebp = ebp;
            *out_eax = t10 + t19;
            *out_edx = t20;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
            t21 = (YkWndMapMain_AddMark_iiss((uint32_t)(uintptr_t)(self), 0u, t20, t10 + t19, t10 + t15, eax, edx), 0u);
            t22 = machine_edx;
            *out_edx = t22;
            t23 = (XI_GLOBAL(uint32_t, 0x1066388cu));
            (YkWndMapList_EnableEdit(XI_CAST(unsigned char *, t23), eax, 0u, edx, 0u, &pnx_callee_edx), 0u);
            t24 = in_ecx;
            t25 = machine_edx;
            ecx = t24;
            edx = t25;
        }
    }
    self->field_0x16 = (uint16_t)(0u);
;
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
        t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t26, 0u, edx, &pnx_callee_edx), 0u);
        t27 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
            edx = t27;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8));
            edx = t27;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, 0u, edx, &pnx_callee_edx), 0u);
            t28 = in_ecx;
            t29 = machine_edx;
            ecx = t28;
            edx = t29;
        }
    }
    t30 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    t31 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t32 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    arg_0x4 = (uint32_t)(t30);
    d33 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d33);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t34 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t35 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t36 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t37 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x4 = (uint32_t)(t35);
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))) * (double)(XI_GLOBAL(uint32_t, 0x10331390u)));
    xi_fpush(pnx_st, pnx_top, d38);
    t39 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    self->field_0x1e = (uint16_t)((uint16_t)t34);
;
    self->field_0x1c = (uint16_t)((uint16_t)t39);
;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
