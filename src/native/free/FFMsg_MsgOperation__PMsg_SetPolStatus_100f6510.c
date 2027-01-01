/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6510 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SetPolStatus_100f6510.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"

void FFMsg_MsgOperation__PMsg_SetPolStatus(struct o_100f6510_0 *param_1, uint32_t param_2, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_2 > 3u)
    {
        goto L_100f6615;
    }
    switch (param_2)
    {
        case 3:
            goto L_100f6525;
        case 0:
            goto L_100f652c;
        case 1:
            goto L_100f6571;
        case 2:
            goto L_100f65f3;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_100f6525:;
    reg_esi = in_esi;
    {
        *out_eax = 3u;
        return;
    }
L_100f652c:;
    *out_eax = param_2;
    t14 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    eax = t14;
    t15 = param_1->f_e0;
    t16 = param_1->f_dc;
    t17 = param_1->f_d8;
    t18 = param_1->f_d4;
    *out_eax = t18;
    *out_edx = t17;
    t19 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    edx = t20;
    param_1->f_c = eax;
    param_1->f_10 = (uint16_t)0u;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f6571:;
    if (((int32_t)param_1->f_c) >= 0)
    {
        eax = param_1->f_c;
        goto L_100f65cc;
    }
    eax = param_1->f_c;
    t3 = param_1->f_10;
    param_1->f_10 = (uint16_t)((uint16_t)(t3 + 1u));
    t4 = param_1->f_10;
    if (((uint16_t)t4) <= 0x3cu)
    {
        goto L_100f6591;
    }
    param_1->f_8 = eax;
    reg_esi = in_esi;
    {
        *out_eax = 5u;
        return;
    }
L_100f6591:;
    *out_eax = eax;
    t5 = sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx));
    eax = t5;
    t6 = param_1->f_e0;
    t7 = param_1->f_dc;
    t8 = param_1->f_d8;
    t9 = param_1->f_d4;
    *out_eax = t8;
    *out_edx = t7;
    t10 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
    param_1->f_c = eax;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f65cc:;
    *out_eax = eax;
    *out_edx = in_edx;
    t12 = pol_viewer_api_slot_310(((void *)(*out_ecx)), (*out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
    if (eax != 0)
    {
        sf = ((int32_t)eax) < 0;
        goto L_100f65e0;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x16u;
        return;
    }
L_100f65e0:;
    if (!sf)
    {
        goto L_100f65ec;
    }
    param_1->f_8 = eax;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 5u;
        return;
    }
L_100f65ec:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0x17u;
        return;
    }
L_100f65f3:;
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
L_100f6615:;
    reg_esi = in_esi;
    {
        *out_eax = 0x15u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SetPolStatus(a0, a1, a2, a3, a4, a5) FFMsg_MsgOperation__PMsg_SetPolStatus((struct o_100f6510_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
