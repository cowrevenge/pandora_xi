/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044d40 */
#define XI_TYPED
#include "ElemFog_UpdateTransform_10044d40.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "YmElem_fn_10047490_10047490.h"

/* not converted yet: YmElem_fn_10044cf0 */
#ifdef XI_JUDGE32
#include "YmElem_fn_10044cf0_10044cf0.h"
#define YmElem_fn_10044cf0(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(YmElem_fn_10044cf0)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YmElem_fn_10044cf0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void ElemFog_UpdateTransform(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d27;
    double d30;
    double d32;
    double d33;
    double d34;
    double d6;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    struct o_1000be50_v31 *t10;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_10014390_v713 *t25;
    uintptr_t t26;
    struct o_100277c0_0 *t28;
    uintptr_t t29;
    uint32_t t3;
    struct o_1000be50_v31 *t31;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10014390_v713 *t4;
    uintptr_t t5;
    struct o_100277c0_0 *t7;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d57;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d6f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d79;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d7e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d82;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d86;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d88;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044d8e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044dcb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044de9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e2e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e33;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e36;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e54;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e65;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e6a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e6e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e72;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e74;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044e7a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044eb5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            self = (uint32_t)machine_ebp - 0x60u;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044ed1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10044ee5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10044f00;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)YmElem_fn_10044cf0(0x0u, self, in_eax, self, in_eax, out_edx));
    t2 = (*out_edx);
    ((struct o_10044d40_1 *)self)->f_187 = (uint8_t)0u;
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_10044d57:;
        *out_edx = edx;
        {
            *out_ecx = self + 0x60u;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t3 = (uint32_t)(*out_edx);
        if (!(((uint32_t)((struct o_10044d40_1 *)self)->f_10c >> 1u) & 1u))
        {
            edx = t3;
        E_10044d6f:;
            if (((struct o_10044d40_1 *)self)->f_fc == 0)
            {
                goto L_10044dcb;
            }
            eax = (uintptr_t)((struct o_10044d40_1 *)self)->f_fc;
        E_10044d79:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                goto L_10044dcb;
            }
        E_10044d7e:;
            if (eax == 0)
            {
            E_10044d86:;
                eax = 0u;
            }
            else
            {
            E_10044d82:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_10044d88:;
            if ((((struct o_10044d40_v135 *)eax)->f_37 & 0xfu) == 0u)
            {
                goto L_10044dcb;
            }
        E_10044d8e:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_10014390_v713 *)pnx_callee_eax));
            }
            t5 = (*out_edx);
            d6 = xi_fr(pnx_fcw, ((double)((struct o_10044d40_1 *)self)->f_ec) * ((double)t4->f_0));
            ((struct o_10044d40_1 *)self)->f_60 = (float)((float)d6);
            *out_edx = t5;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_100277c0_0 *)pnx_callee_eax));
            }
            t8 = (*out_edx);
            d9 = xi_fr(pnx_fcw, ((double)t7->f_4) * ((double)((struct o_10044d40_1 *)self)->f_f0));
            ((struct o_10044d40_1 *)self)->f_74 = (float)((float)d9);
            {
                pnx_callee_eax = (*out_eax);
                t10 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_1000be50_v31 *)pnx_callee_eax));
            }
            d11 = xi_fr(pnx_fcw, ((double)t10->f_8) * ((double)((struct o_10044d40_1 *)self)->f_f4));
            ((struct o_10044d40_1 *)self)->f_88 = (float)((float)d11);
        }
    L_10044de9:;
    E_10044de9:;
        t15 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t16 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t15;
        t17 = ((struct o_10044d40_1 *)self)->f_e8;
        t18 = ((struct o_10044d40_1 *)self)->f_e4;
        t19 = ((struct o_10044d40_1 *)self)->f_e0;
        if (!(((uint32_t)((struct o_10044d40_1 *)self)->f_10c >> 9u) & 1u))
        {
            eax = t19;
            ecx = g_1047cf7c;
            edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            edi = t16;
            loc_10 = t17;
            loc_14 = t18;
            loc_18 = t19;
            loc_1c = t16;
        E_10044e33:;
            *out_eax = eax;
            t21 = XI_CALL_AT(-28, (uintptr_t)((struct o_100412b0_v748 *)edx)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            eax = t21;
        }
        else
        {
            eax = t19;
            ecx = g_1047cf7c;
            edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            edi = t16;
            loc_10 = t17;
            loc_14 = t18;
            loc_18 = t19;
            loc_1c = t16;
        E_10044e2e:;
            *out_eax = eax;
            t20 = XI_CALL_AT(-28, (uintptr_t)((struct o_10044d40_v171 *)edx)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            eax = t20;
        }
    E_10044e36:;
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t22 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_1003b980_v6 *)t22)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(self + 0x60u), (uintptr_t)(self + 0x60u), (uintptr_t)edi, (uintptr_t)loc_1c, (uintptr_t)loc_18, (uintptr_t)loc_14, (uintptr_t)loc_10);
        t23 = (*out_edx);
        if (!(((uint32_t)((struct o_10044d40_1 *)self)->f_10c >> 1u) & 1u))
        {
            edx = t23;
        }
        else
        {
            eax = (uint32_t)((struct o_10044d40_1 *)self)->f_10c >> 1u;
            edx = t23;
        E_10044e54:;
            *out_edx = edx;
            {
                *out_ecx = edi;
                BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
            }
            t24 = (uint32_t)(*out_edx);
            if (((struct o_10044d40_1 *)self)->f_fc == 0)
            {
                eax = (uintptr_t)((struct o_10044d40_1 *)self)->f_fc;
                goto L_10044eb5;
            }
            eax = (uintptr_t)((struct o_10044d40_1 *)self)->f_fc;
            edx = t24;
        E_10044e65:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                goto L_10044eb5;
            }
        E_10044e6a:;
            if (eax == 0)
            {
            E_10044e72:;
                eax = 0u;
            }
            else
            {
            E_10044e6e:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_10044e74:;
            if ((((struct o_10044d40_v135 *)eax)->f_37 & 0xfu) == 0u)
            {
                goto L_10044eb5;
            }
        E_10044e7a:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_10014390_v713 *)pnx_callee_eax));
            }
            t26 = (*out_edx);
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10044d40_1 *)self)->f_ec) * ((double)t25->f_0)) * ((double)((struct o_10044d40_v199 *)edi)->f_0));
            ((struct o_10044d40_v199 *)edi)->f_0 = (float)((float)d27);
            *out_edx = t26;
            {
                pnx_callee_eax = (*out_eax);
                t28 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_100277c0_0 *)pnx_callee_eax));
            }
            t29 = (*out_edx);
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t28->f_4) * ((double)((struct o_10044d40_1 *)self)->f_f0)) * ((double)((struct o_10044d40_v199 *)edi)->f_14));
            ((struct o_10044d40_v199 *)edi)->f_14 = (float)((float)d30);
            {
                pnx_callee_eax = (*out_eax);
                t31 = (YmElem_fn_10047490((struct o_10047450_0 *)self, &pnx_callee_eax), ((struct o_1000be50_v31 *)pnx_callee_eax));
            }
            eax = (uintptr_t)t31;
            x0 = xi_fr(pnx_fcw, ((double)t31->f_8) * ((double)((struct o_10044d40_1 *)self)->f_f4));
        L_10044ed1:;
        E_10044ed1:;
            d34 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10044d40_v214 *)edi)->f_28));
            ((struct o_10044d40_v214 *)edi)->f_28 = (float)((float)d34);
            *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t35 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            XI_CALL_AT(-12, (uintptr_t)((struct o_1003b980_v6 *)t35)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(self + 0x60u), (uintptr_t)(self + 0x60u), (uintptr_t)((struct o_10044d40_v214 *)edi));
            t36 = (*out_edx);
            edx = t36;
        }
    E_10044ee5:;
        t37 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t38 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t38)->f_a90 = t37;
        ((struct o_10027de0_v40 *)t38)->a_a10[(int32_t)((uint32_t)t37)].f_0 = (uintptr_t)((struct o_10027de0_9 *)edi);
    }
