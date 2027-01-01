/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5060 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SendMessage_100f5060.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageSendCheck_103103b4.h"
#include "sqPlayOnlineMessageSend_103103a9.h"

void FFMsg_MsgOperation__PMsg_SendMessage(struct o_100f5060_0 *param_1, uint32_t param_2, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (param_2 > 3u)
    {
        goto L_100f513d;
    }
    switch (param_2)
    {
        case 3:
            goto L_100f5075;
        case 0:
            goto L_100f507c;
        case 1:
            goto L_100f50a6;
        case 2:
            goto L_100f511b;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_100f5075:;
    reg_esi = in_esi;
    {
        *out_eax = 3u;
        return;
    }
L_100f507c:;
    t12 = param_1->f_a4;
    t13 = param_1->f_a0;
    *out_eax = t12;
    *out_edx = in_edx;
    t14 = sqPlayOnlineMessageSend(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
    param_1->f_c = eax;
    param_1->f_10 = (uint16_t)0u;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f50a6:;
    if (((int32_t)param_1->f_c) >= 0)
    {
        eax = param_1->f_c;
        goto L_100f50e6;
    }
    eax = param_1->f_c;
    t3 = param_1->f_10;
    param_1->f_10 = (uint16_t)((uint16_t)(t3 + 1u));
    t4 = param_1->f_10;
    if (((uint16_t)t4) <= 0x3cu)
    {
        goto L_100f50c6;
    }
    param_1->f_8 = eax;
    reg_esi = in_esi;
    {
        *out_eax = 5u;
        return;
    }
L_100f50c6:;
    t5 = param_1->f_a4;
    t6 = param_1->f_a0;
    *out_eax = t6;
    *out_edx = t5;
    t7 = sqPlayOnlineMessageSend(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    param_1->f_c = eax;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f50e6:;
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = sqPlayOnlineMessageSendCheck(((void *)(*out_ecx)), (uint32_t)(*out_edx));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    if (eax != 0)
    {
        sf = ((int32_t)eax) < 0;
        goto L_100f50fa;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f50fa:;
    if (!sf)
    {
        goto L_100f5114;
    }
    param_1->f_8 = eax;
    t11 = ((eax == 0xffffeb21u) * 4u) + 5u;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = t11;
        return;
    }
L_100f5114:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x17u;
        return;
    }
L_100f511b:;
    if (((int32_t)param_1->f_c) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_c;
        *out_edx = in_edx;
        sqPlayOnlineMessageAbort(((void *)(*out_ecx)), (uint32_t)(*out_edx));
        t2 = (uint32_t)(*out_edx);
        edx = t2;
        param_1->f_c = 0xffffffffu;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 6u;
        return;
    }
L_100f513d:;
    reg_esi = in_esi;
    {
        *out_eax = 0x15u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SendMessage(a0, a1, a2, a3, a4, a5) FFMsg_MsgOperation__PMsg_SendMessage((struct o_100f5060_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
