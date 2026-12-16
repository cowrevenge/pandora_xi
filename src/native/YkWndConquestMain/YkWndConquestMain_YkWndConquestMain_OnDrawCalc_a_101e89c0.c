/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e89c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a_101e89c0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "YkWndConquestMain_OnDrawCalc_101e8320.h"
#include "YkWndConquestMain_menu_beseige_101e8570.h"
#include "YkWndConquestMain_menu_campsan_101e86b0.h"
#include "YkWndConquestMain_menu_coloresu_101e88b0.h"
#include "YkWndImage_GetCurItem_101efb20.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a(struct YkWndConquestMain *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d25;
    double d30;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (((self->field_0x14) & 0x40u) == 0u) goto L_101e89d9;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t1 = (OnDrawCalc_10YkWndImageFc_native(0u, XI_PTRP(unsigned char *, self), arg1, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, machine_edx, in_esi, in_fswx, arg1, in_ebp, ebx, in_edi, machine_edx, in_esi, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_101e89d9: ;
    if ((self->field_0x160) > 3u)
    {
        eax = (self->field_0x160);
        edx = in_edx;
        goto L_101e8a0d;
    }
    eax = (self->field_0x160);
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x101e8b00u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x101e89ebu: goto L_101e89eb;
    case 0x101e89f4u: goto L_101e89f4;
    case 0x101e89fdu: goto L_101e89fd;
    case 0x101e8a06u: goto L_101e8a06;
    default: XI_TRAP(0x101e89e4u, "switch");
    }
    return;
L_101e89eb: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = (YkWndConquestMain_OnDrawCalc(0u, XI_PTRP(unsigned char *, self), eax, ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_zf, ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
L_101e8a0d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t12 = YkWndImage_GetCurItem(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(self), edx, &pnx_callee_st, &pnx_callee_top, 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    if (t12 == 0u)
    {
        eax = t12;
        edx = t14;
        ebx = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = t12;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x7du));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u));
        *out_ebx = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
        t15 = CTkInputCtrl_fn_10123a70(0x26u, 0x7du, 1u, ecx, machine_edx, machine_edx, 0x7du, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t16 = in_ecx;
        t17 = machine_edx;
        if ((uint8_t)t15 != 0u)
        {
            eax = t15;
            ecx = t16;
            goto L_101e8a69;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xa4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u));
        *out_ebx = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t18 = CTkInputCtrl_fn_10123a70(0x26u, 0xa4u, 4u, ecx, machine_edx, machine_edx, 0xa4u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t19 = in_ecx;
        t20 = machine_edx;
        if ((uint8_t)t18 == 0u)
        {
            eax = t18;
            edx = t20;
            goto L_101e8aeb;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xa5u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u));
        *out_ebx = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t21 = CTkInputCtrl_fn_10123a70(0x26u, 0xa5u, 4u, ecx, machine_edx, machine_edx, 0xa5u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t22 = in_ecx;
        t23 = machine_edx;
        if ((uint8_t)t21 == 0u)
        {
            eax = t21;
            edx = t23;
            goto L_101e8aeb;
        }
        eax = t21;
        ecx = t22;
L_101e8a69: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        t24 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t24));
        d25 = xi_fr(pnx_fcw, (double)(int32_t)t24 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d25);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t26 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t27 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t27));
        t28 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t29 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t27 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))) * (double)(XI_GLOBAL(uint32_t, 0x10331390u)));
        xi_fpush(pnx_st, pnx_top, d30);
        t31 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        self->field_0x1c = (uint16_t)((uint16_t)t31);
;
        self->field_0x1e = (uint16_t)((uint16_t)t26);
;
        t32 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t32));
        t33 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t33));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t32));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)(double)(int32_t)t33));
        *out_eax = t33;
        *out_edx = t32;
        t34 = (YkWndImage_SetPosAuto(XI_PTRP(unsigned char *, self), cow_f2bits((double)(float)(double)(int32_t)t33), cow_f2bits((double)(float)(double)(int32_t)t32), 0u, cow_f2bits((double)(float)(double)(int32_t)t33), cow_f2bits((double)(float)(double)(int32_t)t32), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t35 = machine_edx;
        eax = t34;
        edx = t35;
    }
L_101e8aeb: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t36 = (OnDrawCalc_10YkWndImageFc_native(0u, XI_PTRP(unsigned char *, self), arg1, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, machine_edx, in_esi, in_fswx, eax, in_ebp, ebx, in_edi, machine_edx, in_esi, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t37 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t37;
    return;
L_101e89f4: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = (YkWndConquestMain_menu_beseige(XI_PTRP(unsigned char *, self), edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
    goto L_101e8a0d;
L_101e89fd: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (YkWndConquestMain_menu_campsan(0u, XI_PTRP(unsigned char *, self), eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_zf, in_ebp, ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
    goto L_101e8a0d;
L_101e8a06: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (YkWndConquestMain_menu_coloresu(XI_PTRP(unsigned char *, self), ebx, (uint32_t)(uintptr_t)(self), edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
    goto L_101e8a0d;
}
