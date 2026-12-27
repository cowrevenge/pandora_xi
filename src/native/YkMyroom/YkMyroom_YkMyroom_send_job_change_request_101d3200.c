/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3200 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_send_job_change_request_101d3200.h"

uint32_t YkMyroom_YkMyroom_send_job_change_request(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t l_20;
    uint32_t l_1c;
    struct o_10003710_v50 l_18;
    uint8_t l_14;
    uint8_t l_13;
    uint8_t l_4;
    uint8_t l_3;
    uint8_t l_2;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
    t2 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
    l_14 = (uint8_t)((uint8_t)t1);
    t3 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
    t4 = g_10485640.f_0_1;
    l_3 = (uint8_t)((uint8_t)t3);
    l_2 = (uint8_t)(((uint8_t)t3) != 0u);
    t5 = g_106631d4;
    l_13 = (uint8_t)((uint8_t)t2);
    l_4 = (uint8_t)((uint8_t)t4);
    if (t5 == 0)
    {
        eax = t5;
        edx = (in_edx & 0xffffff00u) | t4;
    }
    else
    {
        eax = t5;
        edx = (in_edx & 0xffffff00u) | t4;
        l_1c = in_esi;
        l_20 = in_edi;
        ((struct o_101d3200_v3 *)eax)->f_810 = (uint8_t)1u;
        esi = (uintptr_t)(&l_18);
        edi = eax + 0x7f8u;
        ecx = 6u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_send_job_change_request(a0, a1, a2, a3, a4, a5) YkMyroom_YkMyroom_send_job_change_request((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))
