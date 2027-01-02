/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "send_do_send_0x102_extended_job_a_100fd100.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t send_do_send_0x102_extended_job_a(uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-152)))
#define l_92 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-146)))
#define l_8e (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-142)))
#define l_8a (*(uint16_t *)(uintptr_t)(xi_my + (-138)))
#else
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    uintptr_t l_9c;
    struct o_10001520_v178 l_98;
    struct o_100013c0_t3 l_92;
    struct o_100013c0_t3 l_8e;
    uint16_t l_8a;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100fd1fc;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 2u)
    {
        eax = arg1;
        goto L_100fd1fc;
    }
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160))) != ((uint8_t)(arg2 >> 8u)))
    {
        eax = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160));
        goto L_100fd1fc;
    }
    eax = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160));
    esi = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160)));
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg2);
    if (((uint8_t)((uint32_t)eax)) == 0x10u)
    {
        eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
        goto L_100fd1c0;
    }
    eax = ((uint8_t)((uint32_t)eax)) - 0x10u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        goto L_100fd1fc;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fd1fc;
    }
    t1 = ((struct o_100fcbc0_v24 *)esi)->f_a;
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_9c = ((struct o_100fcbc0_v24 *)esi)->f_0_4;
    t2 = ((struct o_100fcbc0_v24 *)esi)->f_6;
    ((struct o_100013c0_t3 *)((unsigned char *)&l_98.f_0_4 + 2))->f_0 = t2;
    l_92.f_0 = t1;
    t3 = ((struct o_100fcbc0_v24 *)esi)->f_e;
    t4 = ((struct o_100fcbc0_v24 *)esi)->f_12;
    l_8e.f_0 = t3;
    l_a8.f_0 = (uintptr_t)(&l_9c);
    l_ac.f_0 = 0u;
    l_8a = (uint16_t)((uint16_t)t4);
    *out_eax = (uintptr_t)(&l_9c);
    t5 = send_0x102_extended_job(((void *)(*out_ecx)), 0u, (struct x_XiDateTime *)(&l_9c), in_df, 0u, out_eax, out_ecx, &pnx_callee_edx);
    return t5;
L_100fd1c0:;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_100fd1fc;
    }
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_9c = ((struct o_100fcbc0_v24 *)esi)->f_0_4;
    l_a8.f_0 = (uintptr_t)(&l_9c);
    esi = esi + 4u;
    edi = (uintptr_t)(&l_98);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_ac.f_0 = eax;
    *out_eax = eax;
    t6 = send_0x102_extended_job(((void *)(*out_ecx)), eax, (struct x_XiDateTime *)(&l_9c), in_df, 0u, out_eax, out_ecx, &pnx_callee_edx);
    return t6;
L_100fd1fc:;
    return ((uint32_t)eax) & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_8a
#undef l_8e
#undef l_92
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_send_0x102_extended_job_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) send_do_send_0x102_extended_job_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
