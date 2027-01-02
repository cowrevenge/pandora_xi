/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cec90 */
#define XI_TYPED
#include "CXiSkeletonActor_ActorGetResourceCount_100cec90.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_ActorGetResourceCount(uint32_t pnx_entry, struct o_100cb390_0 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_100cb390_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n21897 l_1c;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10057fb0_v33258 *t13;
    struct o_10005a40_v6732 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
            goto E_100cecb8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100cecc3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cecd2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cecdc;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cece7;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceced;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cecf0;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cecf8;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cecfc;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cecfe;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced15;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced29;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced38;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced40;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced44;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced46;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ced4a;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ced5c;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ced6b;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ced7c;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ced80;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ced99;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100ceda6;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cedae;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cedb4;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100cedcd;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cede1;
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
        edi = 0u;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        ebp = t1;
    E_100cecb8:;
        if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
        {
            esi = (uintptr_t)self;
            edi = 0u;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
            goto L_100ced80;
        }
        ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
        edi = 0u;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_20 = (uintptr_t)self;
    L_100cecc3:;
    E_100cecc3:;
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
        }
        else
        {
            edx = t4;
            esi = t3;
        E_100cecd2:;
            if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
                goto L_100ced6b;
            }
            eax = ((struct o_100013c0_t3 *)esi)->f_0;
        L_100cecdc:;
        E_100cecdc:;
            t5 = ((struct o_100030c0_v5 *)eax)->f_8;
            l_24.f_0 = t5;
            if (((struct o_100030c0_v5 *)eax)->f_8 != 0u)
            {
                eax = t5;
            E_100cece7:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100ceced:;
                    eax = ((struct o_10005a40_v7194 *)eax)->f_28;
                L_100cecf0:;
                E_100cecf0:;
                    l_24.f_0 = eax;
                    if (eax == 0)
                    {
                        loc_24 = eax;
                    E_100cecfc:;
                        eax = 0u;
                    }
                    else
                    {
                        loc_24 = eax;
                    E_100cecf8:;
                        eax = ((struct o_100013c0_t3 *)eax)->f_0;
                    }
                E_100cecfe:;
                    l_38.f_0 = 0xffffffffu;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = (uint32_t)arg1;
                    l_44.f_0 = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg1, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t6 = (*out_edx);
                    if ((*(&l_1c.a_0[5])) == 0)
                    {
                        edx = t6;
                        goto L_100ced29;
                    }
                    eax = *(&l_1c.a_0[5]);
                    edx = t6;
                L_100ced15:;
                E_100ced15:;
                    l_38.f_0 = 0u;
                    *out_edx = edx;
                    {
                        l_38.f_0 = 0u;
                        ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                    }
                    t7 = (*out_edx);
                    if ((*(&l_1c.a_0[5])) != 0)
                    {
                        eax = *(&l_1c.a_0[5]);
                        edx = t7;
                        edi = edi + 1u;
                        goto L_100ced15;
                    }
                    edx = t7;
                    edi = edi + 1u;
                L_100ced29:;
                E_100ced29:;
                    *out_eax = l_24.f_0;
                    *out_edx = edx;
                    t8 = l_24.f_0;
                    {
                        pnx_callee_eax = (*out_eax);
                        t9 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t10 = (*out_edx);
                    if (t9 == 0)
                    {
                        edx = t10;
                        goto L_100ced5c;
                    }
                    eax = t9;
                    edx = t10;
                E_100ced38:;
                    if (l_24.f_0 == 0)
                    {
                    E_100ced44:;
                        ecx = 0u;
                    }
                    else
                    {
                        ecx = l_24.f_0;
                    E_100ced40:;
                        ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
                    }
                E_100ced46:;
                    if (eax == ecx)
                    {
                        goto L_100ced5c;
                    }
                E_100ced4a:;
                    t11 = g_1047d130 - 1u;
                    t12 = ((struct o_10028cd0_v255 *)eax)->f_14;
                    g_1047d130 = t11;
                    eax = t12;
                    goto L_100cecf0;
                }
            }
        L_100ced5c:;
        E_100ced5c:;
            if ((*((struct o_1002c400_v15 **)esi))->f_4 != 0u)
            {
                eax = (*((struct o_1002c400_v15 **)esi))->f_4;
                esi = (uintptr_t)(&(*((struct o_1002c400_v15 **)esi))->f_4);
                goto L_100cecdc;
            }
            eax = (*((struct o_1002c400_v15 **)esi))->f_4;
        }
    L_100ced6b:;
    E_100ced6b:;
        if ((*((struct o_1002c400_v15 **)ebp))->f_4 != 0u)
        {
            ecx = (*((struct o_1002c400_v15 **)ebp))->f_4;
            ebp = (uintptr_t)(&(*((struct o_1002c400_v15 **)ebp))->f_4);
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
            goto L_100cecc3;
        }
    E_100ced7c:;
        esi = l_20.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
    }
