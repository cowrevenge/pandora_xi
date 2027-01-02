/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093e50 */
#define XI_TYPED
#include "NormalMusicPlay_10093e50.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "LobbyThread_SendCmd11_10246810.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMusicServer_Play_10037350.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameTimeGet_101039e0.h"

void NormalMusicPlay(void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((struct o_10093e50_v4 *)t1)->f_170;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (uint32_t)ntGameHourGet(t5, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (g_10482f44 == 0u)
    {
        eax = (t8 & 0xffffff00u) | g_10482f44;
        edx = t10;
        ebx = t8;
        esi = t1;
        edi = t4;
        goto L_10093e95;
    }
    eax = (t8 & 0xffffff00u) | g_10482f44;
    ecx = t9;
    edx = t10;
    ebx = t8;
    esi = t1;
    edi = t4;
    if (g_1048098d.f_0_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_1048098d.f_0_1;
        goto L_10093e95;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | g_1048098d.f_0_1;
    ebx = 6u;
L_10093f7b:;
    if (g_10482f1c != g_10485fe4.a_0_2[(int32_t)ebx])
    {
        esi = ((uint32_t)esi & 0xffff0000u) | g_10485fe4.a_0_2[(int32_t)ebx];
        edi = (uintptr_t)(&g_10485fe4.a_0_2[(int32_t)ebx]);
        if (g_10482f1f == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10482f1f;
            goto L_10093fa5;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | g_10482f1f;
        if (((uint8_t)((uint32_t)eax)) != 1u)
        {
            goto L_10093fb1;
        }
    L_10093fa5:;
        g_104807f4 = (uint8_t)((uint8_t)((uint32_t)eax));
        ebp = 1u;
    L_10093fb5:;
        if (((uint32_t)((int8_t)g_104807f4)) != ebx)
        {
            edx = (uint32_t)((int8_t)g_104807f4);
            goto L_10093feb;
        }
        edx = (uint32_t)((int8_t)g_104807f4);
        if (((uint8_t)((uint32_t)eax)) == 2u)
        {
            goto L_10093fcc;
        }
        if (((uint8_t)((uint32_t)eax)) == 3u)
        {
            goto L_10093fcc;
        }
        if (((uint8_t)((uint32_t)eax)) != 7u)
        {
            goto L_10093feb;
        }
    L_10093fcc:;
        t29 = ((uint32_t)ecx & 0xffffff00u) | (ebp != 0u);
        t30 = g_1048558c.a_0_2[(int32_t)ebx];
        eax = t30;
        ecx = t29;
        loc_18 = t29;
        loc_20 = 0x3cu;
        loc_24 = t30;
        loc_28 = t30;
        loc_2c = (uint16_t)((uint32_t)esi);
    L_10094018:;
        *out_ecx = ecx;
        {
            l_14.f_0 = in_ebp;
            ((XI_AT(-48) YmMusicServer_Play(loc_20, 0x3cu, loc_18, loc_2c, loc_28, loc_24, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t35 = (*out_ecx);
        t36 = *((uint16_t *)edi);
        g_10482f1f = (uint8_t)((uint8_t)ebx);
        g_10482f1c = (uint16_t)((uint16_t)t36);
    }
L_10094031:;
    return;
L_10093e95:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = XiAtelBuff_is_dead_status((struct o_10084370_v0 *)((struct o_10093e50_v67 *)esi), (*out_edx), out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t13;
        goto L_10093eaa;
    }
    eax = t11;
    ecx = t12;
    ebx = 5u;
    goto L_10093f7b;
L_10093eaa:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = CalcMove_fn_10095680((struct o_10084350_v0 *)((struct o_10093e50_v67 *)esi), 0xffu);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10093eca;
    }
    eax = t14;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    t17 = CalcMove_fn_100956a0((struct o_10084350_v0 *)((struct o_10093e50_v67 *)esi), 0xffu);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10093ede;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_10093eca:;
    if (g_10485fec.f_0_2 == 0u)
    {
        goto L_10093ede;
    }
    ebx = 4u;
    goto L_10093f7b;
L_10093ede:;
    if (((uint32_t)edi) == 0x26u)
    {
        goto L_10093ee8;
    }
    if (((uint32_t)edi) != 0x39u)
    {
        goto L_10093ef9;
    }
L_10093ee8:;
    if ((((struct o_10093e50_v67 *)esi)->f_10c_2 & 0xfffu) != 0xcu)
    {
        eax = ((struct o_10093e50_v67 *)esi)->f_10c_2 & 0xfffu;
        goto L_10093f68;
    }
    eax = ((struct o_10093e50_v67 *)esi)->f_10c_2 & 0xfffu;
L_10093ef9:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        ecx = g_10456a28;
        goto L_10093f12;
    }
    ecx = g_10456a28;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (KaMenuBuff_fn_10193890(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_10093f19;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
L_10093f12:;
    g_10480aec = (uint8_t)0u;
L_10093f19:;
    if (((uint32_t)edi) == 1u)
    {
        goto L_10093f3c;
    }
    if (g_10480aec != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10480aec;
        goto L_10093f3c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10480aec;
    if (((int32_t)ebx) < 6)
    {
        goto L_10093f35;
    }
    if (((int32_t)ebx) >= 18)
    {
        goto L_10093f35;
    }
    ebx = 0u;
    goto L_10093f7b;
L_10093f35:;
    ebx = 1u;
    goto L_10093f7b;
L_10093f3c:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0)
    {
        eax = t23;
        ecx = t24;
        esi = 0u;
        goto L_10093f61;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    esi = 0u;
L_10093f4b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        esi = ((uint32_t)esi) + 1u;
        goto L_10093f4b;
    }
    eax = t26;
    ecx = t27;
    esi = ((uint32_t)esi) + 1u;
    if (esi != 1u)
    {
        goto L_10093f61;
    }
    ebx = 2u;
    goto L_10093f7b;
L_10093f61:;
    ebx = 3u;
    goto L_10093f7b;
L_10093f68:;
    if ((*((uint16_t *)((unsigned char *)&g_10485ff0.f_0_4 + 2))) == 0u)
    {
        goto L_10094031;
    }
    ebx = 7u;
    goto L_10093f7b;
L_10093fb1:;
    ebp = 0u;
    goto L_10093fb5;
L_10093feb:;
    if (g_1046393c == 0)
    {
        ecx = (uintptr_t)g_1046393c;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (LobbyThread_SendCmd11((struct o_10035fb0_v13 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    }
    t33 = ((uint32_t)edx & 0xffffff00u) | (ebp != 0u);
    t34 = g_1048558c.a_0_2[(int32_t)ebx];
    eax = *((uint16_t *)edi);
    edx = t33;
    loc_18 = t33;
    loc_20 = 0u;
    loc_24 = t34;
    loc_28 = t34;
    loc_2c = *((uint16_t *)edi);
    goto L_10094018;
    return;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define NormalMusicPlay(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) NormalMusicPlay((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
