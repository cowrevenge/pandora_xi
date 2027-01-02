/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ceb00 */
#define XI_TYPED
#include "CXiSkeletonActor_ActorFindResourceNth_100ceb00.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CXiSkeletonActor_ActorFindResourceNth(uint32_t pnx_entry, struct o_100cb390_0 *self, uint32_t arg4, struct o_100013c0_t3 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_100cb390_0 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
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
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
            self = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_100ceb28;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ceb33;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100ceb42;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb4c;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb57;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb5d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb60;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb68;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb6c;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ceb6e;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100ceb85;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100ceb8f;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100ceba3;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cebb2;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cebba;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cebbe;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cebc0;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cebc4;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cebd6;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cebe5;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cebf6;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100cebfa;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cec13;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec20;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec28;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec2e;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec47;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec4d;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_100cec61;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100cec75;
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
        esi = 0u;
        edi = (uintptr_t)self;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cebfa;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
E_100ceb28:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
    {
        esi = 0u;
        edi = (uintptr_t)self;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cebfa;
    }
    ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
    esi = 0u;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = (uintptr_t)self;
L_100ceb33:;
E_100ceb33:;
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
        goto L_100cebe5;
    }
    edx = t4;
    edi = t3;
E_100ceb42:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
        goto L_100cebe5;
    }
    eax = ((struct o_100013c0_t3 *)edi)->f_0;
L_100ceb4c:;
E_100ceb4c:;
    t5 = ((struct o_100030c0_v5 *)eax)->f_8;
    l_24.f_0 = t5;
    if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
    {
        goto L_100cebd6;
    }
    eax = t5;
E_100ceb57:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_100cebd6;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_100ceb5d:;
    eax = ((struct o_10005a40_v7194 *)eax)->f_28;
L_100ceb60:;
E_100ceb60:;
    l_24.f_0 = eax;
    if (eax == 0)
    {
        loc_24 = eax;
    E_100ceb6c:;
        eax = 0u;
    }
    else
    {
        loc_24 = eax;
    E_100ceb68:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ceb6e:;
    l_38.f_0 = 0xffffffffu;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uint32_t)arg2;
    l_44.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg2, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if ((*(&l_1c.a_0[5])) == 0)
    {
        edx = t6;
        goto L_100ceba3;
    }
    eax = *(&l_1c.a_0[5]);
    edx = t6;
L_100ceb85:;
E_100ceb85:;
    if (arg4 == esi)
    {
        goto L_100cec75;
    }
E_100ceb8f:;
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
        esi = esi + 1u;
        goto L_100ceb85;
    }
    edx = t7;
    esi = esi + 1u;
L_100ceba3:;
E_100ceba3:;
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
        goto L_100cebd6;
    }
    eax = t9;
    edx = t10;
E_100cebb2:;
    if (l_24.f_0 == 0)
    {
    E_100cebbe:;
        ecx = 0u;
    }
    else
    {
        ecx = l_24.f_0;
    E_100cebba:;
        ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
    }
E_100cebc0:;
    if (eax == ecx)
    {
        goto L_100cebd6;
    }
E_100cebc4:;
    t11 = g_1047d130 - 1u;
    t12 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t11;
    eax = t12;
    goto L_100ceb60;
L_100cebd6:;
E_100cebd6:;
    if ((*((struct o_1002c400_v15 **)edi))->f_4 != 0u)
    {
        eax = (*((struct o_1002c400_v15 **)edi))->f_4;
        edi = (uintptr_t)(&(*((struct o_1002c400_v15 **)edi))->f_4);
        goto L_100ceb4c;
    }
    eax = (*((struct o_1002c400_v15 **)edi))->f_4;
L_100cebe5:;
E_100cebe5:;
    if ((*((struct o_1002c400_v15 **)ebp))->f_4 != 0u)
    {
        ecx = (*((struct o_1002c400_v15 **)ebp))->f_4;
        ebp = (uintptr_t)(&(*((struct o_1002c400_v15 **)ebp))->f_4);
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_20 = l_20.f_0;
        goto L_100ceb33;
    }
