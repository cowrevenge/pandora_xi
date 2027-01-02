/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8e30 */
#define XI_TYPED
#include "XiControlActor_UseProcMagic_100a8e30.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_AddLockStatus_100a4140.h"
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "YmResource_fn_100710f0_100710f0.h"
#include "operator_delete_10311bf0.h"

void XiControlActor_UseProcMagic(uint32_t pnx_entry, struct o_10057fb0_v31334 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10057fb0_v31334 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_100a8e30_v313 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10010d20_v859 l_4;
    struct o_100a8e30_v313 arg_at_4;
    arg_at_4.f_0 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    struct x_CXiSchStatus *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100a8e30_v313 *t22;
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
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            goto E_100a8e4a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            goto E_100a8e52;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            goto E_100a8e54;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_100a8e6f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a8e82;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_100a8e9b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8eba;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f11;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f14;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f2a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f31;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f33;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f3a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f43;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f47;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f4b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f55;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f5c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f5f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f69;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a8f6b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a8f9e;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    t1 = ((struct x_CXiSchStatus *)arg_0x4);
    l_1c.f_0 = (uintptr_t)t1;
    l_c.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-32) XiControlActor_XiControlActor_get_magic_caster((struct o_100a96b0_0 *)self, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        ebx = (uintptr_t)t1;
        goto L_100a8e54;
    }
    eax = t2;
    edx = t3;
    ebx = (uintptr_t)t1;
E_100a8e4a:;
    if (ebx == 0)
    {
        esi = in_esi;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
        goto L_100a8f9e;
    }
E_100a8e52:;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_edi;
L_100a8e82:;
E_100a8e82:;
    *out_edx = edx;
    t27 = (XI_AT(-28) CXiSchStatus_Destructor((struct o_1018c620_0 *)ebx, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    l_1c.f_0 = ebx;
    (XI_AT(-32) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    *out_ebx = l_10.f_0;
    *out_esi = in_esi;
    *out_edi = l_18.f_0;
    *out_ebp = l_14.f_0;
    return;
L_100a8e54:;
E_100a8e54:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)((struct o_100a8e30_v181 *)ebx), (*out_esi), out_edx);
    t5 = (*out_edx);
    arg_0x4 = t4;
    if (((struct o_n22034 *)((struct o_100a8e30_v181 *)ebx)->f_c)->f_20->f_20 >= 0x12u)
    {
        eax = ((uint32_t)((struct o_100a8e30_v181 *)ebx)->f_c & 0xffff0000u) | ((struct o_n22034 *)((struct o_100a8e30_v181 *)ebx)->f_c)->f_20->f_20;
        edx = t5;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
        goto L_100a8e82;
    }
    eax = ((uint32_t)((struct o_100a8e30_v181 *)ebx)->f_c & 0xffff0000u) | ((struct o_n22034 *)((struct o_100a8e30_v181 *)ebx)->f_c)->f_20->f_20;
    ecx = (uintptr_t)((struct o_n22034 *)((struct o_100a8e30_v181 *)ebx)->f_c)->f_20;
    edx = t5;
E_100a8e6f:;
    if (g_1035bc3c[(uint16_t)eax] != 0u)
    {
        edi = g_1035bc3c[(uint16_t)eax];
        eax = (uint16_t)eax;
        goto L_100a8e9b;
    }
    eax = (uint16_t)eax;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    goto L_100a8e82;
L_100a8e9b:;
E_100a8e9b:;
    l_1c.f_0 = in_esi;
    l_20.f_0 = 0x34u;
    l_8 = (uint32_t)((uint32_t)edi + 0xaf0u);
    *out_eax = eax;
    {
        l_1c.f_0 = in_esi;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t6 = (XI_AT(-36) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        edx = t7;
        edi = (uint32_t)edi + 0xaf0u;
    E_100a8f69:;
        ebp = (uintptr_t)self;
        esi = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        esi = t6;
    E_100a8eba:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[0]));
        t9 = (*out_edx);
        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[3]));
        t10 = l_c.f_0;
        l_20.f_0 = t10;
        t11 = arg_0x4;
        ((struct o_100a8e30_v217 *)esi)->f_0 = t10;
        ((struct o_100a8e30_v217 *)esi)->f_4 = t11;
        *out_edx = t11;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[0]), (struct o_100814f0_1 *)t10, (*out_edx), out_edx);
        t12 = (*out_edx);
        t13 = arg_0x4;
        l_20.f_0 = t13;
        *out_edx = t12;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[3]), (struct o_100814f0_1 *)t13, (*out_edx), out_edx);
        t14 = (*out_edx);
        ((struct o_100a8e30_v217 *)esi)->f_20 = (uintptr_t)((struct o_1000d400_0 *)ebx);
        ((struct o_100a8e30_v217 *)esi)->f_26_2 = (uint16_t)0u;
        ((struct o_100a8e30_v217 *)esi)->f_28_2 = (uint16_t)0u;
        ((struct o_100a8e30_v217 *)esi)->f_2a_1 = (uint8_t)0u;
        ((struct o_100a8e30_v217 *)esi)->f_2c = 0u;
        ((struct o_100a8e30_v217 *)esi)->f_30 = 0x6e69616du;
        if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
        {
            eax = ((struct o_1000d400_0 *)ebx)->f_4;
            edx = t14;
        }
        else
        {
            eax = ((struct o_1000d400_0 *)ebx)->f_4;
            edx = t14;
        E_100a8f11:;
            ((struct o_100a8e30_v252 *)esi)->f_30 = eax;
        }
    E_100a8f14:;
        t15 = ((struct o_100a8e30_v254 *)ebx)->f_c->f_1e_2;
        ((struct o_10062900_v396 *)esi)->f_24 = (uint16_t)((uint16_t)t15);
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffff0000u) | t15;
        t16 = (uintptr_t)CXiSchStatus_GetCasterAtelBuf((struct o_100a8fb0_v268 *)((struct o_100a8e30_v254 *)ebx), (*out_edx), out_edx);
        t17 = (*out_edx);
        if (t16 == 0)
        {
            edx = t17;
        }
        else
        {
            eax = t16;
            edx = t17;
        E_100a8f2a:;
            *out_edx = edx;
            XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)((struct o_10083300_2 *)eax));
            t18 = (*out_edx);
            edx = t18;
        }
    E_100a8f31:;
        edi = 0u;
    L_100a8f33:;
    E_100a8f33:;
        if (((struct o_100a8e30_v272 *)esi)->f_20 == 0u)
        {
            ecx = ((struct o_100a8e30_v272 *)esi)->f_20;
        E_100a8f43:;
            eax = (uint32_t)((int16_t)((struct o_100a8e30_v272 *)esi)->f_24);
        }
        else
        {
            ecx = ((struct o_100a8e30_v272 *)esi)->f_20;
        E_100a8f3a:;
            eax = (uint32_t)((int16_t)((struct o_100a8e30_v276 *)ecx)->f_c->f_1e);
        }
    E_100a8f47:;
        if (((int32_t)edi) >= ((int32_t)eax))
        {
            goto L_100a8f5f;
        }
    E_100a8f4b:;
        l_20.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)((struct o_100a8e30_v282 *)ecx), edi, (*out_eax), (uintptr_t)((struct o_100a8e30_v282 *)ecx), out_edx, &pnx_callee_esi);
        t20 = (*out_edx);
        if (t19 == 0)
        {
            edx = t20;
        }
        else
        {
            eax = t19;
            edx = t20;
        E_100a8f55:;
            *out_edx = edx;
            XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)((struct o_10083300_2 *)eax));
            t21 = (*out_edx);
            edx = t21;
        }
    E_100a8f5c:;
        edi = (uint32_t)edi + 1u;
        goto L_100a8f33;
    }