E_10044f00:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10044dcb:;
E_10044dcb:;
    t12 = *(uint32_t *)&((struct o_10044d40_1 *)self)->f_ec;
    t13 = *(uint32_t *)&((struct o_10044d40_1 *)self)->f_f4;
    t14 = *(uint32_t *)&((struct o_10044d40_1 *)self)->f_f0;
    *(uint32_t *)&((struct o_10044d40_1 *)self)->f_60 = (uint32_t)t12;
    *(uint32_t *)&((struct o_10044d40_1 *)self)->f_74 = t14;
    *(uint32_t *)&((struct o_10044d40_1 *)self)->f_88 = t13;
    goto L_10044de9;
L_10044eb5:;
E_10044eb5:;
    d32 = xi_fr(pnx_fcw, ((double)((struct o_10044d40_1 *)self)->f_ec) * ((double)((struct o_10044d40_v199 *)edi)->f_0));
    ((struct o_10044d40_v199 *)edi)->f_0 = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, ((double)((struct o_10044d40_1 *)self)->f_f0) * ((double)((struct o_10044d40_v199 *)edi)->f_14));
    ((struct o_10044d40_v199 *)edi)->f_14 = (float)((float)d33);
    x0 = (double)((struct o_10044d40_1 *)self)->f_f4;
    goto L_10044ed1;
    return;
}

#undef YmElem_fn_10044cf0
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemFog_UpdateTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) ElemFog_UpdateTransform(((a0) == 0x10044d57u ? 1u : (a0) == 0x10044d6fu ? 2u : (a0) == 0x10044d79u ? 3u : (a0) == 0x10044d7eu ? 4u : (a0) == 0x10044d82u ? 5u : (a0) == 0x10044d86u ? 6u : (a0) == 0x10044d88u ? 7u : (a0) == 0x10044d8eu ? 8u : (a0) == 0x10044dcbu ? 9u : (a0) == 0x10044de9u ? 10u : (a0) == 0x10044e2eu ? 11u : (a0) == 0x10044e33u ? 12u : (a0) == 0x10044e36u ? 13u : (a0) == 0x10044e54u ? 14u : (a0) == 0x10044e65u ? 15u : (a0) == 0x10044e6au ? 16u : (a0) == 0x10044e6eu ? 17u : (a0) == 0x10044e72u ? 18u : (a0) == 0x10044e74u ? 19u : (a0) == 0x10044e7au ? 20u : (a0) == 0x10044eb5u ? 21u : (a0) == 0x10044ed1u ? 22u : (a0) == 0x10044ee5u ? 23u : (a0) == 0x10044f00u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
