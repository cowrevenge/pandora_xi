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

void CMoElemFamily_SharedEarlyExit(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17bu)) & 3u) == 0u)
    {
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t17 + 0xfcu)), 0x12u, 0u, t17, 0u, 4u, t16, 0u, 0xbu, 0u);
        t18 = (*out_ecx);
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t19));
        t20 = xi_ld32(XI_PTR(unsigned char *, t19));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t20 + 0xfcu)), 0x12u, 0u, t18, 0u, 4u, t19, 0u, 0x18u, 0u);
        t21 = (*out_edx);
        t22 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
        *out_eax = t22;
        *out_edx = t21;
        t23 = KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u)), 0x10u, t22, out_ecx, out_edx);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
        t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t2 + 0xa90u), (uint32_t)(t1));
        *out_edx = in_edx;
        { *out_ecx = t3; BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx); }
        t4 = (*out_edx);
        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
        xi_stf32(XI_PTR(unsigned char *, t3 + 0x20u), (float)((float)d5));
        d6 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u));
        xi_stf32(XI_PTR(unsigned char *, t3 + 0x24u), (float)((float)d6));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0xfcu)), 0x12u, 0u, t8, 0u, 4u, t7, 0u, 0xbu, 0u);
        t9 = (*out_ecx);
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, t10));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t11 + 0xfcu)), 0x12u, 0u, t9, 0u, 4u, t10, 0u, 0x18u, 2u);
        t12 = (*out_edx);
        *out_edx = t12;
        KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u)), 0x10u, t3, out_ecx, out_edx);
        t13 = (*out_edx);
        t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
        t15 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t15 + 0xa90u), (uint32_t)(t14));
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
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        t25 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047ba1cu));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_edx = t27;
        t28 = fn_103134c6(0x10040e10u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
    { pnx_callee_eax = (*out_eax); (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047ba1cu), 0x103528ccu, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    *out_eax = t30;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, t30));
    t32 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t31 + 0xc8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047bc0cu)), 0u, 3u, t30, 0x3cu, (XI_GLOBAL(uint32_t, 0x1047bc0cu)));
    t33 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) != 0x64u)
    {
        eax = (t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
        edx = t33;
        { pnx_callee_eax = (*out_eax); (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
        t36 = ~(uint8_t)(t35 >> 0x12u) & 1u;
        t37 = t35 >> 0x1cu & 1u;
        edx = t36;
        loc_8 = t36;
        loc_c = t37;
    }
    else
    {
        eax = (t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
        edx = t33;
        { pnx_callee_eax = (*out_eax); (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t34 = ~(uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) >> 0x12u) & 1u;
        edx = t34;
        loc_8 = t34;
        loc_c = 1u;
    }
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    *out_eax = t38;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8)); pnx_callee_eax = (*out_eax); t39 = (VCalibrate2_fn_10183760(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(self) + 0xa0u, t38, loc_c, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17bu)) & 3u) != 0u)
    {
        t40 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
        *out_edx = t40;
        KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u)), 0x10u, t40, out_ecx, out_edx);
        t41 = (*out_edx);
        t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t42)), 0u, 4u, t42, 0u, 0x18u, 0u);
    }
    return;
}
