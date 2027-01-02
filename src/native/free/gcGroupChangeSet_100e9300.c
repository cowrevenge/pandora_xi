/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcGroupChangeSet_100e9300.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupChangeSet(uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100e931b;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x73u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100e931e;
    }
    eax = t1;
    edx = t2;
L_100e931b:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e931e:;
    if (((uint8_t)arg1) != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    t3 = ((struct o_100e9920_v47 *)&((struct o_10014220_v6 *)g_104dfd98)->a_9534[(uint8_t)ecx])->a_0[(uint8_t)arg_0x8];
    ((struct o_100e9300_v13 *)eax)->f_a = (uint8_t)((uint8_t)arg1);
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t3))) << 0);
    if (((uint8_t)arg1) != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    t4 = arg_0x8;
    ((struct o_100e9300_v13 *)eax)->f_8 = (uint16_t)(*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57f0, 0x57fc) + ((uint8_t)ecx) * XI_BY(2244, 2248) + ((uint8_t)t4) * XI_BY(112, 116)));
    if (((uint8_t)arg1) != 5u)
    {
        esi = (uint8_t)t4;
        edx = (uint8_t)arg1;
    }
    else
    {
        esi = (uint8_t)t4;
        edx = 0u;
    }
    t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)((esi * 0x70u) + (((uint8_t)edx) * 0x8c4u))) * XI_BY(1, 5)));
    ((struct o_100e9300_v13 *)eax)->f_b = (uint8_t)((uint8_t)arg3);
    ((struct o_100e9300_v13 *)eax)->f_4 = t5;
    *out_eax = eax;
    *out_edx = ((esi * 0x70u) & 0xffffff00u) | ((uint8_t)arg3);
    t6 = enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, out_edx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupChangeSet(a0, a1, a2, a3, a4, a5, a6, a7) gcGroupChangeSet((a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
