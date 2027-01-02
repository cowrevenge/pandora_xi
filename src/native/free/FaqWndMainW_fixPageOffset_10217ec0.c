/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_fixPageOffset_10217ec0.h"

uintptr_t FaqWndMainW_fixPageOffset(struct o_10217ec0_0 *param_1)
{
    uint32_t in_eax = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    if (((int16_t)param_1->a_0[0].f_14_2) >= 0)
    {
        eax = (in_eax & 0xffff0000u) | param_1->a_0[0].f_14_2;
        zf = param_1->a_0[0].f_14_2 == 0u;
        goto L_10217f20;
    }
    eax = (in_eax & 0xffff0000u) | param_1->a_0[0].f_14_2;
    t1 = (((uint32_t)eax) & 0xffff0000u) | param_1->a_0[0].f_38_2;
    if (((int32_t)(((uint16_t)t1) + ((uint32_t)((int16_t)(param_1->a_0[3].f_90_2 + param_1->f_254_2))))) <= ((int16_t)(param_1->a_0[0].f_54_2 + param_1->a_0[0].f_5c_2)))
    {
        eax = t1;
        goto L_10218011;
    }
    eax = t1;
    edx = ((uint16_t)t1) + ((uint32_t)((int16_t)(param_1->a_0[3].f_90_2 + param_1->f_254_2)));
    t2 = param_1->a_0[0].f_50_2;
    param_1->a_0[0].f_50_2 = (uint16_t)((uint16_t)(t2 + ((uint16_t)(((edx & 0xffff0000u) | ((uint16_t)(param_1->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)(param_1->a_0[0].f_5c_2 - param_1->f_254_2)) - param_1->a_0[3].f_90_2))))) - ((uint32_t)eax)))));
    return (uint32_t)eax;
L_10217f20:;
    if (!zf)
    {
        goto L_10217f76;
    }
    t3 = (((uint32_t)eax) & 0xffff0000u) | param_1->a_0[0].f_38_2;
    if (((int32_t)(((uint16_t)t3) + ((uint32_t)((int16_t)(param_1->a_0[3].f_74_2 + param_1->a_0[3].f_7c_2))))) <= ((int16_t)(param_1->a_0[0].f_54_2 + param_1->a_0[0].f_5c_2)))
    {
        eax = t3;
        goto L_10218011;
    }
    eax = t3;
    edx = ((uint16_t)t3) + ((uint32_t)((int16_t)(param_1->a_0[3].f_74_2 + param_1->a_0[3].f_7c_2)));
    t4 = param_1->a_0[0].f_50_2;
    param_1->a_0[0].f_50_2 = (uint16_t)((uint16_t)(t4 + ((uint16_t)(((edx & 0xffff0000u) | ((uint16_t)(param_1->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)(param_1->a_0[0].f_5c_2 - param_1->a_0[3].f_7c_2)) - param_1->a_0[3].f_74_2))))) - (uint32_t)eax))));
    return eax;
L_10217f76:;
    if (((uint16_t)((uint32_t)eax)) != 1u)
    {
        goto L_10217f88;
    }
    param_1->a_0[0].f_50_2 = (uint16_t)0u;
    return (uint32_t)eax;
L_10217f88:;
    t5 = (in_esi & 0xffff0000u) | param_1->a_0[0].f_38_2;
    if (((int32_t)(((uint16_t)t5) + ((uint32_t)((int16_t)((*(uint16_t *)((unsigned char *)param_1 + XI_BY(0x70, 0xe0) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * XI_BY(14, 26))) + (*(uint16_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * XI_BY(14, 26)))))))) < ((int16_t)(param_1->a_0[0].f_54_2 + param_1->a_0[0].f_5c_2)))
    {
        edx = (uint32_t)((int16_t)((uint32_t)eax));
        eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x6e, 0xda) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * XI_BY(14, 26)));
        esi = t5;
        goto L_10217fdd;
    }
    edx = (uint32_t)((int16_t)((uint32_t)eax));
    eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x6e, 0xda) + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))) * XI_BY(14, 26)));
    esi = t5;
    t6 = param_1->a_0[0].f_50_2;
    param_1->a_0[0].f_50_2 = (uint16_t)((uint16_t)(t6 + ((uint16_t)(((edx & 0xffff0000u) | ((uint16_t)(param_1->a_0[0].f_54_2 + ((uint16_t)(((uint16_t)(param_1->a_0[0].f_5c_2 - ((struct o_10217ec0_v73 *)eax)->f_a)) - ((struct o_10217ec0_v73 *)eax)->f_2))))) - esi))));
    return (uintptr_t)((struct o_10217ec0_v73 *)eax);
L_10217fdd:;
    t7 = ((uint32_t)eax & 0xffff0000u) | param_1->a_0[0].f_26_2;
    if (((int16_t)(*(uint16_t *)((unsigned char *)param_1 + XI_BY(0x70, 0xe0) + ((int32_t)edx) * XI_BY(14, 26)))) >= ((int32_t)(((uint16_t)t7) + ((uint32_t)((int16_t)param_1->a_0[0].f_54_2)))))
    {
        eax = t7;
    }
    else
    {
        eax = t7;
        edx = ((edx + 8u) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)param_1 + XI_BY(0x70, 0xe0) + ((int32_t)edx) * XI_BY(14, 26)));
        esi = (esi & 0xffff0000u) | param_1->a_0[0].f_54_2;
        t8 = param_1->a_0[0].f_50_2;
        param_1->a_0[0].f_50_2 = (uint16_t)((uint16_t)(t8 + ((uint16_t)((((uint32_t)eax) + esi) - edx))));
        eax = (((uint32_t)eax) + esi) - edx;
    }
L_10218011:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_fixPageOffset(a0) ((uint32_t)(uintptr_t)FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)(uintptr_t)(a0)))
