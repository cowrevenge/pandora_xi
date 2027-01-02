/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8fb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FireMagic_100a8fb0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "FireMagic_inner_step_1022b330.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"
#include "XiControlActor_fn_100a91a0_100a91a0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "operator_delete_10311bf0.h"

uintptr_t FireMagic(uint32_t pnx_entry, struct o_10005a40_v6732 *arg1, struct o_100a8fb0_2 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23102 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[368];
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c (*(struct o_n23102 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100a8fb0_v231 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100a8fb0_8 *t16;
    uintptr_t t17;
    struct o_100a8fb0_8 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100a8fb0_v231 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1003c970_v20 **t30;
    uintptr_t t31;
    struct o_100a8fb0_12 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100a8fb0_8 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100a8fb0_v231 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100a8fce;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100a8fd2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a8fe3;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a8ffa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9003;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9015;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9027;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9029;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9030;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9039;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a903d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9045;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9049;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9051;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a9055;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a905d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9063;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9083;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9091;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a909a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a909d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a90c2;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_100a90ee;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9105;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a910c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9115;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a911c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a911e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9125;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100a912e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9145;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a915c;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9160;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9164;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a916e;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9175;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9178;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100a9191;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (uintptr_t)arg2->f_20;
    t2 = YmResource_fn_10071060((struct o_10071060_0 *)(((struct o_10002760_0 *)&l_c.a_4[3])), (*out_edx), out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a912e;
    }
    eax = t2;
    edx = t3;
    edi = t1;
E_100a8fce:;
    if (edi == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a9027;
    }
E_100a8fd2:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = ((struct o_100a8fb0_8 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)edi, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)edi, (*out_edx), out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a912e;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    edi = (uintptr_t)t4;
E_100a8fe3:;
    l_1c.f_0 = 0u;
    *out_edx = edx;
    (XI_AT(-32) XiActor_SetCastMagicID((struct o_10085450_0 *)((struct o_100a8fb0_8 *)edi), 0u));
    t6 = (*out_edx);
    *out_eax = (uintptr_t)((struct o_100a8fb0_8 *)edi)->f_0;
    *out_edx = t6;
    t7 = ((struct o_100a8fb0_8 *)edi)->f_0;
    t8 = XI_CALL_AT(-24, (uintptr_t)t7->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8fb0_8 *)edi), (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
    E_100a8ffa:;
        if (arg2->f_26_2 != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_26_2;
        E_100a9003:;
            t10 = (void *)XI_NARROW((uint32_t)((int16_t)arg2->f_28));
            l_1c.f_0 = (uintptr_t)t10;
            t11 = ((uint32_t)((int16_t)eax)) - 1u;
            l_20.f_0 = t11;
            *out_edx = t11;
            {
                l_18.f_0 = l_18.f_0;
                FireMagic_inner_step(t10, t11, (uintptr_t)t10, (*out_edx), out_ecx, out_edx);
            }
            t12 = (*out_edx);
            edx = t12;
        }
    }
E_100a9015:;
    *out_eax = (uintptr_t)((struct o_100a8fb0_8 *)edi)->f_0;
    *out_edx = edx;
    t13 = ((struct o_100a8fb0_8 *)edi)->f_0;
    t14 = XI_CALL_AT(-24, (uintptr_t)t13->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8fb0_8 *)edi), (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t15;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_100a912e;
    }
    edx = t15;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_100a9027:;
E_100a9027:;
    ebx = 0u;
L_100a9029:;
E_100a9029:;
    if (arg2->f_20 == 0)
    {
        ecx = (uintptr_t)arg2->f_20;
    E_100a9039:;
        eax = (uint32_t)((int16_t)arg2->f_24_2);
    }
    else
    {
        ecx = (uintptr_t)arg2->f_20;
    E_100a9030:;
        eax = (uint32_t)((int16_t)((struct o_1018c890_v1 *)((struct o_100a8fb0_v268 *)ecx)->f_c)->f_1e_2);
        edx = ((struct o_100a8fb0_v268 *)ecx)->f_c;
    }
E_100a903d:;
    if (((int32_t)ebx) >= ((int32_t)eax))
    {
        goto L_100a912e;
    }
E_100a9045:;
    if (ecx == 0)
    {
        goto L_100a9051;
    }
E_100a9049:;
    l_1c.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct o_100a8fb0_8 *)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)ecx, ebx, (*out_eax), ecx, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    eax = (uintptr_t)t16;
    edx = t17;
L_100a905d:;
E_100a905d:;
    if (((struct o_100a8fb0_8 *)eax) == 0)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_100a909a;
    }
    edi = (uintptr_t)((struct o_100a8fb0_8 *)eax);
