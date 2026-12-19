/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10280e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "D3DXMatrixOrthoOffCenterRH_102d8860.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxColorUpdate_10283440.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureUpdate_10281dd0.h"
#include "sqgxZMask_10282490.h"

void SqsnScene_do_sqgxZMask(unsigned char *self, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
double d50;
    double d57;
    double d58;
    double d64;
    double d67;
    double d68;
    double d69;
    double d71;
    double d73;
    double d74;
    double d75;
    double d76;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_44_f;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t70;
    uint32_t t72;
    uint32_t t77;
    uint32_t t8;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    double x0;
    double x1;
    double x2;
;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-100)));
    t1 = (uint32_t)(uintptr_t)((sqgxZMask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (*out_eax), in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x3f800000u));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t4 = (sqgxAmbient(0x3f800000u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-116)));
    t7 = (SqgxContext_SetFloat76C(0u), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
    t10 = (sqgxMatrixUpdate(0u, 0u, ebx, edi, 0u, pnx_st, pnx_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (SqgxContext_NoOpA(), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    t16 = (sqgxTextureUpdate(0u, (*out_eax), t15, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    (sqgxColorUpdate(0u, 0u, eax, edi, 0u, 0u, edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t19));
    (sqgxTextureGetSize(t19, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)))), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224)) != 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224));
        if (arg7 == 0xffffffffu) goto L_10280e77;
        if (arg8 != 0xffffffffu) goto L_10280e90;
L_10280e77: ;
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (32))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
        (sqgxTextureGetSize(eax, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (32)))), 0u);
    }
L_10280e90: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    (sqgxTextureGetSize(t20, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))), 0u);
    if ((int32_t)arg_0xc < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-76));
        ecx = xi_ld32(pnx_sp0 + (-72));
        ebx = arg_0x10;
        edi = arg_0xc;
        goto L_10280ecd;
    }
    eax = xi_ld32(pnx_sp0 + (-76));
    ecx = xi_ld32(pnx_sp0 + (-72));
    ebx = arg_0x10;
    edi = arg_0xc;
    if ((int32_t)ebx >= 0) goto L_10280eeb;
L_10280ecd: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224)) == 0xffffffffu) goto L_10280eeb;
    ebx = arg8;
    edi = arg7;
