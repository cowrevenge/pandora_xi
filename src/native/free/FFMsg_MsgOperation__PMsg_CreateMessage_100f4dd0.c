/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4dd0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CreateMessage_100f4dd0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineMessageCreateHeader_10310388.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: FFMsg_MsgOperation__PMsg_CreateMessage_shared_step */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5)))
#else
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(sp, ...) (FFMsg_MsgOperation__PMsg_CreateMessage_shared_step)(__VA_ARGS__)
#endif
uint32_t FFMsg_MsgOperation__PMsg_CreateMessage(uint32_t pnx_entry, struct o_100f4dd0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    uintptr_t l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_24;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_100da750_v752 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_10002760_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4de0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4de7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4ded;
        case 4:
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4df6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_100f4e05;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e11;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e15;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e21;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            loc_24 = l_24.f_0;
            goto E_100f4e24;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e37;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e53;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            edx = (*out_edx);
            goto E_100f4e7e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4e8b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4dd0_8 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4e94;
        default:
            break;
    }
    if (arg2 > 3u)
    {
        goto L_100f4e94;
    }
E_100f4de0:;
    switch (arg2)
    {
        case 3:
            goto L_100f4de7;
        case 0:
            goto L_100f4ded;
        case 1:
            goto L_100f4df6;
        case 2:
            goto L_100f4e8b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f4de7:;
E_100f4de7:;
    *out_esi = in_esi;
    return 0u;
L_100f4ded:;
E_100f4ded:;
    *out_esi = in_esi;
    return 0x16u;
L_100f4df6:;
E_100f4df6:;
    l_24.f_0 = in_esi;
    if (g_103601bc == 0)
    {
        eax = arg2;
        edx = in_edx;
        loc_24 = in_esi;
    }
    else
    {
        ecx = g_103601bc;
    E_100f4e05:;
        t2 = ((struct o_100f4dd0_v54 *)ecx)->f_80;
        l_28.f_0 = t2;
        *out_eax = t2;
        *out_ecx = (uintptr_t)((struct o_100f4dd0_v54 *)ecx);
        *out_edx = in_edx;
        t3 = NT_SYS_getChrName(t2, (*out_eax), out_ecx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
    E_100f4e11:;
        if (eax == 0)
        {
            loc_24 = l_24.f_0;
        }
        else
        {
        E_100f4e15:;
            l_28.f_0 = 0x10u;
            l_2c.f_0 = (uintptr_t)((struct o_10002760_0 *)eax);
            l_30 = (uintptr_t)(&arg1->f_24);
            *out_eax = (uintptr_t)(&arg1->f_24);
            *out_edx = edx;
            t6 = NetCellFont_CopyBounded((uintptr_t)(&arg1->f_24), (uintptr_t)((struct o_10002760_0 *)eax), 0x10u, 0u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        E_100f4e21:;
            loc_24 = l_24.f_0;
        }
    }
E_100f4e24:;
    t8 = arg1->f_bc;
    l_28.f_0 = t8;
    t9 = ((uint32_t)edx & 0xffffff00u) | arg1->f_c4;
    l_2c.f_0 = t9;
    *out_eax = eax;
    t10 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    eax = t10;
E_100f4e37:;
    l_30 = eax;
    t11 = arg1->f_40;
    l_34.f_0 = t11;
    t12 = arg1->f_20;
    l_38.f_0 = t12;
    t13 = arg1->f_a4;
    l_3c.f_0 = (uintptr_t)t13;
    l_40.f_0 = 0x20u;
    l_44.f_0 = (uintptr_t)(&l_20);
    t14 = ((uint32_t)FFMsg_MsgOperation__PMsg_CreateMessage_shared_step(-72, (uintptr_t)(&l_20), 0x20u, (uintptr_t)(&l_20), reg_ebx, (uintptr_t)t13));
    eax = t14;
E_100f4e53:;
    l_3c.f_0 = eax;
    l_40.f_0 = (uintptr_t)(&arg1->f_24);
    t15 = arg1->f_3c;
    l_44.f_0 = t15;
    t16 = arg1->f_38;
    l_48.f_0 = t16;
    t17 = arg1->f_1c;
    l_4c.f_0 = t17;
    t18 = arg1->f_18;
    l_50.f_0 = t18;
    t19 = arg1->f_b8;
    l_54.f_0 = t19;
    t20 = arg1->f_a0;
    l_58.f_0 = t20;
    *out_edx = t18;
    sqPlayOnlineMessageCreateHeader(((void *)(*out_ecx)), (*out_edx));
    t21 = (uint32_t)(*out_edx);
    edx = t21;
E_100f4e7e:;
    *out_esi = l_24.f_0;
    *out_edx = (uint32_t)edx;
    return 0x17u;
L_100f4e8b:;
E_100f4e8b:;
    *out_esi = in_esi;
    return 6u;
L_100f4e94:;
E_100f4e94:;
    *out_esi = in_esi;
    return 0x15u;
}

#undef NetCellFont_CopyBounded
#undef FFMsg_MsgOperation__PMsg_CreateMessage_shared_step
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
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CreateMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FFMsg_MsgOperation__PMsg_CreateMessage(((a0) == 0x100f4de0u ? 1u : (a0) == 0x100f4de7u ? 2u : (a0) == 0x100f4dedu ? 3u : (a0) == 0x100f4df6u ? 4u : (a0) == 0x100f4e05u ? 5u : (a0) == 0x100f4e11u ? 6u : (a0) == 0x100f4e15u ? 7u : (a0) == 0x100f4e21u ? 8u : (a0) == 0x100f4e24u ? 9u : (a0) == 0x100f4e37u ? 10u : (a0) == 0x100f4e53u ? 11u : (a0) == 0x100f4e7eu ? 12u : (a0) == 0x100f4e8bu ? 13u : (a0) == 0x100f4e94u ? 14u : 0u), (struct o_100f4dd0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
