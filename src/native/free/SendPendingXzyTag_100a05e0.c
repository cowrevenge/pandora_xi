/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a05e0 */
#define XI_TYPED
#include "SendPendingXzyTag_100a05e0.h"
#include "enDirCliToNet_100dd970.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "net_get_pending_tag_buffer_100a0570.h"
#include "net_get_pending_tag_count_100a0580.h"

uint32_t SendPendingXzyTag(uintptr_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    void *t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100a065b;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    ((struct o_100a05e0_v11 *)esi)->f_1c = (uint16_t)(*((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)));
    t3 = g_10480aa4;
    ((struct o_100a05e0_v11 *)esi)->f_10 = (uintptr_t)t3;
    t4 = *((uint16_t *)((unsigned char *)&g_10485f7a.f_0_4 + 2));
    ((struct o_100a05e0_v11 *)esi)->f_18 = (uint16_t)((uint16_t)t4);
    *out_ecx = (uintptr_t)t3;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t4;
    t5 = *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2));
    {
        pnx_callee_eax = (*out_eax);
        t6 = (net_get_pending_tag_count(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    ((struct o_100a05e0_v11 *)esi)->f_1a = (uint16_t)((uint16_t)t6);
    ((struct o_100a05e0_v11 *)esi)->f_1e = (uint8_t)1u;
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (net_get_pending_tag_buffer(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    ((struct o_100a05e0_v11 *)esi)->f_14 = t9;
    *out_eax = arg4;
    t12 = enDirCliToNet(((void *)(*out_ecx)), arg4, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    ((struct o_100a05e0_v11 *)esi)->f_1f = (uint8_t)((uint8_t)t12);
    ((struct o_100a05e0_v11 *)esi)->f_4 = arg1;
    ((struct o_100a05e0_v11 *)esi)->f_8 = arg3;
    ((struct o_100a05e0_v11 *)esi)->f_c = arg2;
    *out_eax = arg2;
    t13 = enQueSet((struct o_100ddd20_0 *)esi, 0x20u, 0u, out_edx);
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_100a065b:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendPendingXzyTag(a0, a1, a2, a3, a4, a5, a6, a7, a8) SendPendingXzyTag((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
