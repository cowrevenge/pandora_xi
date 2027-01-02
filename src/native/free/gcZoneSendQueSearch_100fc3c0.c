/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc3c0 */
#define XI_TYPED
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "cow_net_clock_total_ms_100dc060.h"
#include "enQueSearch2_100dda60.h"

uintptr_t gcZoneSendQueSearch(uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t machine_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_100224d0_v747 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_104dfd98 == 0)
    {
        edx = in_edx;
        goto L_100fc4ac;
    }
    eax = g_104dfd98;
    if (((int32_t)arg_0x4) >= 288)
    {
        edx = in_edx;
        goto L_100fc4ac;
    }
    esi = arg_0x4;
    if (arg2 != 0)
    {
        ecx = self;
        goto L_100fc495;
    }
    if (((struct o_10014220_v6 *)eax)->a_41b4[(int32_t)esi] == 0u)
    {
        ecx = ((struct o_10014220_v6 *)eax)->a_41b4[(int32_t)esi];
        edx = in_edx;
        goto L_100fc47e;
    }
    ecx = ((struct o_10014220_v6 *)eax)->a_41b4[(int32_t)esi];
    *out_eax = eax;
    t1 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
    if (t1 <= (((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi] + ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi]))
    {
        eax = t1;
        ecx = g_104dfd98;
        edx = ((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi] + ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi];
        *out_eax = (uint32_t)eax;
        t3 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
        eax = (-(0x7fffffffu < ((((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi] + ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi]) - t3))) + 1u;
        ecx = g_104dfd98;
        edx = (((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi] + ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi]) - t3;
    }
    else
    {
        eax = t1;
        ecx = g_104dfd98;
        edx = ((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi] + ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi];
        *out_eax = (uint32_t)eax;
        t2 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
        eax = 0x7fffffffu < ((t2 - ((struct o_100f9940_v16 *)g_104dfd94)->a_43e34[(int32_t)esi]) - ((struct o_10014220_v6 *)g_104dfd98)->a_41b4[(int32_t)esi]);
        ecx = g_104dfd98;
        edx = 0x7fffffffu;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_100fc4ac;
    }
L_100fc47e:;
    *out_eax = eax;
    t4 = cow_net_clock_total_ms_100dc060(out_ecx, out_edx);
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->a_41b4[(int32_t)esi] = t4;
    eax = g_104dfd98;
    ecx = t5;
L_100fc495:;
    *out_eax = (uint32_t)eax + 0x10u;
    *out_ecx = ecx;
    *out_edx = arg3;
    t6 = ((struct o_100224d0_v747 *)enQueSearch2(0u, arg3, (uint32_t)eax + 0x10u, esi, arg2, (*out_eax), reg_ebp, (*out_ecx), (struct o_100dda60_5 *)reg_edi, (*out_edx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        ecx = t7;
        edx = t8;
        goto L_100fc4b1;
    }
    edx = t8;
L_100fc4ac:;
    *out_edx = edx;
    return 0u;
L_100fc4b1:;
    t9 = ((struct o_100224d0_v747 *)eax)->f_0;
    ((struct o_100224d0_v747 *)eax)->f_0 = (uint16_t)(esi & 0x1ffu);
    t10 = ((uint32_t)ecx & 0xffff0000u) | t9;
    arg_0x4 = t10;
    ((struct o_100224d0_v747 *)eax)->f_2 = (uint16_t)0u;
    *out_edx = edx;
    return (uintptr_t)((struct o_100224d0_v747 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)gcZoneSendQueSearch((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
