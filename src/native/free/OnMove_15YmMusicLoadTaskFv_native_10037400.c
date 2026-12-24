/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_15YmMusicLoadTaskFv_native_10037400.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "OnMove_wraps_SqsIopCommandEntry_102467f0.h"
#include "SqsMusicPlay_100382a0.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "camera_manager_get_time_scale_clamped_10014d20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t OnMove_15YmMusicLoadTaskFv_native(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d10;
    double d2;
    double d20;
    double d24;
    double d25;
    double d29;
    double d30;
    double d36;
    double d45;
    double d54;
    double d58;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(self + (56)) > 8u)
    {
        eax = xi_ld32(self + (56));
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = xi_ld32(self + (56));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10037708u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10037418u: goto L_10037418;
    case 0x10037468u: goto L_10037468;
    case 0x1003747du: goto L_1003747d;
    case 0x1003748bu: goto L_1003748b;
    case 0x100374fau: goto L_100374fa;
    case 0x10037599u: goto L_10037599;
    case 0x100375f4u: goto L_100375f4;
    case 0x1003764bu: goto L_1003764b;
    case 0x10037692u: goto L_10037692;
    default: XI_TRAP(0x10037411u, "switch");
    }
    return 0;
L_10037418: ;
    if (xi_ld8(self + (52)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (52));
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (52));
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        if (ecx == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
            t63 = (OnMove_wraps_SqsIopCommandEntry(0u, edi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t64 = (*out_edx);
            eax = t63;
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            edx = t64;
        }
    }
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u) goto L_1003767e;
    if (ecx == 0u) goto L_1003767e;
    t65 = xi_ld32(self + (76));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (SqsMusicVolumeFadeOut(0xffffffffu, t65, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t66 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    t67 = xi_ld32(self + (56)) + 1u;
    xi_st32(self + (56), (uint32_t)(t67));
    *out_edx = t66;
    return t67 & 0xffffff00u;
L_10037468: ;
    d54 = (double)(float)(double)(int32_t)xi_ld32(self + (76));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d54));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t55 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    ecx = t56;
    edx = t57;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d58);
L_10037604: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = pnx_sp0_src - 0xcu;
    t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    xi_st32(self + (76), (uint32_t)(t59));
    if ((int32_t)t59 >= 0)
    {
        eax = t59;
        edx = t60;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_100374e0;
    }
    eax = t59;
    edx = t60;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (SqsMusicVolumeFadeOut(0xffffffffu, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t61 = (*out_edx);
            edx = t61;
        }
    }
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    t62 = xi_ld32(self + (56));
    xi_st32(self + (76), (uint32_t)(4u));
    xi_st32(self + (56), (uint32_t)(t62 + 1u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return t62 + 1u & 0xffffff00u;
L_1003747d: ;
    t51 = xi_ld32(self + (76)) - 1u;
    t52 = xi_ld32(self + (76));
    xi_st32(self + (76), (uint32_t)(t51));
    if ((int32_t)(t52 - 1u) >= 0)
    {
        eax = t51;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = t51;
L_1003766d: ;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (LobbyThread_SendCmd6(0xffffffffu, 0u, edi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t53 = (*out_edx);
        edx = t53;
    }
L_1003767e: ;
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    t68 = xi_ld32(self + (56)) + 1u;
    xi_st32(self + (56), (uint32_t)(t68));
    *out_edx = edx;
    return t68 & 0xffffff00u;
L_1003748b: ;
    t44 = xi_ld32(self + (60));
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(t44);
;
    if (xi_ld8(self + (53)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (53));
        ecx = t44;
        if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
            *out_ecx = ecx;
            d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (64)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
            xi_fpush(pnx_st, pnx_top, d45);
            pnx_esp = pnx_sp0_src - 0xcu;
            t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t47 = (*out_ecx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t46));
            t48 = xi_ld32(self + (60));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t48));
            *out_edx = t48;
            (SqsMusicPlay(t48, t46, eax, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t49 = (*out_edx);
            edx = t49;
        }
        XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    }
    if (xi_ld32(self + (64)) != xi_ld32(self + (68))) goto L_100374e6;
    eax = xi_ld32(self + (64));
    xi_st32(self + (88), (uint32_t)(0u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_esi;
    loc_c = in_edi;
L_100374dd: ;
    xi_st32(self + (56), (uint32_t)(xi_ld32(self + (56)) + 1u));
L_100374e0: ;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100374e6: ;
    t50 = xi_ld32(self + (56));
    xi_st32(self + (88), (uint32_t)(0xau));
    xi_st32(self + (56), (uint32_t)(t50 + 1u));
    *out_edx = edx;
    return t50 + 1u & 0xffffff00u;
L_100374fa: ;
    if (xi_ld32(self + (88)) == 0u)
    {
        eax = xi_ld32(self + (88));
        goto L_1003750b;
    }
    eax = xi_ld32(self + (88));
    xi_st32(self + (88), (uint32_t)(eax - 1u));
    return (eax - 1u & 0xffffff00u) | 1u;
L_1003750b: ;
    if (xi_ld8(self + (53)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (72)) == 0u)
        {
            eax = xi_ld32(self + (72));
            goto L_10037530;
        }
        eax = xi_ld32(self + (72));
        if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
        {
            edx = in_edx;
            goto L_10037563;
        }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u)));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
        {
            edx = in_edx;
            goto L_10037563;
        }
        edi = (XI_GLOBAL(uint32_t, 0x1046393cu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        loc_10 = eax;
L_10037545: ;
        *out_edx = in_edx;
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (68)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d36);
        pnx_esp = pnx_sp0_src - 0xcu;
        t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
        *out_edx = t38;
        pnx_esp = pnx_sp0_src - 0x10u;
        (SqsMusicVolumeTranslate(0xffffffffu, t37, xi_ld32(pnx_sp0 + (-16)), 0u, edi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t39 = (*out_edx);
        edx = t39;
    }
L_10037563: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(self + (80)) * 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(self + (80)) * 0xcu));
        goto L_1003758a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(self + (80)) * 0xcu));
    if (xi_ld8(self + (84)) == 1u) goto L_1003758a;
    xi_st32(self + (76), (uint32_t)(eax));
    t40 = xi_ld32(self + (56)) + 1u;
    xi_st32(self + (56), (uint32_t)(t40));
    *out_edx = edx;
    return t40 & 0xffffff00u;