E_100a9063:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = ActorHandle_Constructor((struct o_100814a0_0 *)(&l_c));
    t21 = (*out_edx);
    l_1c.f_0 = edi;
    *out_edx = t21;
    t22 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&l_c), (struct o_100814f0_1 *)edi, (*out_edx), out_edx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (XI_AT(-28) XiActorHandle_GetActor((struct o_10081550_0 *)(&l_c), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t25 = (*out_edx);
    if (t24 == 0)
    {
        eax = t24;
        edx = t25;
        goto L_100a9091;
    }
    edx = t25;
E_100a9083:;
    *out_eax = (uintptr_t)((struct o_100a8fb0_8 *)edi)->f_0;
    *out_edx = edx;
    t26 = ((struct o_100a8fb0_8 *)edi)->f_0;
    t27 = XI_CALL_AT(-24, (uintptr_t)t26->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8fb0_8 *)edi), (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        eax = t27;
        edx = t28;
        goto L_100a909d;
    }
    eax = t27;
    edx = t28;
L_100a9091:;
E_100a9091:;
    *out_edx = edx;
    ActorHandle_Destructor((struct o_10004ed0_0 *)(&l_c));
    t55 = (*out_edx);
    edx = t55;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_100a909a:;
E_100a909a:;
    ebx = (uint32_t)ebx + 1u;
    goto L_100a9029;
L_100a9051:;
E_100a9051:;
    if (ebx != 0)
    {
        goto L_100a909a;
    }
E_100a9055:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((struct o_100a8fb0_8 *)(XI_AT(-28) XiActorHandle_GetActor((struct o_10081550_0 *)(&arg2->a_0[5]), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t19 = (*out_edx);
    eax = (uintptr_t)t18;
    edx = t19;
    goto L_100a905d;
L_100a909d:;
E_100a909d:;
    ActorHandle_Destructor((struct o_10004ed0_0 *)(&l_c));
    t29 = arg2->f_30;
    l_1c.f_0 = t29;
    l_20.f_0 = 7u;
    l_24.f_0 = (uintptr_t)((&l_c.f_14));
    *out_eax = (uintptr_t)((&l_c.f_14));
    *out_edx = t29;
    t30 = ((struct o_1003c970_v20 **)(XI_AT(-40) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)((&l_c.f_14)), 7u, t29, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_edx)));
    t31 = (*out_edx);
    if ((*t30) == 0)
    {
        eax = (uintptr_t)(*t30);
        edx = t31;
    }
    else
    {
        eax = (uintptr_t)(*t30);
        edx = t31;
    E_100a90c2:;
        t32 = arg2->f_20;
        l_1c.f_0 = (uintptr_t)t32;
        l_20.f_0 = 0u;
        *out_eax = (uintptr_t)((struct o_10019660_0 *)eax);
        *out_edx = edx;
        t33 = ((struct o_10019660_0 *)eax)->f_0;
        {
            l_20.f_0 = 0u;
            l_1c.f_0 = (uintptr_t)t32;
            t34 = (XI_AT(-36) XiActorHandle_GetActor((struct o_10081550_0 *)(&arg2->a_0[5]), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        }
        t35 = (*out_edx);
        l_24.f_0 = t34;
        *out_edx = t35;
        {
            l_24.f_0 = t34;
            t36 = (XI_AT(-40) XiActorHandle_GetActor((struct o_10081550_0 *)(&arg2->a_0[2]), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        }
        t37 = (*out_edx);
        l_28.f_0 = t36;
        *out_edx = t37;
        t38 = (XI_AT(-44) Scheduler_Execute((struct o_10056c70_0 *)t33, (struct o_10056c70_1 *)l_1c.f_0, t36, l_24.f_0, 0u, t36, &pnx_callee_eax, out_edx));
        t39 = (*out_edx);
        if (arg2->f_2a == 0u)
        {
            eax = ((uint32_t)t38 & 0xffffff00u) | arg2->f_2a;
            edx = t39;
        }
        else
        {
            eax = ((uint32_t)t38 & 0xffffff00u) | arg2->f_2a;
            edx = t39;
            ebx = t38;
        E_100a90ee:;
            *out_eax = eax;
            *out_edx = edx;
            t40 = (XI_AT(-28) XiActorHandle_GetActor((struct o_10081550_0 *)(&arg2->a_0[2]), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            t41 = (*out_edx);
            ((struct o_100a8fb0_v393 *)ebx)->f_ac = (uintptr_t)c_100a9200;
            ((struct o_100a8fb0_v393 *)ebx)->f_b0 = t40;
            eax = t40;
            edx = t41;
        }
    }
E_100a9105:;
    if (arg2->f_20 != 0)
    {
        ecx = (uintptr_t)arg2->f_20;
    E_100a910c:;
        *out_eax = eax;
        *out_edx = edx;
        t42 = (uintptr_t)CXiSchStatus_GetCasterAtelBuf(((struct o_100a8fb0_v268 *)ecx), (*out_edx), out_edx);
        t43 = (*out_edx);
        if (t42 == 0)
        {
            edx = t43;
        }
        else
        {
            eax = t42;
            edx = t43;
        E_100a9115:;
            *out_edx = edx;
            XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
            t44 = (*out_edx);
            edx = t44;
        }
    E_100a911c:;
        edi = 0u;
    L_100a911e:;
    E_100a911e:;
        if (arg2->f_20 == 0)
        {
            ecx = (uintptr_t)arg2->f_20;
        E_100a915c:;
            eax = (uint32_t)((int16_t)arg2->f_24_2);
        }
        else
        {
            ecx = (uintptr_t)arg2->f_20;
        E_100a9125:;
            eax = (uint32_t)((int16_t)((struct o_1018c890_v1 *)((struct o_100a8fb0_v268 *)ecx)->f_c)->f_1e_2);
            edx = ((struct o_100a8fb0_v268 *)ecx)->f_c;
        }
    E_100a9160:;
        if (((int32_t)edi) >= ((int32_t)eax))
        {
            goto L_100a9178;
        }
    E_100a9164:;
        l_1c.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        t45 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)((struct o_100a8e30_v282 *)ecx), edi, (*out_eax), (uintptr_t)((struct o_100a8e30_v282 *)ecx), out_edx, &pnx_callee_esi);
        t46 = (*out_edx);
        if (t45 == 0)
        {
            edx = t46;
        }
        else
        {
            eax = t45;
            edx = t46;
        E_100a916e:;
            *out_edx = edx;
            XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
            t47 = (*out_edx);
            edx = t47;
        }
    E_100a9175:;
        edi = (uint32_t)edi + 1u;
        goto L_100a911e;
    }
L_100a9178:;
E_100a9178:;
    *out_eax = eax;
    *out_edx = edx;
    t48 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&arg2->a_0[5]));
    t49 = (*out_edx);
    *out_edx = t49;
    t50 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&arg2->a_0[2]));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    l_1c.f_0 = (uintptr_t)arg2;
    t53 = (uint32_t)(XI_AT(-32) operator_delete((uintptr_t)arg2, &pnx_callee_eax, out_ecx));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_100a9191:;
E_100a9191:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    return eax;
L_100a912e:;
E_100a912e:;
    *out_eax = eax;
    *out_edx = edx;
    t56 = (uintptr_t)arg2->f_20;
    t57 = ((XI_AT(-28) XiControlActor_fn_100a91a0(0u, (struct o_100a91a0_1 *)arg2, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct o_100a91a0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    l_1c.f_0 = (uintptr_t)arg2;
    t60 = (XI_AT(-32) operator_delete((uintptr_t)arg2, &pnx_callee_eax, out_ecx));
    t61 = (*out_edx);
    if (t56 == 0)
    {
        eax = t60;
        edx = t61;
        goto L_100a9191;
    }
    eax = t60;
    edx = t61;
    edi = t56;
E_100a9145:;
    *out_edx = edx;
    t62 = (XI_AT(-28) CXiSchStatus_Destructor((struct o_1018c620_0 *)edi, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    l_1c.f_0 = edi;
    t65 = (XI_AT(-32) operator_delete(edi, &pnx_callee_eax, out_ecx));
    t66 = (*out_edx);
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t66;
    return t65;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FireMagic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FireMagic(((a0) == 0x100a8fceu ? 1u : (a0) == 0x100a8fd2u ? 2u : (a0) == 0x100a8fe3u ? 3u : (a0) == 0x100a8ffau ? 4u : (a0) == 0x100a9003u ? 5u : (a0) == 0x100a9015u ? 6u : (a0) == 0x100a9027u ? 7u : (a0) == 0x100a9029u ? 8u : (a0) == 0x100a9030u ? 9u : (a0) == 0x100a9039u ? 10u : (a0) == 0x100a903du ? 11u : (a0) == 0x100a9045u ? 12u : (a0) == 0x100a9049u ? 13u : (a0) == 0x100a9051u ? 14u : (a0) == 0x100a9055u ? 15u : (a0) == 0x100a905du ? 16u : (a0) == 0x100a9063u ? 17u : (a0) == 0x100a9083u ? 18u : (a0) == 0x100a9091u ? 19u : (a0) == 0x100a909au ? 20u : (a0) == 0x100a909du ? 21u : (a0) == 0x100a90c2u ? 22u : (a0) == 0x100a90eeu ? 23u : (a0) == 0x100a9105u ? 24u : (a0) == 0x100a910cu ? 25u : (a0) == 0x100a9115u ? 26u : (a0) == 0x100a911cu ? 27u : (a0) == 0x100a911eu ? 28u : (a0) == 0x100a9125u ? 29u : (a0) == 0x100a912eu ? 30u : (a0) == 0x100a9145u ? 31u : (a0) == 0x100a915cu ? 32u : (a0) == 0x100a9160u ? 33u : (a0) == 0x100a9164u ? 34u : (a0) == 0x100a916eu ? 35u : (a0) == 0x100a9175u ? 36u : (a0) == 0x100a9178u ? 37u : (a0) == 0x100a9191u ? 38u : 0u), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (struct o_100a8fb0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
