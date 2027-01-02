/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkPartyListBase_CheckMember_10202b80.h"

void YkPartyListBase_CheckMember(uint32_t arg1, struct o_10202b80_1 *arg2, uint32_t in_df, uintptr_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((*(uint8_t *)(r_10664390 + XI_BY(0x10, 0x20) + ((int32_t)arg1) * XI_BY(1, 5))) == 0xfu)
    {
        *(uint8_t *)(r_10664390 + XI_BY(0x10, 0x20) + ((int32_t)arg1) * XI_BY(1, 5)) = (uint8_t)(arg2->f_34 & 3u);
    }
    t1 = (arg1 * 6u) + ((uint32_t)((int8_t)((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[(int32_t)arg1]));
    t2 = ((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[(int32_t)arg1];
    *(uintptr_t *)(r_10663ad8 + ((int32_t)t1) * XI_BY(124, 140)) = (uintptr_t)(&g_10664390);
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&((struct o_10663adc *)&g_10663ad8.p_4)->a_0[(int32_t)t1]);
    ecx = 0x1cu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = (uint32_t)(*(uintptr_t *)(r_10663ad8 + XI_BY(0x74, 0x80) + ((int32_t)t1) * XI_BY(124, 140)));
    t4 = ((struct o_10663af0 *)&g_10663ad8.f_18)->a_0[(int32_t)t1].a_0[0].f_0;
    ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)t1].f_0 = (uint8_t)1u;
    if (t4 == t3)
    {
        eax = (uintptr_t)((r_10663ad8 + ((int32_t)t1) * XI_BY(124, 140)));
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t2;
    }
    else
    {
        eax = (uintptr_t)((r_10663ad8 + ((int32_t)t1) * XI_BY(124, 140)));
        ecx = t3;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t2;
        esi = t4;
        ((struct o_10202b80_v28 *)eax)->a_18[0].f_5c = esi;
        ((struct o_10202b80_v28 *)eax)->a_18[0].f_60 = (uint8_t)0u;
        ((struct o_10202b80_v28 *)eax)->a_18[0].f_61 = (uint8_t)0u;
    }
    ((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[(int32_t)arg1] = (uint8_t)((uint8_t)(((uint8_t)ebx) + 1u));
    if ((arg2->f_34 & 8u) != 0u)
    {
        t5 = arg2->f_14;
        g_10664390.f_0 = t5;
    }
    if ((arg2->f_34 & 4u) != 0u)
    {
        t6 = arg2->f_14;
        (&g_10664390.a_4[0])[(int32_t)arg1] = t6;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_CheckMember(a0, a1, a2, a3) YkPartyListBase_CheckMember((a0), (struct o_10202b80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
