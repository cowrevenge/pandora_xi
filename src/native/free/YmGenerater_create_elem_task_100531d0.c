/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100531d0 */
#define XI_TYPED
#include "YmGenerater_create_elem_task_100531d0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Generator_StopGenerators_10053a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

/* not converted yet: YmGenerater_AttachCalc */
#ifdef XI_JUDGE32
#include "YmGenerater_AttachCalc_10053e60.h"
#ifdef XI_STACK
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YmGenerater_AttachCalc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_AttachCalc(sp, ...) (YmGenerater_AttachCalc)(__VA_ARGS__)
#endif
void YmGenerater_create_elem_task(uint32_t pnx_entry, struct o_100531d0_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100531d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_v172 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10010d20_v747 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100531d0_v159 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100531e0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100531eb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100531f6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1005321b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10053220;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10053225;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1005322a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10053247;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10053259;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10053262;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1005326c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1005326f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10053289;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100532a9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100532b6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100532d7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100532e9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100532eb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10053327;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1005332c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10053331;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10053336;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10053343;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (self->f_dc_1 & 1u)
    {
        eax = in_eax;
        goto L_100531eb;
    }
E_100531e0:;
    if ((((uint32_t)self->f_d8 >> 8u) & 8u) == 0u)
    {
        eax = self->f_d8;
        edx = in_edx;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10053259;
    }
    eax = self->f_d8;
L_100531eb:;
E_100531eb:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (uint32_t)YmGenerater_IsNever((struct o_10044ae0_v155 *)self, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
    E_100531f6:;
        l_10.f_0 = ecx;
        l_10.f_0 = 0u;
        *out_edx = edx;
        t4 = (XI_AT(-20) YmGenerater_Stop(0u, (uintptr_t)self, 0u, (uintptr_t)(&l_10), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        if ((((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u)) == 0x14u)
        {
            eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
            edx = t5;
        }
        else
        {
            eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
            ecx = (uint32_t)self->f_34_4 & 0xfu;
            edx = t5;
        E_1005321b:;
            if (((int32_t)eax) < 1)
            {
                goto L_10053225;
            }
        E_10053220:;
            if (((int32_t)eax) < 14)
            {
                goto L_1005322a;
            }
        L_10053225:;
        E_10053225:;
            if (((int32_t)eax) <= 15)
            {
                goto L_10053247;
            }
        L_1005322a:;
        E_1005322a:;
            l_10.f_0 = ecx;
            l_14.f_0 = 0u;
            l_10.f_0 = 0u;
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = edx;
            {
                l_14.f_0 = 0u;
                l_10.f_0 = 0u;
                t6 = (XI_AT(-24) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&self->a_2c[1]), (*out_edx), out_edx));
            }
            t7 = (*out_edx);
            l_18.f_0 = t6;
            *out_edx = t7;
            {
                l_18.f_0 = t6;
                t8 = ((struct o_100531d0_v159 *)(XI_AT(-28) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_2c[1]), (*out_edx), out_edx)));
            }
            t9 = (*out_edx);
            l_1c.f_0 = (uintptr_t)t8;
            *out_ebx = 0u;
            t10 = (uint32_t)(XI_AT(-32) Generator_StopGenerators((uintptr_t)self, 0u, (uintptr_t)t8, l_18.f_0, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), t9, (*out_esi), in_fswx, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
L_10053247:;
E_10053247:;
    self->f_9c = 0u;
    self->f_cc = 0u;
    self->f_c8 = 0u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_10053259:;
E_10053259:;
    if (!(self->f_dc_1 & 1u))
    {
        goto L_10053289;
    }
E_10053262:;
    if (self->f_a8 != 0)
    {
        eax = self->f_a8;
    E_1005326c:;
        ((struct o_10028cd0_v255 *)eax)->f_14 = 0u;
    }
E_1005326f:;
    self->f_dc_1 = (uint8_t)(self->f_dc_1 & 0xfeu);
    t12 = ((uint32_t)self->f_d8 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)self->f_d8 >> 8u) | 8u))) << 8u);
    self->f_d8 = t12;
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    {
        *out_eax = t12;
        return;
    }
