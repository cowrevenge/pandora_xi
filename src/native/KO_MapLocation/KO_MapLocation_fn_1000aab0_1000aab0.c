/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000aab0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000aab0_1000aab0.h"
#include "CDx_SetDefaultRenderState_10009920.h"

/* not converted yet: KO_MapLocation_fn_1000a3b0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a3b0_1000a3b0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a3b0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KO_MapLocation_fn_1000a3b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KO_MapLocation_fn_1000a3b0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KO_MapLocation_fn_1000a3b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KO_MapLocation_fn_1000a3b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_1000a3b0(sp, ...) (KO_MapLocation_fn_1000a3b0)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000aab0(uint32_t pnx_entry, struct o_1000aab0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_1000aab0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1000aab0_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1000aab0_t3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1000aab0_t3 *t18;
    uintptr_t t19;
    struct o_1000aab0_t3 **t2;
    uintptr_t t20;
    struct o_1000aab0_t3 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1000aab0_t3 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1000aab0_t3 *t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1000aab0_t3 *t3;
    struct o_1000aab0_t3 *t30;
    uintptr_t t31;
    struct o_1000aab0_t3 **t32;
    struct o_1000aab0_t3 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1000aab0_t3 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1000aab0_t3 **t39;
    uintptr_t t4;
    struct o_1000aab0_t3 *t40;
    uintptr_t t41;
    struct o_1000aab0_t3 **t42;
    struct o_1000aab0_t3 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1000aab0_t3 **t46;
    struct o_1000aab0_t3 **t5;
    struct o_1000aab0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1000aab0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000aab8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000aac8;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000aad8;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000aaea;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000aafc;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab0e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab20;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab32;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab44;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab56;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab68;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab7a;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab8c;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000ab9d;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000abad;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000abbd;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1000abcd;
        default:
            break;
    }
    *out_edx = in_edx;
    ((XI_AT(-8) CDx_SetDefaultRenderState((uintptr_t)self, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_1000aab8:;
    t2 = self->f_c;
    t3 = *t2;
    XI_CALL_AT(-4, (uintptr_t)t3->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0xeu, (uintptr_t)0u);
    t4 = (*out_ecx);
    ecx = t4;
E_1000aac8:;
    t5 = self->f_c;
    *out_edx = (uintptr_t)(*t5);
    t6 = *t5;
    XI_CALL_AT(-4, (uintptr_t)t6->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)9u, (uintptr_t)1u);
    t7 = (*out_edx);
    edx = t7;
E_1000aad8:;
    t8 = (uintptr_t)self->f_c;
    t9 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t9->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
    t10 = (*out_ecx);
    ecx = t10;
E_1000aaea:;
    t11 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t12 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t12->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    t13 = (*out_edx);
    edx = t13;
E_1000aafc:;
    t14 = (uintptr_t)self->f_c;
    t15 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t15->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
    t16 = (*out_ecx);
    ecx = t16;
E_1000ab0e:;
    t17 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t18 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t18->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t19 = (*out_edx);
    edx = t19;
E_1000ab20:;
    t20 = (uintptr_t)self->f_c;
    t21 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t21->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t22 = (*out_ecx);
    ecx = t22;
E_1000ab32:;
    t23 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t24 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t24->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t25 = (*out_edx);
    edx = t25;
E_1000ab44:;
    t26 = (uintptr_t)self->f_c;
    t27 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t27->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t28 = (*out_ecx);
    ecx = t28;
E_1000ab56:;
    t29 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t30 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t30->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)1u);
    t31 = (*out_edx);
    edx = t31;
E_1000ab68:;
    t32 = self->f_c;
    t33 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t33->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t34 = (*out_ecx);
    ecx = t34;
E_1000ab7a:;
    t35 = (uintptr_t)self->f_c;
    *out_edx = (uintptr_t)(*self->f_c);
    t36 = *self->f_c;
    XI_CALL_AT(-4, (uintptr_t)t36->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t35, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t37 = (*out_edx);
    edx = t37;
E_1000ab8c:;
    (KO_MapLocation_fn_1000a3b0(-16, (uintptr_t)self, arg1, arg2, (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t38 = (*out_ecx);
    ecx = t38;
E_1000ab9d:;
    t39 = self->f_c;
    *out_edx = (uintptr_t)(*t39);
    t40 = *t39;
    XI_CALL_AT(-4, (uintptr_t)t40->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0xeu, (uintptr_t)1u);
    t41 = (*out_edx);
    edx = t41;
E_1000abad:;
    t42 = self->f_c;
    *out_eax = (uintptr_t)t42;
    t43 = *t42;
    t44 = XI_CALL_AT(-4, (uintptr_t)t43->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)9u, (uintptr_t)2u);
    t45 = (*out_ecx);
    eax = t44;
    ecx = t45;
E_1000abbd:;
    t46 = self->f_c;
    XI_CALL_AT(-4, (uintptr_t)(*t46)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1000abcd:;
    *out_esi = in_esi;
    return;
}

#undef KO_MapLocation_fn_1000a3b0
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000aab0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) KO_MapLocation_fn_1000aab0(((a0) == 0x1000aab8u ? 1u : (a0) == 0x1000aac8u ? 2u : (a0) == 0x1000aad8u ? 3u : (a0) == 0x1000aaeau ? 4u : (a0) == 0x1000aafcu ? 5u : (a0) == 0x1000ab0eu ? 6u : (a0) == 0x1000ab20u ? 7u : (a0) == 0x1000ab32u ? 8u : (a0) == 0x1000ab44u ? 9u : (a0) == 0x1000ab56u ? 10u : (a0) == 0x1000ab68u ? 11u : (a0) == 0x1000ab7au ? 12u : (a0) == 0x1000ab8cu ? 13u : (a0) == 0x1000ab9du ? 14u : (a0) == 0x1000abadu ? 15u : (a0) == 0x1000abbdu ? 16u : (a0) == 0x1000abcdu ? 17u : 0u), (struct o_1000aab0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_1000aab0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