L_100ced80:;
E_100ced80:;
    l_38.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(*((struct o_10057fb0_v33258 **)esi));
    t13 = *((struct o_10057fb0_v33258 **)esi);
    t14 = (struct o_10005a40_v6732 *)XI_CALL_AT(-52, (uintptr_t)t13->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10057fb0_v33258 **)esi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
    t15 = (*out_edx);
    l_24.f_0 = t14->f_0;
    if (t14->f_0 == 0)
    {
        edx = t15;
    }
    else
    {
        eax = t14->f_0;
        edx = t15;
        loc_24 = t14->f_0;
    E_100ced99:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t16 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
        t17 = (*out_edx);
        if (((uint8_t)t16) == 0u)
        {
            edx = t17;
        }
        else
        {
            edx = t17;
        E_100ceda6:;
            if (l_24.f_0 != 0)
            {
                eax = l_24.f_0;
            E_100cedae:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100cedb4:;
                    l_38.f_0 = 0xffffffffu;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = (uint32_t)arg1;
                    l_44.f_0 = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)ecx, arg1, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t18 = (*out_edx);
                    if ((*(&l_1c.a_0[5])) == 0)
                    {
                        edx = t18;
                        goto L_100cede1;
                    }
                    eax = *(&l_1c.a_0[5]);
                    edx = t18;
                L_100cedcd:;
                E_100cedcd:;
                    l_38.f_0 = 0u;
                    *out_edx = edx;
                    {
                        l_38.f_0 = 0u;
                        ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                    }
                    t19 = (*out_edx);
                    if ((*(&l_1c.a_0[5])) != 0)
                    {
                        eax = *(&l_1c.a_0[5]);
                        edx = t19;
                        edi = edi + 1u;
                        goto L_100cedcd;
                    }
                    edx = t19;
                    edi = edi + 1u;
                }
            }
        }
    }
L_100cede1:;
E_100cede1:;
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    *out_edx = edx;
    return edi;
}

#undef arg_at_4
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
#define CXiSkeletonActor_ActorGetResourceCount(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CXiSkeletonActor_ActorGetResourceCount(((a0) == 0x100cecb8u ? 1u : (a0) == 0x100cecc3u ? 2u : (a0) == 0x100cecd2u ? 3u : (a0) == 0x100cecdcu ? 4u : (a0) == 0x100cece7u ? 5u : (a0) == 0x100cecedu ? 6u : (a0) == 0x100cecf0u ? 7u : (a0) == 0x100cecf8u ? 8u : (a0) == 0x100cecfcu ? 9u : (a0) == 0x100cecfeu ? 10u : (a0) == 0x100ced15u ? 11u : (a0) == 0x100ced29u ? 12u : (a0) == 0x100ced38u ? 13u : (a0) == 0x100ced40u ? 14u : (a0) == 0x100ced44u ? 15u : (a0) == 0x100ced46u ? 16u : (a0) == 0x100ced4au ? 17u : (a0) == 0x100ced5cu ? 18u : (a0) == 0x100ced6bu ? 19u : (a0) == 0x100ced7cu ? 20u : (a0) == 0x100ced80u ? 21u : (a0) == 0x100ced99u ? 22u : (a0) == 0x100ceda6u ? 23u : (a0) == 0x100cedaeu ? 24u : (a0) == 0x100cedb4u ? 25u : (a0) == 0x100cedcdu ? 26u : (a0) == 0x100cede1u ? 27u : 0u), (struct o_100cb390_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_100cb390_0 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
