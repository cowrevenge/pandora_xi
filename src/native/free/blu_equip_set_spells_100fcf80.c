/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcf80 */
#define XI_TYPED
#include "blu_equip_set_spells_100fcf80.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t blu_equip_set_spells(uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 ((uint8_t *)(uintptr_t)(xi_my + (-152)))
#else
    uintptr_t l_b0;
    uintptr_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uint8_t l_98[152];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    l_a0 = in_ebx;
    l_a4 = in_esi;
    l_a8 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100fd0a3;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 2u)
    {
        eax = arg1;
        goto L_100fd0a3;
    }
    if (((struct o_10014220_v6 *)ecx)->a_40c44_156[(uint8_t)arg1].f_0_1 != ((uint8_t)(arg2 >> 8u)))
    {
        eax = ((struct o_10014220_v6 *)ecx)->a_40c44_156[(uint8_t)arg1].f_0_1;
        goto L_100fd0a3;
    }
    eax = ((struct o_10014220_v6 *)ecx)->a_40c44_156[(uint8_t)arg1].f_0_1;
    edx = (uintptr_t)(&((struct o_10014220_v6 *)ecx)->a_40c44_156[(uint8_t)arg1]);
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg2);
    if (((uint8_t)((uint32_t)eax)) == 0x10u)
    {
        eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
        goto L_100fd05f;
    }
    eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        goto L_100fd0a3;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fd0a3;
    }
    if (((uint16_t)arg3) >= 0x10u)
    {
        goto L_100fd0a3;
    }
    if (((struct o_100fcbc0_v24 *)edx)->a_4[(uint16_t)arg3] == ((uint8_t)arg4))
    {
        goto L_100fd0a3;
    }
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_9c = ((struct o_100fcbc0_v24 *)edx)->f_0_4;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_100fd03d;
    }
    eax = (uint8_t)arg4;
L_100fd043:;
    l_98[(uint16_t)arg3] = (uint8_t)((uint8_t)((uint32_t)eax));
    l_ac = (uintptr_t)(&l_9c);
    l_b0 = arg4;
    t1 = send_0x102_extended_job(((void *)(*out_ecx)), arg4, &l_9c, in_df, edx, &pnx_callee_eax, out_ecx, &pnx_callee_edx);
    return t1;
L_100fd03d:;
    eax = ((struct o_100fcbc0_v24 *)edx)->a_4[(uint16_t)arg3];
    goto L_100fd043;
L_100fd05f:;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fd0a3;
    }
    if (((uint16_t)arg3) >= 0x14u)
    {
        goto L_100fd0a3;
    }
    if (((struct o_100fcbc0_v24 *)edx)->a_4[(uint16_t)arg3] == ((uint8_t)arg4))
    {
        goto L_100fd0a3;
    }
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_9c = ((struct o_100fcbc0_v24 *)edx)->f_0_4;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_100fd03d;
    }
    eax = (uint8_t)arg4;
    goto L_100fd043;
L_100fd0a3:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define blu_equip_set_spells(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) blu_equip_set_spells((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
