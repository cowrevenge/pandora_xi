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

uint32_t YkWndConquestMain_YkWndConquestMain_OnDrawCalc_a(struct YkWndConquestMain *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) & 0x40u) == 0u) goto L_101e89d9;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = in_edx;
    t1 = (OnDrawCalc_10YkWndImageFc_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101e89d9: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
        edx = in_edx;
        goto L_101e8a0d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    switch (eax)
    {
    case 0: goto L_101e89eb;
    case 1: goto L_101e89f4;
    case 2: goto L_101e89fd;
    case 3: goto L_101e8a06;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101e89eb: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x101e8320u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_101e8a0d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    t12 = YkWndImage_GetCurItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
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
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t15 = CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), 0x7du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
        t16 = (*out_ecx);
        t17 = (*out_edx);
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
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t18 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), 0xa4u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
        t19 = (*out_ecx);
        t20 = (*out_edx);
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
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x26u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t21 = CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), 0xa5u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
        t22 = (*out_ecx);
        t23 = (*out_edx);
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
        d25 = xi_fr(pnx_fcw, (double)(int32_t)t24 * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d25);
        t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t27 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t27));
        t28 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t29 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t27 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10331390u)));
        xi_fpush(pnx_st, pnx_top, d30);
        t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t31));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)t26));
        t32 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 8u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t32));
        t33 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 6u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t33));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t32));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)(double)(int32_t)t33));
        *out_eax = t33;
        *out_edx = t32;
        t34 = YkWndImage_SetPosAuto(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_fswx, (pnx_sp0_src - 0x1cu), cow_f2bits((double)(float)(double)(int32_t)t33), cow_f2bits((double)(float)(double)(int32_t)t32), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
L_101e8aeb: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_edx = edx;
    t36 = (OnDrawCalc_10YkWndImageFc_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t37 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t37;
    return t36;
L_101e89f4: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = (YkWndConquestMain_menu_beseige(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_101e8a0d;
L_101e89fd: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t6 = (YkWndConquestMain_menu_campsan(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_zf, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101e8a0d;
L_101e8a06: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (YkWndConquestMain_menu_coloresu(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edx), (*out_esi), in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_101e8a0d;
    return 0u;
}
