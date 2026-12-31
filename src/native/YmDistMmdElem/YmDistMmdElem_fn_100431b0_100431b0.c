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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d5;
    double d6;
    uint32_t eax = (*out_eax);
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
    ;
    switch (pnx_entry)
    {
    case 0x100431bcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100431bc;
    case 0x10043239u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10043239;
    case 0x1004326du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1004326d;
    case 0x10043279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10043279;
    case 0x1004329au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(struct YmDistMmdElem *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1004329a;
    default: break;
    }
E_100431b0:
    if (((self->field_0x17b) & 3u) == 0u)
    {
E_10043239:
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 0u, 0xbu, 0u);
        t15 = (*out_ecx);
        t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_eax = t16;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
        t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), 0u, 0x18u, 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
E_100431bc:
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        d5 = (double)(self->field_0x120);
        xi_stf32(XI_PTR(unsigned char *, t3) + (32), (float)((float)d5));
        d6 = (double)(self->field_0x124);
        xi_stf32(XI_PTR(unsigned char *, t3) + (36), (float)((float)d6));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_eax = t7;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0x18u, 2u);
        *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        t9 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        (KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, t9) + (3528)), 0x10u, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t12 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t12) + (2704), (uint32_t)(t11));
        xi_st32(XI_PTR(unsigned char *, t11 * 4u + t12 + 0xa10u), (uint32_t)(t3));
        eax = t12;
        ecx = t11;
        edx = t10;
    }
E_1004326d:
    if ((XI_GLOBAL(uint8_t, 0x1047bb74u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 1u;
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb74u));
E_10043279:
        XI_GLOBAL(uint8_t, 0x1047bb74u) = (uint8_t)((uint8_t)(ecx | eax));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t21 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb68u)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = fn_103134c6(0x10043310u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_1004329a:
    pnx_esp = pnx_sp0_src - 0x4u;
    (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047bb68u), 0x10353260u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t26;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    t27 = (XI_GLOBAL(uint32_t, 0x1047bc0cu));
    t28 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0x3cu, (uint32_t)(uintptr_t)(t27));
    t29 = (*out_edx);
    *out_edx = t29;
    (RegisterWithProcessor(0u, XI_PTRP(unsigned char *, self), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t30 = (*out_edx);
    t31 = (self->field_0x104);
    *out_edx = t30;
    (VCalibrate2_fn_10183490(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(self + 0xa0u), t31, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t32 = (*out_edx);
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t33;
    *out_edx = t32;
    t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (0))), (uint32_t)(uintptr_t)(t33), 0u, 0x18u, 0u);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
}
