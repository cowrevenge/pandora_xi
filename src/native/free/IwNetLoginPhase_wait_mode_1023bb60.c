/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023bb60 */
#define XI_TYPED
#include "IwNetLoginPhase_wait_mode_1023bb60.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "gcLoginGetInfoMationString_100f0020.h"

uintptr_t IwNetLoginPhase_wait_mode(uintptr_t arg4, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d15;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct x_menu_conf1 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t1 = (*out_edx);
    t2 = arg_0x8;
    t3 = arg_0x4;
    *out_eax = t2;
    t4 = g_103601bc;
    t5 = (XI_AT(-20) NT_NT_SYS_modeSet((struct o_100db170_0 *)t4, t3, t2, t1, out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t8 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        goto L_1023bbfd;
    }
    eax = t8;
    edx = t9;
    esi = t3;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)arg4))));
L_1023bb9b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (gcLoginGetInfoMationString(&pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t10;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_3e0);
    edx = (*((uintptr_t *)&g_10668c78.a_0[0].p_3e0)) + 0x14u;
L_1023bbaf:;
    t11 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t11);
    if (((uint8_t)t11) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1023bbaf;
    }
    t12 = (uintptr_t)(&((struct o_10013ad0_v21 *)g_103601bc)->f_c->a_0[(int32_t)((uint32_t)arg3)]);
    t13 = *((uintptr_t *)&g_10668c78.a_0[0].p_3e4);
    t14 = g_103601bc;
    arg_0x8 = t12;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) / ((double)xi_as_f32((uint32_t)arg_0x4)));
    ((struct o_10164b80_v139 *)t13)->f_14 = (float)((float)d15);
    *out_eax = t12;
    *out_edx = t14;
    t16 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)t16, &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (uintptr_t)((void *)(*out_ecx));
    t19 = (*out_edx);
    if (t17 == esi)
    {
        goto L_1023bc03;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    if (((int32_t)eax) > 200)
    {
        goto L_1023bbfd;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t20 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (*out_edx);
    if (((int32_t)t20) >= 0)
    {
        eax = t20;
        edx = t21;
        goto L_1023bb9b;
    }
    eax = t20;
L_1023bbfd:;
    return 0xffffffffu;
L_1023bc03:;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwNetLoginPhase_wait_mode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) IwNetLoginPhase_wait_mode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
