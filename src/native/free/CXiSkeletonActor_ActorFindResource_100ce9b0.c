/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce9b0 */
#define XI_TYPED
#include "CXiSkeletonActor_ActorFindResource_100ce9b0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CXiSkeletonActor_ActorFindResource(uint32_t pnx_entry, struct o_100cb390_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_100cb390_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 *l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n21897 l_1c;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_10057fb0_v33258 *t16;
    struct o_10005a40_v6732 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100ce9da;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            goto E_100ce9e5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100ce9f4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100ce9fa;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea05;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea0b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea0e;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea16;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea1a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea1c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea36;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea45;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea4d;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea51;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea53;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100cea57;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea69;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea74;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100cea85;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            goto E_100cea89;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100ceaa2;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100ceaaf;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100ceacd;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_24 = (uintptr_t)l_24;
            goto E_100ceae0;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        esi = (uintptr_t)self;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cea89;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
E_100ce9da:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
    {
        esi = (uintptr_t)self;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cea89;
    }
    ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = (uintptr_t)self;
L_100ce9e5:;
E_100ce9e5:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (KzObject_GetOsmResFile(ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100cea74;
    }
    edx = t4;
    esi = t3;
E_100ce9f4:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
        goto L_100cea74;
    }
    eax = ((struct o_100013c0_t3 *)esi)->f_0;
L_100ce9fa:;
E_100ce9fa:;
    t5 = ((struct o_100030c0_v5 *)eax)->f_8;
    l_24 = (struct o_10005a40_v6732 *)t5;
    if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
    {
        goto L_100cea69;
    }
    eax = t5;
E_100cea05:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_100cea69;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_100cea0b:;
    eax = ((struct o_10005a40_v7194 *)eax)->f_28;
L_100cea0e:;
E_100cea0e:;
    l_24 = (struct o_10005a40_v6732 *)eax;
    if (eax == 0)
    {
        loc_24 = eax;
    E_100cea1a:;
        eax = 0u;
    }
    else
    {
        loc_24 = eax;
    E_100cea16:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100cea1c:;
    l_38.f_0 = 0xffffffffu;
    l_3c.f_0 = arg3;
    l_40.f_0 = arg2;
    l_44.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg2, arg3, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        edx = t6;
        goto L_100ceacd;
    }
    edx = t6;
E_100cea36:;
    *out_eax = (uintptr_t)l_24;
    *out_edx = edx;
    t7 = (uintptr_t)l_24;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (t8 == 0)
    {
        edx = t9;
        goto L_100cea69;
    }
    eax = t8;
    edx = t9;
E_100cea45:;
    if (l_24 == 0)
    {
    E_100cea51:;
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)l_24;
    E_100cea4d:;
        ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
    }
E_100cea53:;
    if (eax == ecx)
    {
        goto L_100cea69;
    }
E_100cea57:;
    t10 = g_1047d130 - 1u;
    t11 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t10;
    eax = t11;
    goto L_100cea0e;
L_100cea69:;
E_100cea69:;
    if ((*((struct o_1002c400_v15 **)esi))->f_4 != 0u)
    {
        eax = (*((struct o_1002c400_v15 **)esi))->f_4;
        esi = (uintptr_t)(&(*((struct o_1002c400_v15 **)esi))->f_4);
        goto L_100ce9fa;
    }
    eax = (*((struct o_1002c400_v15 **)esi))->f_4;
L_100cea74:;
E_100cea74:;
    if ((*((struct o_1002c400_v15 **)ebp))->f_4 != 0u)
    {
        ecx = (*((struct o_1002c400_v15 **)ebp))->f_4;
        ebp = (uintptr_t)(&(*((struct o_1002c400_v15 **)ebp))->f_4);
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_20 = l_20.f_0;
        goto L_100ce9e5;
    }
E_100cea85:;
    esi = l_20.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
L_100cea89:;
E_100cea89:;
    l_38.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)(*((struct o_10057fb0_v33258 **)esi));
    t16 = *((struct o_10057fb0_v33258 **)esi);
    t17 = (struct o_10005a40_v6732 *)XI_CALL_AT(-52, (uintptr_t)t16->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10057fb0_v33258 **)esi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_c));
    t18 = (*out_edx);
    l_24 = (struct o_10005a40_v6732 *)t17->f_0;
    if (t17->f_0 == 0)
    {
        edx = t18;
        goto L_100ceae0;
    }
    eax = t17->f_0;
    edx = t18;
    loc_24 = t17->f_0;
E_100ceaa2:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t20 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        edx = t20;
        goto L_100ceae0;
    }
    eax = t19;
    edx = t20;
E_100ceaaf:;
    l_38.f_0 = arg3;
    l_3c.f_0 = arg2;
    l_40.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)l_24->f_0, arg1, arg2, arg3, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t21 = (*out_edx);
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = t21;
    return (uintptr_t)arg1;
L_100ceacd:;
E_100ceacd:;
    t12 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t13 = l_2c.f_0;
    t14 = l_30.f_0;
    t15 = l_34.f_0;
    *arg1 = t12;
    *out_ebx = l_28.f_0;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_100ceae0:;
E_100ceae0:;
    t22 = l_2c.f_0;
    t23 = l_30.f_0;
    t24 = l_34.f_0;
    *arg1 = 0u;
    *out_ebx = l_28.f_0;
    *out_esi = t23;
    *out_edi = t24;
    *out_ebp = t22;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef arg_at_c
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ActorFindResource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CXiSkeletonActor_ActorFindResource(((a0) == 0x100ce9dau ? 1u : (a0) == 0x100ce9e5u ? 2u : (a0) == 0x100ce9f4u ? 3u : (a0) == 0x100ce9fau ? 4u : (a0) == 0x100cea05u ? 5u : (a0) == 0x100cea0bu ? 6u : (a0) == 0x100cea0eu ? 7u : (a0) == 0x100cea16u ? 8u : (a0) == 0x100cea1au ? 9u : (a0) == 0x100cea1cu ? 10u : (a0) == 0x100cea36u ? 11u : (a0) == 0x100cea45u ? 12u : (a0) == 0x100cea4du ? 13u : (a0) == 0x100cea51u ? 14u : (a0) == 0x100cea53u ? 15u : (a0) == 0x100cea57u ? 16u : (a0) == 0x100cea69u ? 17u : (a0) == 0x100cea74u ? 18u : (a0) == 0x100cea85u ? 19u : (a0) == 0x100cea89u ? 20u : (a0) == 0x100ceaa2u ? 21u : (a0) == 0x100ceaafu ? 22u : (a0) == 0x100ceacdu ? 23u : (a0) == 0x100ceae0u ? 24u : 0u), (struct o_100cb390_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_100cb390_0 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
