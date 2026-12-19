/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10040c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "VCalibrate2_fn_10183760_10183760.h"
#include "fn_103134c6_103134c6.h"

void CMoElemFamily_SharedEarlyExit(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(self + (379)) & 3u) == 0u)
    {
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), 0u, 0xbu, 0u);
        t18 = (*out_ecx);
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t19), 0u, 0x18u, 0u);
        t21 = (*out_edx);
        t22 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
        *out_eax = t22;
        *out_edx = t21;
        t23 = (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528)), 0x10u, t22, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), edx), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        (BeginEffectOffscreenPass_shared_step(eax, t3, edx), 0u);
        t4 = (*out_edx);
        d5 = (double)xi_ldf32(self + (288));
        xi_stf32(XI_PTR(unsigned char *, t3) + (32), (float)((float)d5));
        d6 = (double)xi_ldf32(self + (292));
        xi_stf32(XI_PTR(unsigned char *, t3) + (36), (float)((float)d6));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), 0u, 0xbu, 0u);
        t9 = (*out_ecx);
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t10), 0u, 0x18u, 2u);
        t12 = (*out_edx);
        *out_edx = t12;
        (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528)), 0x10u, t3, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), edx), 0u);
        t13 = (*out_edx);
        t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t15 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t15) + (2704), (uint32_t)(t14));
        xi_st32(XI_PTR(unsigned char *, t14 * 4u + t15 + 0xa10u), (uint32_t)(t3));
        eax = t15;
        edx = t13;
    }
    if ((XI_GLOBAL(uint8_t, 0x1047baa4u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047baa4u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047baa4u));
        XI_GLOBAL(uint8_t, 0x1047baa4u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t25 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047ba1cu)), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_edx = t27;
        t28 = fn_103134c6(0x10040e10u, eax, edx, eax, (*out_ecx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047ba1cu), 0x103528ccu, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t30;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
    t31 = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
    t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))), (uint32_t)(uintptr_t)(t30), 0x3cu, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))));
    t33 = (*out_edx);
    if (xi_ld8(self + (364)) != 0x64u)
    {
        eax = (t32 & 0xffffff00u) | xi_ld8(self + (364));
        edx = t33;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t35 = xi_ld32(self + (268));
        t36 = ~(uint8_t)(t35 >> 0x12u) & 1u;
        t37 = t35 >> 0x1cu & 1u;
        edx = t36;
        loc_8 = t36;
        loc_c = t37;
    }
    else
    {
        eax = (t32 & 0xffffff00u) | xi_ld8(self + (364));
        edx = t33;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t34 = ~(uint8_t)(xi_ld32(self + (268)) >> 0x12u) & 1u;
        edx = t34;
        loc_8 = t34;
        loc_c = 1u;
    }
    t38 = xi_ld32(self + (260));
    *out_eax = t38;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t39 = (uint32_t)(uintptr_t)((VCalibrate2_fn_10183760((XI_GLOBAL(uint32_t, 0x10631f24u)), (struct VCalibrate2 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u), t38, loc_c, loc_8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    if ((xi_ld8(self + (379)) & 3u) != 0u)
    {
        t40 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
        *out_edx = t40;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528)), 0x10u, t40, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), edx), 0u);
        t41 = (*out_edx);
        t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (0))), (uint32_t)(uintptr_t)(t42), 0u, 0x18u, 0u);
    }
    return;
}
