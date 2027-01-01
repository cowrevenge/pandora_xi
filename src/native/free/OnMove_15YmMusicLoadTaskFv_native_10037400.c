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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) > 8u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    switch (eax)
    {
    case 0: goto L_10037418;
    case 1: goto L_10037468;
    case 2: goto L_1003747d;
    case 3: goto L_1003748b;
    case 4: goto L_100374fa;
    case 5: goto L_10037599;
    case 6: goto L_100375f4;
    case 7: goto L_1003764b;
    case 8: goto L_10037692;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10037418: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        if (ecx == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            { pnx_callee_eax = (*out_eax); t63 = (OnMove_wraps_SqsIopCommandEntry(reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t64 = (*out_edx);
            eax = t63;
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            edx = t64;
        }
    }
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u) goto L_1003767e;
    if (ecx == 0u) goto L_1003767e;
    t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (SqsMusicVolumeFadeOut(0xffffffffu, t65, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t66 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t67));
    *out_edx = t66;
    return t67 & 0xffffff00u;
L_10037468: ;
    d54 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d54));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t55 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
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
    t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t60 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t59));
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
            { pnx_callee_eax = (*out_eax); (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t61 = (*out_edx);
            edx = t61;
        }
    }
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t62 + 1u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return t62 + 1u & 0xffffff00u;
L_1003747d: ;
    t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) - 1u;
    t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t51));
    if ((int32_t)(t52 - 1u) >= 0)
    {
        eax = t51;
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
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
        { pnx_callee_eax = (*out_eax); (LobbyThread_SendCmd6(0xffffffffu, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t53 = (*out_edx);
        edx = t53;
    }
L_1003767e: ;
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    t68 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t68));
    *out_edx = edx;
    return t68 & 0xffffff00u;
L_1003748b: ;
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(t44);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u));
        ecx = t44;
        if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
            *out_ecx = ecx;
            d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
            xi_fpush(pnx_st, pnx_top, d45);
            t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t47 = (*out_ecx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t46));
            t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t48));
            *out_edx = t48;
            SqsMusicPlay(t48, t46, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
            t49 = (*out_edx);
            edx = t49;
        }
        XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_100374e6;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_8 = in_esi;
    loc_c = in_edi;
L_100374dd: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u));
L_100374e0: ;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100374e6: ;
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0xau));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t50 + 1u));
    *out_edx = edx;
    return t50 + 1u & 0xffffff00u;
L_100374fa: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        goto L_1003750b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(eax - 1u));
    return (eax - 1u & 0xffffff00u) | 1u;
L_1003750b: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x35u)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
            goto L_10037530;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
        if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
        {
            edx = in_edx;
            goto L_10037563;
        }
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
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
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d36);
        t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
        *out_edx = t38;
        { pnx_callee_eax = (*out_eax); (SqsMusicVolumeTranslate(0xffffffffu, t37, xi_ld32(pnx_sp0 + (-16)), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t39 = (*out_edx);
        edx = t39;
    }
L_10037563: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0xcu));
        goto L_1003758a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1035171cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0xcu));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) == 1u) goto L_1003758a;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(eax));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t40));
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
    ecx = (uint32_t)(uintptr_t)(self);
    loc_10 = 0u;
    goto L_10037545;
L_1003758a: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t42 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t41 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t43 = (*out_edx);
    *out_edx = t43;
    return (t42 & 0xffffff00u) | 1u;
L_10037599: ;
    d25 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d25));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t26 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d29);
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t31));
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0x168u));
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
    { pnx_callee_eax = (*out_eax); (SqsMusicVolumeFadeOut(0xffffffffu, 0x168u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u;
    t35 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t34));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t35;
    *out_edx = t33;
    return t34 & 0xffffff00u;
L_100375f4: ;
    d20 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t21 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    eax = t21;
    ecx = t22;
    edx = t23;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d24);
    goto L_10037604;
L_1003764b: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) - 1u;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t17));
    if ((int32_t)(t18 - 1u) >= 0)
    {
        eax = t17;
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x10351720u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t19));
    XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(t19);
    eax = t19;
    goto L_1003766d;
L_10037692: ;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        *out_edx = in_edx;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d2);
        t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        *out_ecx = t5;
        t6 = SqsMusicPlay(t5, t3, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    }
    t8 = (XI_GLOBAL(uint32_t, 0x1046393cu));
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(t9);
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
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
        *out_edx = t12;
        { pnx_callee_eax = (*out_eax); (SqsMusicVolumeTranslate(0xffffffffu, t11, 0u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = (*out_edx);
        edx = t13;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t15 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t16 = (*out_edx);
    *out_edx = t16;
    return (t15 & 0xffffff00u) | 1u;
}
