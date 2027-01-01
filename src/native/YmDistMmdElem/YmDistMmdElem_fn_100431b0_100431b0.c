/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100431b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDistMmdElem_fn_100431b0_100431b0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "VCalibrate2_fn_10183490_10183490.h"
#include "fn_103134c6_103134c6.h"

uint32_t YmDistMmdElem_fn_100431b0(uint32_t pnx_entry, struct YmDistMmdElem *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d5;
    double d6;
    uint32_t eax;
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
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100431bcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100431bc;
    case 0x10043239u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10043239;
    case 0x1004326du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1004326d;
    case 0x10043279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10043279;
    case 0x1004329au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1004329a;
    default: break;
    }

    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17bu)) & 3u) == 0u)
    {
    E_10043239: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t14 + 0xfcu)), 0x12u, 0u, t14, 0u, 4u, t13, 0u, 0xbu, 0u);
        t15 = (*out_ecx);
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_eax = t16;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16));
        t18 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t17 + 0xfcu)), 0x12u, 0u, t15, 0u, 4u, t16, 0u, 0x18u, 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
    E_100431bc: ;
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
        *out_eax = t7;
        t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 4u, t7, 0u, 0x18u, 2u);
        *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t9 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, t9 + 0xdc8u)), 0x10u, t3, out_ecx, out_edx);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
        t12 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t12 + 0xa90u), (uint32_t)(t11));
        xi_st32(XI_PTR(unsigned char *, t11 * 4u + t12 + 0xa10u), (uint32_t)(t3));
        eax = t12;
        ecx = t11;
        edx = t10;
    }
    E_1004326d: ;
    if ((XI_GLOBAL(uint8_t, 0x1047bb74u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 1u;
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb74u));
    E_10043279: ;
        XI_GLOBAL(uint8_t, 0x1047bb74u) = (uint8_t)((uint8_t)(ecx | eax));
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
        t21 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb68u));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = fn_103134c6(0x10043310u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    E_1004329a: ;
    { pnx_callee_eax = (*out_eax); (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047bb68u), 0x10353260u, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    *out_eax = t26;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    t27 = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    t28 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t26)), 0u, 3u, t26, 0x3cu, t27);
    t29 = (*out_edx);
    *out_edx = t29;
    { pnx_callee_eax = (*out_eax); (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t30 = (*out_edx);
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    *out_edx = t30;
    { pnx_callee_eax = (*out_eax); (VCalibrate2_fn_10183490(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(self) + 0xa0u, t31, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t32 = (*out_edx);
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    *out_eax = t33;
    *out_edx = t32;
    t34 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t33)), 0u, 4u, t33, 0u, 0x18u, 0u);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
}
