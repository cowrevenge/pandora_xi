/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253380 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_LoadInfoFile_10253380.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind6_101c49f0.h"
#include "XiFileManager_getSysFileStat_101c4bf0.h"
#include "XiFileStat_ctor_101be260.h"
#include "XiFileStat_dtor_101be2a0.h"
#include "operator_delete_10311bf0.h"

void StAvatar_LoadInfoFile(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct x_XiDateTime l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10001520_v178 *t2;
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
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10253391;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_102533aa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102533b2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_102533c8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_102533dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_102533ea;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_102533f1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_102533f8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1025341b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_10253434;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_10253442;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10253456;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1025346f;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    if (((int32_t)arg1) > 3)
    {
        edi = in_edi;
        loc_24 = in_esi;
        goto L_1025346f;
    }
E_10253391:;
    if (((struct o_10389d0d *)&g_10389d08.p_5)->a_0[(int32_t)arg1].f_0 == 0u)
    {
        edi = in_edi;
        loc_24 = in_esi;
        goto L_1025346f;
    }
E_102533aa:;
    l_28.f_0 = in_edi;
    if (((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 != 0)
    {
        edx = in_edx;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        eax = (uintptr_t)((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
    E_102533b2:;
        t1 = (uint32_t)((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)arg1].f_0 + 1u;
        l_2c.f_0 = t1;
        *out_eax = eax;
        {
            l_28.f_0 = in_edi;
            l_24.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t2 = ((struct o_10001520_v178 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t3 = (*out_edx);
        ((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 = (struct o_10004f10_18 *)t2;
        if (t2 == 0)
        {
            edx = t3;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
            edi = (uintptr_t)t2;
        E_102533c8:;
            t4 = (uint32_t)((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)arg1].f_0 + 1u;
            eax = 0u;
            ecx = (uint32_t)t4 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t4 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = t4;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
        }
    }
E_102533dc:;
    if (g_10662dcc == 0)
    {
        edi = loc_28;
        goto L_1025346f;
    }
    eax = g_10662dcc;
    edi = loc_28;
E_102533ea:;
    if (((struct o_10389d0c *)&g_10389d08.p_4)->a_0[(int32_t)arg1].f_0 == 0u)
    {
        goto L_1025346f;
    }
E_102533f1:;
    if (((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 == 0)
    {
        goto L_1025346f;
    }
    eax = (uintptr_t)((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
E_102533f8:;
    *out_edx = edx;
    XiFileStat_ctor((uintptr_t *)(&l_20), &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&l_20);
    t6 = *(uint32_t *)(r_10389d08 + ((int32_t)arg1) * XI_BY(20, 32));
    l_2c.f_0 = t6;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t5;
    t7 = g_10662dcc;
    {
        *out_ecx = t7;
        t8 = (XI_AT(-48) XiFileManager_getSysFileStat((*out_eax), out_ecx, out_edx, t6, (uintptr_t)(&l_20)));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = (uintptr_t)((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
        ecx = t9;
        edx = t10;
        goto L_10253456;
    }
    eax = (uintptr_t)((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
E_1025341b:;
    l_28.f_0 = 0u;
    t11 = ((struct o_10389d10 *)&g_10389d08.a_8[0])->a_0[(int32_t)arg1].f_0;
    l_2c.f_0 = t11;
    l_30.f_0 = eax;
    t12 = *(uint32_t *)(r_10389d08 + ((int32_t)arg1) * XI_BY(20, 32));
    l_34.f_0 = (uint32_t)t12;
    *out_eax = eax;
    *out_edx = t11;
    {
        *out_ecx = g_10662dcc;
        t13 = (XI_AT(-56) TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), t12, eax, out_ecx, out_edx, t11, 0u));
    }
    t14 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
    E_10253434:;
        t15 = *(uint32_t *)(r_10389d08 + ((int32_t)arg1) * XI_BY(20, 32));
        l_28.f_0 = t15;
        *out_eax = eax;
        *out_edx = t15;
        {
            *out_ecx = g_10662dcc;
            t16 = (XI_AT(-44) TextInputFiles_FileMngSubmitPath3F4Kind6((*out_eax), out_ecx, out_edx, (uint32_t)t15));
        }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_10253442:;
    ((struct o_10389d0c *)&g_10389d08.p_4)->a_0[(int32_t)arg1].f_0 = (uint8_t)0u;
    XiFileStat_dtor((struct o_10004ed0_0 *)(&l_20));
    *out_esi = l_24.f_0;
    *out_edi = edi;
    return;
L_10253456:;
E_10253456:;
    l_28.f_0 = eax;
    *out_eax = eax;
    t18 = (uint32_t)(XI_AT(-44) operator_delete(eax, &pnx_callee_eax, out_ecx));
    t19 = (*out_edx);
    ((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 = 0;
    XiFileStat_dtor((struct o_10004ed0_0 *)(&l_20));
    loc_24 = l_24.f_0;
L_1025346f:;
E_1025346f:;
    *out_esi = loc_24;
    *out_edi = edi;
    return;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_LoadInfoFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) StAvatar_LoadInfoFile(((a0) == 0x10253391u ? 1u : (a0) == 0x102533aau ? 2u : (a0) == 0x102533b2u ? 3u : (a0) == 0x102533c8u ? 4u : (a0) == 0x102533dcu ? 5u : (a0) == 0x102533eau ? 6u : (a0) == 0x102533f1u ? 7u : (a0) == 0x102533f8u ? 8u : (a0) == 0x1025341bu ? 9u : (a0) == 0x10253434u ? 10u : (a0) == 0x10253442u ? 11u : (a0) == 0x10253456u ? 12u : (a0) == 0x1025346fu ? 13u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10001520_v178 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