L_10053289:;
E_10053289:;
    self->f_dc_1 = (uint8_t)(self->f_dc_1 & 0xfeu);
    t13 = ((uint32_t)self->f_d8 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)self->f_d8 >> 8u) | 8u))) << 8u);
    self->f_d8 = t13;
    if (self->f_a8 == 0)
    {
        ecx = self->f_a8;
    }
    else
    {
        ecx = self->f_a8;
    E_100532a9:;
        l_10.f_0 = 1u;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        t14 = *((struct o_100013c0_v172 **)ecx);
        t15 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t16 = (uintptr_t)((void *)(*out_ecx));
        t17 = (*out_edx);
        self->f_a8 = 0u;
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
E_100532b6:;
    l_10.f_0 = 0u;
    l_14.f_0 = 4u;
    l_18.f_0 = 0x3du;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((struct o_10010d20_v747 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0x3du, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t19 = (*out_edx);
    t20 = YmTask_fn_100748f0(t18, t19, out_edx);
    t21 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t18 == 0)
    {
        edx = t21;
    E_100532e9:;
        edi = 0u;
    }
    else
    {
        eax = t20;
        edx = t21;
        edi = (uintptr_t)t18;
    E_100532d7:;
        (XI_AT(-16) CMoTask_Constructor((struct o_10074740_0 *)((struct o_100531d0_v215 *)edi), eax, edx, &pnx_callee_eax, out_edx));
        t22 = (*out_edx);
        ((struct o_100531d0_v215 *)edi)->f_0 = (struct o_10037730_v6 *)c_1032b654;
        ((struct o_100531d0_v215 *)edi)->f_3c_1 = (uint8_t)0u;
        edx = t22;
    }
E_100532eb:;
    t23 = self->f_14;
    self->f_a8 = (uintptr_t)((struct o_100531d0_v224 *)edi);
    ((struct o_100531d0_v224 *)edi)->f_34 = t23;
    t24 = self->f_14;
    ((struct o_100531d0_v224 *)edi)->f_38 = t24;
    t25 = self->f_14;
    ((struct o_100531d0_v224 *)edi)->f_18 = t25;
    ((struct o_100531d0_v224 *)edi)->f_1c = 0x4d670000u;
    t26 = YmGenerater_AttachCalc(-16, 0x0u, (uintptr_t)self, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    if ((((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u)) == 0x14u)
    {
        eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
        edx = t27;
        goto L_10053343;
    }
    eax = ((uint32_t)self->f_34_4 & 0xfu) + ((self->f_36_1 & 1u) * 0x10u);
    edx = t27;
E_10053327:;
    if (((int32_t)eax) < 1)
    {
        goto L_10053331;
    }
E_1005332c:;
    if (((int32_t)eax) < 14)
    {
        goto L_10053336;
    }
L_10053331:;
E_10053331:;
    if (((int32_t)eax) <= 15)
    {
        goto L_10053343;
    }
L_10053336:;
E_10053336:;
    l_10.f_0 = 9u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-20) glow_tasks_walk(edi, 9u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t29;
    {
        *out_eax = t28;
        return;
    }
L_10053343:;
E_10053343:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    {
        *out_edx = edx;
        {
            *out_eax = YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(((struct o_100531d0_v270 *)edi), eax, out_edx);
            return;
        }
    }
    return;
}

#undef YmGenerater_AttachCalc
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_create_elem_task(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) YmGenerater_create_elem_task(((a0) == 0x100531e0u ? 1u : (a0) == 0x100531ebu ? 2u : (a0) == 0x100531f6u ? 3u : (a0) == 0x1005321bu ? 4u : (a0) == 0x10053220u ? 5u : (a0) == 0x10053225u ? 6u : (a0) == 0x1005322au ? 7u : (a0) == 0x10053247u ? 8u : (a0) == 0x10053259u ? 9u : (a0) == 0x10053262u ? 10u : (a0) == 0x1005326cu ? 11u : (a0) == 0x1005326fu ? 12u : (a0) == 0x10053289u ? 13u : (a0) == 0x100532a9u ? 14u : (a0) == 0x100532b6u ? 15u : (a0) == 0x100532d7u ? 16u : (a0) == 0x100532e9u ? 17u : (a0) == 0x100532ebu ? 18u : (a0) == 0x10053327u ? 19u : (a0) == 0x1005332cu ? 20u : (a0) == 0x10053331u ? 21u : (a0) == 0x10053336u ? 22u : (a0) == 0x10053343u ? 23u : 0u), (struct o_100531d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_100531d0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