L_10280ef7: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t21 = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(7u));
    t22 = (uint32_t)((int32_t)(ecx - (uint32_t)((int32_t)ecx >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 7u, 0u);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (692));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (688));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    (D3DXMatrixOrthoOffCenterRH((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0u, t24, t23, 0u, 0u, XI_CAST(double *, 0x3f800000u), pnx_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(3u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x100u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t25 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    t26 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (2556)) == 0u)
        {
            ecx = eax + 0x9fcu;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0x102u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x208u));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(0xa000u));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0xa000u, 0x208u, 0x102u, 0u, (uint32_t)(uintptr_t)(ecx));
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x14u));
        t59 = xi_ld32(XI_PTR(unsigned char *, eax) + (2556));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t60 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u, (uint32_t)(uintptr_t)(t59), 0x14u);
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x102u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-116), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x102u);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x50u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
        t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2556));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t62));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2556))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2556))) + (0))), (uint32_t)(uintptr_t)(t62), 0u, 0x50u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))), 0x2000u);
        t63 = xi_ld32(pnx_sp0 + (-92));
        arg_0x10 = (float)((float)(double)(int32_t)arg1);
        xi_stf32(XI_PTR(unsigned char *, t63) + (0), (float)((float)(double)(int32_t)arg1));
        d64 = (double)(float)(double)(int32_t)arg_0x8;
        xi_stf32(pnx_sp0 + (-68), (float)((float)d64));
        t65 = arg_0x8;
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (4), (float)((float)(double)(int32_t)t65));
        t66 = xi_ld32(pnx_sp0 + (-92));
        arg_0xc = (float)((float)(double)(int32_t)arg5);
        xi_st32(XI_PTR(unsigned char *, t66) + (8), (uint32_t)(0u));
        d67 = xi_fr(pnx_fcw, (double)arg_0xc / (double)(int32_t)xi_ld32(pnx_sp0 + (-80)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (12), (float)((float)d67));
        if (arg9 == 0u)
        {
            loc_44_f = d64;
            x0 = (double)(int32_t)arg_0x18;
            d69 = xi_fr(pnx_fcw, x0 / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (16), (float)((float)d69));
        }
        else
        {
            loc_44_f = d64;
            x0 = (double)(int32_t)arg_0x18;
            d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg8 + x0) / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (16), (float)((float)d68));
        }
        t70 = arg_0x8;
        d71 = (double)arg_0x10;
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (20), (float)((float)d71));
        t72 = xi_ld32(pnx_sp0 + (-92));
        arg_0x8 = (uint32_t)(ebx + t70);
        d73 = (double)(int32_t)arg_0x8;
        xi_stf32(XI_PTR(unsigned char *, t72) + (24), (float)((float)d73));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (28), (uint32_t)(0u));
        d74 = xi_fr(pnx_fcw, (double)arg_0xc / (double)(int32_t)xi_ld32(pnx_sp0 + (-80)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (32), (float)((float)d74));
        if (arg9 == 0u)
        {
            x1 = d73;
            d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg8 + x0) / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (36), (float)((float)d76));
        }
        else
        {
            x1 = d73;
            d75 = xi_fr(pnx_fcw, x0 / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (36), (float)((float)d75));
        }
        t77 = xi_ld32(pnx_sp0 + (-92));
        arg_0x8 = (uint32_t)(arg1 + edi);
        d78 = (double)(int32_t)arg_0x8;
        xi_stf32(XI_PTR(unsigned char *, t77) + (40), (float)((float)d78));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (44), (float)((float)loc_44_f));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (48), (uint32_t)(0u));
        d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg7 + (double)arg_0xc) / (double)(int32_t)xi_ld32(pnx_sp0 + (-80)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (52), (float)((float)d79));
        if (arg9 == 0u)
        {
            x2 = d78;
            d81 = xi_fr(pnx_fcw, x0 / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (56), (float)((float)d81));
        }
        else
        {
            x2 = d78;
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg8 + x0) / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (56), (float)((float)d80));
        }
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (60), (float)((float)x2));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (64), (float)((float)x1));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (68), (uint32_t)(0u));
        d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg7 + (double)arg_0xc) / (double)(int32_t)xi_ld32(pnx_sp0 + (-80)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (72), (float)((float)d82));
        if (arg9 == 0u)
        {
            d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg8 + x0) / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (76), (float)((float)d84));
        }
        else
        {
            d83 = xi_fr(pnx_fcw, x0 / (double)(int32_t)xi_ld32(pnx_sp0 + (-84)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (76), (float)((float)d83));
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2556));
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = t26;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (2560)) == 0u)
        {
            eax = eax + 0xa00u;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x208u));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(0x3cu));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
            t27 = (XI_GLOBAL(uint32_t, 0x1066941cu));
            t28 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
            t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t27), 0x3cu, 0x208u, 2u, 0u, (uint32_t)(uintptr_t)(eax));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            if (t29 == 0u)
            {
                edx = t31;
            }
            else
            {
                eax = t29;
                ecx = t30;
                edx = t31;
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b4840u));
                *out_ebx = ebx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
                sq_debug_printf(0x103b4840u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_edx);
                edx = t32;
            }
        }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x89u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x89u, 1u);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
        t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2560));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t34 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t35 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t34), 0u, (uint32_t)(uintptr_t)(t33), 0xcu);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (t36 == 0u)
        {
            ecx = t37;
        }
        else
        {
            eax = t36;
            ecx = t37;
            edx = t38;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b4834u));
            *out_ebx = ebx;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
            sq_debug_printf(0x103b4834u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t39 = (*out_ecx);
            ecx = t39;
        }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-116), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t40 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t41 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
        t42 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t40), 2u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (t42 != 0u)
        {
            eax = t42;
            ecx = t43;
            edx = t44;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b4828u));
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
            sq_debug_printf(0x103b4828u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x30u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
        t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2560));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t45));
        *out_eax = t45;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        t46 = xi_ld32(XI_PTR(unsigned char *, t45) + (0));
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
        t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(t45), 0u, 0x30u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0x2000u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        if (t47 != 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b481cu));
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));
            sq_debug_printf(0x103b481cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (0), (float)((float)(double)(int32_t)arg1));
        d50 = (double)(int32_t)arg_0x8;
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (4), (float)((float)d50));
        t51 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (8), (uint32_t)(0u));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (12), (float)((float)(double)(int32_t)arg1));
        t52 = xi_ld32(pnx_sp0 + (-88));
        arg_0x8 = (uint32_t)(ebx + t51);
        t53 = arg_0x8;
        arg_0x18 = (float)((float)(double)(int32_t)t53);
        xi_stf32(XI_PTR(unsigned char *, t52) + (16), (float)((float)(double)(int32_t)t53));
        t54 = xi_ld32(pnx_sp0 + (-88));
        arg_0x8 = (uint32_t)(arg1 + edi);
        t55 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, t54) + (20), (uint32_t)(0u));
        t56 = xi_ld32(pnx_sp0 + (-88));
        arg_0x8 = (float)((float)(double)(int32_t)t55);
        xi_stf32(XI_PTR(unsigned char *, t56) + (24), (float)((float)(double)(int32_t)t55));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (28), (float)((float)d50));
        d57 = (double)arg_0x8;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (32), (uint32_t)(0u));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (36), (float)((float)d57));
        d58 = (double)arg_0x18;
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (40), (float)((float)d58));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-88))) + (44), (uint32_t)(0u));
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2560));
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    t85 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t85), (uint32_t)(uintptr_t)(eax));
    t86 = (*out_ecx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(5u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t87 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t88 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t89 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t86), (uint32_t)(uintptr_t)(t87), 5u, 0u, 2u);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));
    (sqgxZMask(0u, XI_CAST(unsigned char *, t90), 1u, (*out_eax), in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return;
L_10280eeb: ;
    if ((int32_t)edi < 0) goto L_10280ef3;
    if ((int32_t)ebx >= 0) goto L_10280ef7;
L_10280ef3: ;
    ebx = ecx;
    edi = eax;
    goto L_10280ef7;
}
