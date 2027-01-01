/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0660 */
#define XI_TYPED
#include "send_0x05B_eventend_b_100a0660.h"
#include "enQueSet_100ddd20.h"
#include "net_get_pending_tag_buffer_100a0570.h"
#include "net_get_pending_tag_count_100a0580.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x05B_eventend_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x5bu, &pnx_callee_eax, out_ecx, out_edx, 0x5bu, 0u, 0u);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100a06d3;
    }
    eax = t1;
    ecx = t1;
    t2 = *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2));
    ((struct o_100a0510_v11 *)ecx)->f_c = (uint16_t)((uint16_t)t2);
    t3 = g_10480aa4;
    ((struct o_100a0510_v11 *)ecx)->f_4 = (uintptr_t)t3;
    ((struct o_100a0510_v11 *)ecx)->f_10 = (uint16_t)(*((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2)));
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t3;
    t4 = *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (net_get_pending_tag_count(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ((struct o_100a0510_v11 *)t6)->f_12 = (uint16_t)((uint16_t)t5);
    ((struct o_100a0510_v11 *)t6)->f_e = (uint16_t)0u;
    if (g_10487034 == 0u)
    {
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = (net_get_pending_tag_buffer(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ((struct o_100a0510_v11 *)t9)->f_8 = t8;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | g_10487034;
        ecx = t6;
        edx = t7;
        ((struct o_100a0510_v11 *)ecx)->f_8 = 0x40000000u;
    }
    *out_eax = (uint32_t)eax;
    t11 = enQueSet((struct o_100ddd20_0 *)ecx, 0x14u, 0u, out_edx);
    g_1047fb3a.f_0_2 = (uint16_t)0xffffu;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_100a06d3:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x05B_eventend_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)send_0x05B_eventend_b((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
