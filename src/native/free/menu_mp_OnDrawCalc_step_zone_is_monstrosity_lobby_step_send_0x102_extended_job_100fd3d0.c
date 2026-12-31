/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd3d0 */
#define XI_TYPED
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job_100fd3d0.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(uintptr_t *arg4, struct o_1003e640_0 *arg5, uint32_t in_df, uint32_t in_eax, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_94 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (-148)))
#else
    uint32_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uint32_t l_a0;
    uintptr_t l_9c;
    struct o_10001e70_v183 l_94;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (g_104dfd98 != 0)
    {
        edx = g_104dfd98;
        goto L_100fd3e9;
    }
    return in_eax & 0xffffff00u;
L_100fd3e9:;
    if (((struct o_10014220_v6 *)edx)->a_40c44_156[0].f_0_1 == 0x17u)
    {
        goto L_100fd3fb;
    }
    return in_eax & 0xffffff00u;
L_100fd3fb:;
    l_a0 = in_esi;
    l_a4 = in_edi;
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = ((struct o_10014220_v6 *)edx)->a_40c44_156[0].f_0_4;
    l_9c = t1;
    t2 = arg5->f_1;
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)(&l_94);
    ecx = 6u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)(*((uintptr_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_a8 = (uintptr_t)(&l_9c);
    l_ac = 0u;
    t3 = send_0x102_extended_job(((void *)(*out_ecx)), 0u, &l_9c, in_df, edx, &pnx_callee_eax, out_ecx, &pnx_callee_edx);
    return t3;
    return (uint32_t)eax;
}

#undef l_94
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job((uintptr_t *)(uintptr_t)(a0), (struct o_1003e640_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
