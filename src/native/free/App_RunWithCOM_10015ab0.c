/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015ab0 */
#define XI_TYPED
#include "App_RunWithCOM_10015ab0.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_DestroyGlobalObjects_10016320.h"
#include "App_RunMainLoopThenSetPtr_10016300.h"
#include "XiHardInitialize_create_managers_100161b0.h"
#include "YmMcb_SysInit_10029220.h"
#include "free_control87_10311cba_10311cba.h"
#include "pool_sizing_10029290.h"

uint32_t App_RunWithCOM(uint32_t pnx_entry, void *self, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_fcw = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100157e0_v681 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100157e0_v681 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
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
    struct o_100013c0_t3 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015ab6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015aba;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10015ac9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015ace;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015ad5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015add;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015aec;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b00;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b08;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b0c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b14;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b1b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b22;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b29;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b32;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b39;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b3e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b42;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b47;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b4c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b56;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b5c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b66;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b6c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10015b71;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103291a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10015ab6:;
    if (eax != 0)
    {
    E_10015aba:;
        if (((int32_t)g_10456aac) <= 0)
        {
            ecx = 0x20u;
            edx = g_10456aac;
        }
        else
        {
            edx = g_10456aac;
        E_10015ac9:;
            if (((int32_t)edx) >= 3)
            {
                ecx = 0x20u;
            }
            else
            {
            E_10015ace:;
                ecx = g_10350550[(int32_t)((uint32_t)edx)];
            }
        }
    E_10015ad5:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = XI_CALL_AT(0, (uintptr_t)g_103291a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)ecx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10015add:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)free_control87_10311cba(ecx, 0x8001fu, (*out_edx), reg_esi, pnx_fcw, 0x8001fu, out_ecx, out_edx, &pnx_callee_fcw);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10015aec:;
E_10015b00:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = XI_CALL_AT(0, (uintptr_t)g_103294b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10015b08:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10015b14;
    }
E_10015b0c:;
    return 1u;
L_10015b14:;
E_10015b14:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((struct o_100157e0_v681 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = (uintptr_t)t13;
    ecx = t14;
    edx = t15;
E_10015b1b:;
    if (eax == 0)
    {
    E_10015b71:;
        *(&g_10456fac.f_104) = 0u;
    }
    else
    {
    E_10015b22:;
        *out_eax = (uintptr_t)((struct o_100157e0_v681 *)eax);
        *out_edx = edx;
        t16 = ((struct o_100157e0_v681 *)YmMcb_SysInit((struct o_10029220_0 *)((struct o_100157e0_v681 *)eax)));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    E_10015b29:;
        *(&g_10456fac.f_104) = (uintptr_t)((struct o_100108b0_v517 *)eax);
        if (((struct o_100108b0_v517 *)eax) != 0)
        {
        E_10015b32:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-4) pool_sizing(0u, (struct o_10029290_1 *)eax, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, (uint32_t)reg_ebx, reg_edi, (struct o_10029290_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        E_10015b39:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t22 = XiHardInitialize_create_managers_100161b0((*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        E_10015b3e:;
            if (((uint8_t)eax) != 0u)
            {
            E_10015b42:;
                *out_eax = eax;
                *out_ecx = ecx;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t25 = ((XI_AT(-4) App_RunMainLoopThenSetPtr(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t26 = (*out_ecx);
                t27 = (*out_edx);
                eax = t25;
                ecx = t26;
                edx = t27;
            }
        }
    }
E_10015b47:;
    *out_eax = eax;
    t28 = ((XI_AT(-4) App_DestroyGlobalObjects((*out_eax), reg_ebp, (uint32_t)reg_ebx, reg_edi, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10015b4c:;
    if ((*(&g_10456fac.f_104)) == 0)
    {
        ecx = *(&g_10456fac.f_104);
    }
    else
    {
        ecx = *(&g_10456fac.f_104);
    E_10015b56:;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        *out_edx = edx;
        t30 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t31 = XI_CALL_AT(0, (uintptr_t)t30->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_10015b5c:;
        *(&g_10456fac.f_104) = 0u;
    }
E_10015b66:;
    XI_CALL_AT(0, (uintptr_t)g_103294b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
E_10015b6c:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_RunWithCOM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) App_RunWithCOM(((a0) == 0x10015ab6u ? 1u : (a0) == 0x10015abau ? 2u : (a0) == 0x10015ac9u ? 3u : (a0) == 0x10015aceu ? 4u : (a0) == 0x10015ad5u ? 5u : (a0) == 0x10015addu ? 6u : (a0) == 0x10015aecu ? 7u : (a0) == 0x10015b00u ? 8u : (a0) == 0x10015b08u ? 9u : (a0) == 0x10015b0cu ? 10u : (a0) == 0x10015b14u ? 11u : (a0) == 0x10015b1bu ? 12u : (a0) == 0x10015b22u ? 13u : (a0) == 0x10015b29u ? 14u : (a0) == 0x10015b32u ? 15u : (a0) == 0x10015b39u ? 16u : (a0) == 0x10015b3eu ? 17u : (a0) == 0x10015b42u ? 18u : (a0) == 0x10015b47u ? 19u : (a0) == 0x10015b4cu ? 20u : (a0) == 0x10015b56u ? 21u : (a0) == 0x10015b5cu ? 22u : (a0) == 0x10015b66u ? 23u : (a0) == 0x10015b6cu ? 24u : (a0) == 0x10015b71u ? 25u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
