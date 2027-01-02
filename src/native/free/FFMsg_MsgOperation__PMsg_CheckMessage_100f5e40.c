/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5e40 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CheckMessage_100f5e40.h"
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"
#include "pol_viewer_api_slot_480_wrapper_100f1d00.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageIsValid_1031040c.h"
#include "sqPlayOnlineMessageListCheck_103103eb.h"
#include "sqPlayOnlineMessageList_103103e0.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckMessage(uint32_t pnx_entry, uintptr_t self, struct o_100f5e40_2 *arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, struct o_100f27e0_2 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    struct o_100f27e0_18 *t10;
    void *t11;
    uintptr_t t12;
    struct o_100f28b0_0 *t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_100f28b0_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    struct o_100f28b0_0 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e4e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e55;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e5c;
        case 4:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e6f;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e7a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e85;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e8c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5e97;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ea2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5eac;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5eb3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ebc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ec1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ece;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ed4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5edb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ee2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ee4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5eee;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5ef5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f02;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f08;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f0f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f17;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f1d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f24;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f2d;
        case 29:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f38;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f3e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f48;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5f4f;
        default:
            break;
    }
    if (arg2 > 3u)
    {
        goto L_100f5f4f;
    }
E_100f5e4e:;
    switch (arg2)
    {
        case 3:
            goto L_100f5e55;
        case 0:
            goto L_100f5e5c;
        case 1:
            goto L_100f5e6f;
        case 2:
            goto L_100f5f2d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f5e55:;
E_100f5e55:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_100f5e5c:;
E_100f5e5c:;
    arg1->f_12 = (uint8_t)0u;
    eax = (uintptr_t)(&arg1->a_208[0]);
    ecx = self;
    edx = in_edx;
L_100f5ebc:;
E_100f5ebc:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = sqPlayOnlineMessageList((void *)(*out_ecx), (*out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100f5ec1:;
    arg1->f_c = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x16u;
L_100f5e6f:;
E_100f5e6f:;
    if (arg1->f_12 == 0u)
    {
        ecx = self;
        goto L_100f5e90;
    }
    eax = (arg2 & 0xffffff00u) | arg1->f_12;
E_100f5e7a:;
    arg1->f_12 = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
    if (((uint8_t)eax) >= 0xf0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
        goto L_100f5e8c;
    }
E_100f5e85:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f5e8c:;
E_100f5e8c:;
    arg1->f_12 = (uint8_t)0u;
L_100f5e90:;
E_100f5e90:;
    if (((int32_t)arg1->f_c) >= 0)
    {
        eax = arg1->f_c;
        goto L_100f5ece;
    }
    eax = arg1->f_c;
E_100f5e97:;
    arg1->f_10 = (uint16_t)((uint16_t)(arg1->f_10 + 1u));
    if (arg1->f_10 <= 0x3cu)
    {
        goto L_100f5eb3;
    }
E_100f5ea2:;
    t3 = arg1->f_0;
    arg1->f_8 = eax;
    *out_edx = in_edx;
    pol_viewer_api_slot_480_wrapper((struct o_1004e8d0_v10344 *)t3, (*out_eax), (void *)t3, out_edx);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
E_100f5eac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0x17u;
L_100f5eb3:;
E_100f5eb3:;
    edx = (uintptr_t)(&arg1->a_208[0]);
    goto L_100f5ebc;
L_100f5ece:;
E_100f5ece:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = in_edx;
    t5 = sqPlayOnlineMessageListCheck(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_100f5ed4:;
    if (eax != 0)
    {
        sf = ((int32_t)eax) < 0;
        goto L_100f5ee2;
    }
E_100f5edb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0x16u;
L_100f5ee2:;
E_100f5ee2:;
    if (!sf)
    {
        goto L_100f5ef5;
    }
E_100f5ee4:;
    t8 = arg1->f_0;
    arg1->f_8 = eax;
    *out_edx = (uint32_t)edx;
    pol_viewer_api_slot_480_wrapper((struct o_1004e8d0_v10344 *)t8, (*out_eax), (void *)t8, out_edx);
    t9 = (uint32_t)(*out_edx);
    edx = t9;
E_100f5eee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 0x17u;
L_100f5ef5:;
E_100f5ef5:;
    ebx = 0x10u;
    edi = (uintptr_t)(&arg1->a_208[0]);
L_100f5f02:;
E_100f5f02:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = sqPlayOnlineMessageIsValid(((void *)(*out_ecx)), (*out_edx));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    eax = (uintptr_t)t10;
    ecx = (uintptr_t)t11;
    edx = t12;
E_100f5f08:;
    if (eax != 0)
    {
    E_100f5f0f:;
        *out_eax = (uintptr_t)((struct o_100f27e0_18 *)eax);
        *out_edx = edx;
        t13 = arg1->f_0;
        {
            pnx_callee_eax = (uintptr_t)((struct o_100f27e0_18 *)(*out_eax));
            t14 = ((XI_AT(-20) FFPMsg_Ctrl_StartRecvProc(0u, (struct o_100f27e0_1 *)t13, ((struct o_100f27e0_2 *)edi), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100f27e0_1 *)(*out_ebx), (uint32_t)(*out_edi), (struct o_100f27e0_16 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = ((void *)(*out_ecx));
        t16 = (*out_edx);
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
    }
E_100f5f17:;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uint32_t)edi + 0x48u;
        goto L_100f5f02;
    }
E_100f5f1d:;
    *out_edx = edx;
    pol_viewer_api_slot_480_wrapper((struct o_1004e8d0_v10344 *)arg1->f_0, (*out_eax), (void *)arg1->f_0, out_edx);
    t17 = (*out_edx);
    edx = t17;
E_100f5f24:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f5f2d:;
E_100f5f2d:;
    if (((int32_t)arg1->f_c) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_c;
    E_100f5f38:;
        *out_edx = in_edx;
        sqPlayOnlineMessageAbort((void *)(*out_ecx), (uint32_t)(*out_edx));
        t2 = (uint32_t)(*out_edx);
        edx = t2;
    E_100f5f3e:;
        arg1->f_c = 0xffffffffu;
    }
E_100f5f48:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return 6u;
L_100f5f4f:;
E_100f5f4f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CheckMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) FFMsg_MsgOperation__PMsg_CheckMessage(((a0) == 0x100f5e4eu ? 1u : (a0) == 0x100f5e55u ? 2u : (a0) == 0x100f5e5cu ? 3u : (a0) == 0x100f5e6fu ? 4u : (a0) == 0x100f5e7au ? 5u : (a0) == 0x100f5e85u ? 6u : (a0) == 0x100f5e8cu ? 7u : (a0) == 0x100f5e90u ? 8u : (a0) == 0x100f5e97u ? 9u : (a0) == 0x100f5ea2u ? 10u : (a0) == 0x100f5eacu ? 11u : (a0) == 0x100f5eb3u ? 12u : (a0) == 0x100f5ebcu ? 13u : (a0) == 0x100f5ec1u ? 14u : (a0) == 0x100f5eceu ? 15u : (a0) == 0x100f5ed4u ? 16u : (a0) == 0x100f5edbu ? 17u : (a0) == 0x100f5ee2u ? 18u : (a0) == 0x100f5ee4u ? 19u : (a0) == 0x100f5eeeu ? 20u : (a0) == 0x100f5ef5u ? 21u : (a0) == 0x100f5f02u ? 22u : (a0) == 0x100f5f08u ? 23u : (a0) == 0x100f5f0fu ? 24u : (a0) == 0x100f5f17u ? 25u : (a0) == 0x100f5f1du ? 26u : (a0) == 0x100f5f24u ? 27u : (a0) == 0x100f5f2du ? 28u : (a0) == 0x100f5f38u ? 29u : (a0) == 0x100f5f3eu ? 30u : (a0) == 0x100f5f48u ? 31u : (a0) == 0x100f5f4fu ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100f5e40_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (struct o_100f27e0_2 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