E_100cebf6:;
    edi = l_20.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
L_100cebfa:;
E_100cebfa:;
    l_38.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = (uintptr_t)(*((struct o_10057fb0_v33258 **)edi));
    t13 = *((struct o_10057fb0_v33258 **)edi);
    t14 = (struct o_10005a40_v6732 *)XI_CALL_AT(-52, (uintptr_t)t13->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10057fb0_v33258 **)edi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_8));
    t15 = (*out_edx);
    l_24.f_0 = t14->f_0;
    if (t14->f_0 == 0)
    {
        edx = t15;
        goto L_100cec61;
    }
    eax = t14->f_0;
    edx = t15;
    loc_24 = t14->f_0;
E_100cec13:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t17 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        edx = t17;
        goto L_100cec61;
    }
    edx = t17;
E_100cec20:;
    if (l_24.f_0 == 0)
    {
        goto L_100cec61;
    }
    eax = l_24.f_0;
E_100cec28:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_100cec61;
    }
    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
E_100cec2e:;
    l_38.f_0 = 0xffffffffu;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uint32_t)arg2;
    l_44.f_0 = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)ecx, arg2, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if ((*(&l_1c.a_0[5])) == 0)
    {
        edx = t18;
        goto L_100cec61;
    }
    eax = *(&l_1c.a_0[5]);
    edx = t18;
L_100cec47:;
E_100cec47:;
    if (arg4 == esi)
    {
        goto L_100cec75;
    }
E_100cec4d:;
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
        esi = esi + 1u;
        goto L_100cec47;
    }
    edx = t19;
L_100cec61:;
E_100cec61:;
    t24 = l_2c.f_0;
    t25 = l_30.f_0;
    t26 = l_34.f_0;
    arg1->f_0 = 0u;
    *out_ebx = l_28.f_0;
    *out_esi = t25;
    *out_edi = t26;
    *out_ebp = t24;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_100cec75:;
E_100cec75:;
    t20 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t21 = l_2c.f_0;
    t22 = l_30.f_0;
    t23 = l_34.f_0;
    arg1->f_0 = t20;
    *out_ebx = l_28.f_0;
    *out_esi = t22;
    *out_edi = t23;
    *out_ebp = t21;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef arg_at_8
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
#define CXiSkeletonActor_ActorFindResourceNth(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CXiSkeletonActor_ActorFindResourceNth(((a0) == 0x100ceb28u ? 1u : (a0) == 0x100ceb33u ? 2u : (a0) == 0x100ceb42u ? 3u : (a0) == 0x100ceb4cu ? 4u : (a0) == 0x100ceb57u ? 5u : (a0) == 0x100ceb5du ? 6u : (a0) == 0x100ceb60u ? 7u : (a0) == 0x100ceb68u ? 8u : (a0) == 0x100ceb6cu ? 9u : (a0) == 0x100ceb6eu ? 10u : (a0) == 0x100ceb85u ? 11u : (a0) == 0x100ceb8fu ? 12u : (a0) == 0x100ceba3u ? 13u : (a0) == 0x100cebb2u ? 14u : (a0) == 0x100cebbau ? 15u : (a0) == 0x100cebbeu ? 16u : (a0) == 0x100cebc0u ? 17u : (a0) == 0x100cebc4u ? 18u : (a0) == 0x100cebd6u ? 19u : (a0) == 0x100cebe5u ? 20u : (a0) == 0x100cebf6u ? 21u : (a0) == 0x100cebfau ? 22u : (a0) == 0x100cec13u ? 23u : (a0) == 0x100cec20u ? 24u : (a0) == 0x100cec28u ? 25u : (a0) == 0x100cec2eu ? 26u : (a0) == 0x100cec47u ? 27u : (a0) == 0x100cec4du ? 28u : (a0) == 0x100cec61u ? 29u : (a0) == 0x100cec75u ? 30u : 0u), (struct o_100cb390_0 *)(uintptr_t)(a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_100cb390_0 *)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
