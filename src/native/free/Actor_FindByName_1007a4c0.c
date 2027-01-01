/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a4c0 */
#define XI_TYPED
#include "Actor_FindByName_1007a4c0.h"
#include "XiAtelBuff_CheckName_1008b270.h"

/* not converted yet: Actor_FindByField2a4 */
#ifdef XI_JUDGE32
#include "Actor_FindByField2a4_1008e260.h"
#ifdef XI_STACK
#define Actor_FindByField2a4(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Actor_FindByField2a4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define Actor_FindByField2a4(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(Actor_FindByField2a4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t Actor_FindByField2a4(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define Actor_FindByField2a4(sp, ...) (Actor_FindByField2a4)(__VA_ARGS__)
#endif
uintptr_t Actor_FindByName(uint32_t pnx_entry, uint32_t arg5, struct o_1007a4c0_2 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1007a4c0_v232 *)(uintptr_t)(xi_my + (-28)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#else
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    uintptr_t l_20;
    struct o_1007a4c0_v232 l_1c;
    uint8_t l_5;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a4d9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a4e2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a4ee;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a4f7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a4ff;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a501;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a50f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a518;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a548;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a553;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a55a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a561;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a56f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a57f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a586;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a58e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a596;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a5a3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a5ae;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a5c3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a5d0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007a5dc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            goto E_1007a5e0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20;
            *out_ebx = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a5ec;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_20 = 0u;
    if (arg1 == 0)
    {
        goto L_1007a5ec;
    }
E_1007a4d9:;
    if (arg1->f_0_1 == 0u)
    {
        goto L_1007a5ec;
    }
E_1007a4e2:;
    if (((int32_t)arg2) <= 0)
    {
        goto L_1007a5ec;
    }
E_1007a4ee:;
    if (((int32_t)arg2) > 24)
    {
        goto L_1007a5ec;
    }
E_1007a4f7:;
    if (((int32_t)arg3) >= 0)
    {
        edx = arg3;
    }
    else
    {
    E_1007a4ff:;
        edx = 0u;
    }
E_1007a501:;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_edi;
    if (((int32_t)arg_0x10) <= 2304)
    {
        ebp = arg_0x10;
    }
    else
    {
    E_1007a50f:;
        arg_0x10 = 0x900u;
        ebp = 0x900u;
    }
E_1007a518:;
    edi = (uintptr_t)(&l_1c);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&l_1c);
    ecx = arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_5 = (uint8_t)0u;
    if (((int32_t)edx) >= ((int32_t)ebp))
    {
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_20 = 0u;
        loc_2c = in_ebp;
        loc_30 = in_edi;
        goto L_1007a5e0;
    }
    edi = edx;
L_1007a548:;
E_1007a548:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_1007a5c3;
    }
    esi = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_1007a553:;
    if (((uint32_t)esi + 0x74u) == 0u)
    {
        goto L_1007a5c3;
    }
    ebx = (uint32_t)esi + 0x74u;
E_1007a55a:;
    if (((struct o_1000be50_v51 *)ebx)->f_4 == 0u)
    {
        goto L_1007a5c3;
    }
E_1007a561:;
    if ((((struct o_10062900_v21 *)esi)->f_124 >> 0xcu) & 1u)
    {
        goto L_1007a5c3;
    }
E_1007a56f:;
    t1 = ((struct o_1002c990_v208 *)esi)->f_120;
    if (((uint32_t)t1 >> 7u) & 1u)
    {
        edx = (uint32_t)t1 >> 7u;
        goto L_1007a5c3;
    }
    eax = t1;
    edx = (uint32_t)t1 >> 7u;
E_1007a57f:;
    if (((uint32_t)eax >> 8u) & 1u)
    {
        goto L_1007a5c3;
    }
    eax = (uint32_t)eax >> 8u;
E_1007a586:;
    if (((uint8_t)arg5) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        goto L_1007a5ae;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
E_1007a58e:;
    if (((int32_t)edi) < 1792)
    {
        goto L_1007a5ae;
    }
E_1007a596:;
    if (!((((struct o_10062900_v137 *)esi)->f_12c >> 0x16u) & 1u))
    {
        goto L_1007a5c3;
    }
    eax = ((struct o_10062900_v137 *)esi)->f_12c >> 0x16u;
E_1007a5a3:;
    *out_eax = eax;
    *out_edx = edx;
    t2 = ((uint32_t)Actor_FindByField2a4(-52, (uintptr_t)((struct o_1007a4c0_v217 *)esi), (*out_edx), out_ecx, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_1007a5c3;
    }
    eax = t2;
L_1007a5ae:;
E_1007a5ae:;
    l_34.f_0 = arg5;
    l_38.f_0 = (uintptr_t)(&l_1c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_1c);
    t4 = (XI_AT(-60) XiAtelBuff_CheckName((struct o_1008b270_0 *)((struct o_1007a4c0_v226 *)esi), (uintptr_t)(&l_1c), arg5, 0u, in_df, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_edx));
    t5 = (*out_edx);
    if (t4 != 0)
    {
        edx = t5;
        goto L_1007a5dc;
    }
    edx = t5;
L_1007a5c3:;
E_1007a5c3:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg_0x10))
    {
        edi = (uint32_t)edi + 1u;
        goto L_1007a548;
    }
E_1007a5d0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_1007a5dc:;
E_1007a5dc:;
    l_20 = ebx;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_20 = ebx;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
L_1007a5e0:;
E_1007a5e0:;
    *out_ebx = loc_24;
    *out_esi = loc_28;
    *out_edi = loc_30;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return loc_20;
L_1007a5ec:;
E_1007a5ec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef Actor_FindByField2a4
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_5

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_FindByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) Actor_FindByName(((a0) == 0x1007a4d9u ? 1u : (a0) == 0x1007a4e2u ? 2u : (a0) == 0x1007a4eeu ? 3u : (a0) == 0x1007a4f7u ? 4u : (a0) == 0x1007a4ffu ? 5u : (a0) == 0x1007a501u ? 6u : (a0) == 0x1007a50fu ? 7u : (a0) == 0x1007a518u ? 8u : (a0) == 0x1007a548u ? 9u : (a0) == 0x1007a553u ? 10u : (a0) == 0x1007a55au ? 11u : (a0) == 0x1007a561u ? 12u : (a0) == 0x1007a56fu ? 13u : (a0) == 0x1007a57fu ? 14u : (a0) == 0x1007a586u ? 15u : (a0) == 0x1007a58eu ? 16u : (a0) == 0x1007a596u ? 17u : (a0) == 0x1007a5a3u ? 18u : (a0) == 0x1007a5aeu ? 19u : (a0) == 0x1007a5c3u ? 20u : (a0) == 0x1007a5d0u ? 21u : (a0) == 0x1007a5dcu ? 22u : (a0) == 0x1007a5e0u ? 23u : (a0) == 0x1007a5ecu ? 24u : 0u), (a1), (struct o_1007a4c0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