L_100a8f6b:;
E_100a8f6b:;
    l_20.f_0 = edi;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((struct o_100a8e30_v313 *)(XI_AT(-40) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t23 = (*out_edx);
    l_4.f_0 = t22->f_0;
    t24 = t22->f_0;
    ((struct o_100a8e30_v315 *)esi)->f_2c = edi;
    *out_eax = t24;
    *out_edx = t23;
    t25 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)((struct x_CXiSchStatus *)ebx), (*out_esi), out_edx);
    t26 = (*out_edx);
    l_20.f_0 = t25;
    l_24.f_0 = ebp;
    l_28.f_0 = (uintptr_t)((struct o_100a8e30_v315 *)esi);
    l_2c.f_0 = (uintptr_t)c_100a8fb0;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-48) YmResource_fn_100710f0(0u, &l_4, t25, (uintptr_t)c_100a8fb0, (uintptr_t)((struct o_100a8e30_v315 *)esi), ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    esi = l_1c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_100a8f9e:;
E_100a8f9e:;
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = loc_14;
    return;
L_100a8f5f:;
E_100a8f5f:;
    ebp = l_c.f_0;
    edi = l_8;
    goto L_100a8f6b;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_UseProcMagic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) XiControlActor_UseProcMagic(((a0) == 0x100a8e4au ? 1u : (a0) == 0x100a8e52u ? 2u : (a0) == 0x100a8e54u ? 3u : (a0) == 0x100a8e6fu ? 4u : (a0) == 0x100a8e82u ? 5u : (a0) == 0x100a8e9bu ? 6u : (a0) == 0x100a8ebau ? 7u : (a0) == 0x100a8f11u ? 8u : (a0) == 0x100a8f14u ? 9u : (a0) == 0x100a8f2au ? 10u : (a0) == 0x100a8f31u ? 11u : (a0) == 0x100a8f33u ? 12u : (a0) == 0x100a8f3au ? 13u : (a0) == 0x100a8f43u ? 14u : (a0) == 0x100a8f47u ? 15u : (a0) == 0x100a8f4bu ? 16u : (a0) == 0x100a8f55u ? 17u : (a0) == 0x100a8f5cu ? 18u : (a0) == 0x100a8f5fu ? 19u : (a0) == 0x100a8f69u ? 20u : (a0) == 0x100a8f6bu ? 21u : (a0) == 0x100a8f9eu ? 22u : 0u), (struct o_10057fb0_v31334 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10057fb0_v31334 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
