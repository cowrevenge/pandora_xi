/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "send_do_send_0x102_extended_job_100fd230.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t send_do_send_0x102_extended_job(uintptr_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 ((uint8_t *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    uintptr_t l_9c;
    uint8_t l_98[152];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    l_a0.f_0 = in_ebx;
    l_a4.f_0 = in_ebp;
    l_a8.f_0 = in_esi;
    l_ac.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100fd315;
    }
    ebp = g_104dfd98;
    if (((uint8_t)arg1) >= 2u)
    {
        eax = arg1;
        goto L_100fd315;
    }
    if ((*(uint8_t *)((unsigned char *)ebp + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160))) != ((uint8_t)(arg2 >> 8u)))
    {
        eax = ((uint16_t)arg3) >> 3u;
        goto L_100fd315;
    }
    ecx = *(uint8_t *)((unsigned char *)ebp + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160));
    ebp = (uintptr_t)(((unsigned char *)ebp + XI_BY(0x40c44, 0x42098) + ((uint8_t)arg1) * XI_BY(156, 160)));
    if (((uint8_t)ecx) != 0x11u)
    {
        eax = ((uint16_t)arg3) >> 3u;
        goto L_100fd315;
    }
    if (((uint8_t)arg2) != 0u)
    {
        eax = ((uint16_t)arg3) >> 3u;
        goto L_100fd315;
    }
    if (((uint16_t)arg3) >= 0x40u)
    {
        eax = ((uint16_t)arg3) >> 3u;
        goto L_100fd315;
    }
    t1 = ((uint16_t)arg3) >> 3u;
    if (((uint8_t)((uint32_t)(((arg3 & 7u) != 0u) ? (uint8_t)((((uint8_t)arg4) != 0u) << (arg3 & 7u)) : ((uint8_t)arg4) != 0u) | (((uint8_t)(~((uint8_t)(((arg3 & 7u) != 0u) ? ((uint8_t)(1u << (arg3 & 7u))) : 1u)))) & ((struct o_100fcbc0_v24 *)ebp)->a_4[(uint16_t)t1]))) == ((struct o_100fcbc0_v24 *)ebp)->a_4[(uint16_t)t1])
    {
        eax = (t1 & 0xffffff00u) | ((struct o_100fcbc0_v24 *)ebp)->a_4[(uint16_t)t1];
        goto L_100fd315;
    }
    esi = (uint16_t)t1;
    edi = (uintptr_t)(&l_9c);
    eax = 0u;
    ecx = 0x27u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_9c = ((struct o_100fcbc0_v24 *)ebp)->f_0_4;
    l_98[(int32_t)esi] = (uint8_t)((uint8_t)(((arg3 & 7u) != 0u) ? ((uint8_t)(1u << (arg3 & 7u))) : 1u));
    l_b0.f_0 = (uintptr_t)(&l_9c);
    l_b4.f_0 = arg4;
    t2 = (uint32_t)((struct o_100fcbc0_v24 *)ebp)->f_0_4;
    t3 = send_0x102_extended_job(((void *)(*out_ecx)), arg4, (struct x_XiDateTime *)(&l_9c), in_df, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx);
    return t3;
L_100fd315:;
    return ((uint32_t)eax) & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_send_0x102_extended_job(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) send_do_send_0x102_extended_job((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
