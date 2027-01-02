/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5ef0 */
#define XI_TYPED
#include "XiControlActor_UpdateView_100a5ef0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmSePlayOpenMainWindow_10037ef0.h"
#include "config_get_value_10193850.h"

void XiControlActor_UpdateView(uintptr_t self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uint32_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        eax = g_104568fc;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_8_1;
        edx = in_edx;
        goto L_100a5f2b;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_8_1;
    if (((struct o_100a5ef0_0 *)self)->f_70 == 0)
    {
        eax = ((struct o_100a5ef0_0 *)self)->f_70;
        edx = in_edx;
        goto L_100a5f2b;
    }
    eax = ((struct o_100a5ef0_0 *)self)->f_70;
    if (((uint32_t)((struct o_100a5ef0_v3 *)eax)->a_0[2].f_30_4 >> 7u) & 1u)
    {
        loc_4 = self;
        goto L_100a6009;
    }
    ecx = (uint32_t)((struct o_100a5ef0_v3 *)eax)->a_0[2].f_30_4 >> 7u;
    if (((uint32_t)((struct o_100a5ef0_v3 *)eax)->a_0[2].f_3c_4 >> 0xdu) & 1u)
    {
        loc_4 = self;
        goto L_100a6009;
    }
    edx = (uint32_t)((struct o_100a5ef0_v3 *)eax)->a_0[2].f_3c_4 >> 0xdu;
L_100a5f2b:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3fu;
        t1 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x1cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if ((*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1))) == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
            loc_c = 1u;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
            loc_c = 0u;
        }
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)((uint32_t)eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)loc_c);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint32_t)t4 - 2u) > 0x51u)
    {
        eax = (uint32_t)t4 - 2u;
        ecx = t5;
        edx = t6;
        goto L_100a5f7c;
    }
    eax = (uint32_t)t4 - 2u;
    edx = t6;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 5:
            ;
        case 31:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 45:
            ;
        case 46:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            goto L_100a5f73;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 43:
            ;
        case 44:
            ;
        case 47:
            ;
        case 52:
            ;
        case 53:
            ecx = 1u;
            goto L_100a5f7c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100a5f73:;
    *out_ecx = self;
    *out_edx = edx;
    t8 = XI_CALL_AT(-8, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_100a5f7c:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3fu;
        t11 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x10u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        edx = t13;
        loc_4 = self;
    }
    else
    {
        ecx = t12;
        edx = t13;
        t14 = ((uint32_t)edx & 0xffffff00u) | (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u);
        *out_ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        *out_edx = t14;
        t15 = ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = self;
            t16 = (XI_AT(-16) XiControlActor_IsFirstPersonView(t14, out_ecx));
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 != 0u)
        {
            eax = ((uint32_t)t16 & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
            ecx = t17;
            edx = t18;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t27 = (YmDB_SetProjection(0x438c0000u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t28 = ((void *)(*out_ecx));
            t29 = (*out_edx);
            eax = t27;
            ecx = (uintptr_t)t28;
            edx = t29;
            loc_4 = self;
        }
        else
        {
            eax = ((uint32_t)t16 & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
            ecx = t17;
            edx = t18;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)eax;
                t19 = (config_get_value(0x49u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            *out_edx = t21;
            {
                pnx_callee_eax = (*out_eax);
                (YmDB_SetProjection(cow_f2bits((double)((float)((double)((int32_t)t19)))), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t22 = (*out_edx);
            *out_eax = ((struct o_100a5ef0_0 *)self)->f_0;
            *out_edx = t22;
            t23 = ((struct o_100a5ef0_0 *)self)->f_0;
            t24 = XI_CALL_AT(-8, (uintptr_t)((struct o_100a5ef0_v107 *)t23)->f_344, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t25 = ((void *)(*out_ecx));
            t26 = (*out_edx);
            eax = t24;
            ecx = (uintptr_t)t25;
            edx = t26;
            loc_4 = t19;
        }
        *out_edx = edx;
        (XI_AT(-12) YmSePlayOpenMainWindow(((void *)ecx), (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t30 = (*out_edx);
        edx = t30;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (t31 == 2u)
    {
        ecx = t32;
        edx = t33;
        goto L_100a5fff;
    }
    edx = t33;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 != 3u)
    {
        goto L_100a6009;
    }
    ecx = t35;
    edx = t36;
L_100a5fff:;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = loc_4;
        (XI_AT(-16) XiControlActor_IsFirstPersonView(0u, out_ecx));
    }
L_100a6009:;
    return;
}

#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_UpdateView(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiControlActor_UpdateView((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
