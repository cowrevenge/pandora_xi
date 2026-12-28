/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0510 */
#define XI_TYPED
#include "SendPendingTag_100a0510.h"
#include "net_get_pending_tag_buffer_100a0570.h"
#include "net_get_pending_tag_count_100a0580.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t SendPendingTag(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x5bu, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x5bu, &pnx_callee_eax, out_ecx, out_edx, 0x5bu, 0x5bu, 0u);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100a056b;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    ((struct o_100a0510_v10 *)esi)->f_c = (uint16_t)(*((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)));
    t3 = g_10480aa4;
    ((struct o_100a0510_v10 *)esi)->f_4 = t3;
    t4 = *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2));
    ((struct o_100a0510_v10 *)esi)->f_10 = (uint16_t)((uint16_t)t4);
    *out_ecx = t3;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t4;
    t5 = *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2));
    t6 = (net_get_pending_tag_count(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ((struct o_100a0510_v10 *)esi)->f_12 = (uint16_t)((uint16_t)t6);
    ((struct o_100a0510_v10 *)esi)->f_e = (uint16_t)1u;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (net_get_pending_tag_buffer(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    ((struct o_100a0510_v10 *)esi)->f_8 = t9;
    t12 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x14u, (uintptr_t)0u);
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_100a056b:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendPendingTag(a0, a1, a2, a3) (XI_SP(a1) SendPendingTag((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