L_10037530: ;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        edx = in_edx;
        goto L_10037563;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        edx = in_edx;
        goto L_10037563;
    }
    edi = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_10 = 0u;
    goto L_10037545;
L_1003758a: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t41 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t42 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t43 = (*out_edx);
    *out_edx = t43;
    return (t42 & 0xffffff00u) | 1u;
L_10037599: ;
    d25 = (double)(float)(double)(int32_t)xi_ld32(self + (76));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d25));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t26 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d29);
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    xi_st32(self + (76), (uint32_t)(t31));
    if ((int32_t)t31 >= 0)
    {
        eax = t31;
        edx = t32;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = t31;
    edx = t32;
    xi_st32(self + (76), (uint32_t)(0x168u));
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_100374dd;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_100374dd;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x168u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (SqsMusicVolumeFadeOut(0xffffffffu, 0x168u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    t34 = xi_ld32(self + (56)) + 1u;
    t35 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(self + (56), (uint32_t)(t34));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t35;
    *out_edx = t33;
    return t34 & 0xffffff00u;
L_100375f4: ;
    d20 = (double)(float)(double)(int32_t)xi_ld32(self + (76));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t21 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    eax = t21;
    ecx = t22;
    edx = t23;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d24);
    goto L_10037604;
L_1003764b: ;
    t17 = xi_ld32(self + (76)) - 1u;
    t18 = xi_ld32(self + (76));
    xi_st32(self + (76), (uint32_t)(t17));
    if ((int32_t)(t18 - 1u) >= 0)
    {
        eax = t17;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x10351720u + xi_ld32(self + (80)) * 0xcu));
    xi_st32(self + (60), (uint32_t)(t19));
    XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(t19);
;
    eax = t19;
    goto L_1003766d;
L_10037692: ;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        *out_edx = in_edx;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (68)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d2);
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        t5 = xi_ld32(self + (60));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        *out_ecx = t5;
        t6 = (SqsMusicPlay(t5, t3, eax, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    }
    t8 = (XI_GLOBAL(uint32_t, 0x1046393cu));
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    t9 = xi_ld32(self + (60));
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(t9);
;
    if (t8 == 0u)
    {
        edx = t9;
    }
    else
    {
        edx = t9;
        edi = t8;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        *out_edx = edx;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (68)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d10);
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
        *out_edx = t12;
        pnx_esp = pnx_sp0_src - 0x10u;
        (SqsMusicVolumeTranslate(0xffffffffu, t11, 0u, 0u, edi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        edx = t13;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t14 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t16 = (*out_edx);
    *out_edx = t16;
    return (t15 & 0xffffff00u) | 1u;
    return eax;
}
