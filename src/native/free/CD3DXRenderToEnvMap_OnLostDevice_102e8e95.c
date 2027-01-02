/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8e95 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_OnLostDevice_102e8e95.h"

uint32_t CD3DXRenderToEnvMap_OnLostDevice(struct o_102e8e95_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10009120_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_10009120_t3 **t3;
    struct o_10009120_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10009120_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_8 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_8;
        if (arg1->f_470 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = arg1->f_470;
            *out_edx = (uintptr_t)(*((struct o_10009120_t3 **)eax));
            t1 = *((struct o_10009120_t3 **)eax);
            XI_CALL_AT(0, (uintptr_t)t1->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)((struct o_10009120_t3 **)eax), (uintptr_t)ecx);
            t2 = (*out_edx);
            arg1->f_470 = 0u;
            edx = t2;
        }
        if (arg1->f_48c != 0u)
        {
            ecx = arg1->f_48c;
            t3 = arg1->f_8;
            *out_edx = (uintptr_t)(*arg1->f_8);
            t4 = *arg1->f_8;
            XI_CALL_AT(-16, (uintptr_t)t4->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t3, (uintptr_t)ecx);
            t5 = (*out_edx);
            arg1->f_48c = 0u;
            edx = t5;
        }
        if (arg1->f_490 != 0u)
        {
            ecx = arg1->f_490;
            t6 = (uintptr_t)arg1->f_8;
            *out_edx = (uintptr_t)(*arg1->f_8);
            t7 = *arg1->f_8;
            XI_CALL_AT(-16, (uintptr_t)t7->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t6, (uintptr_t)ecx);
            t8 = (*out_edx);
            arg1->f_490 = 0u;
            edx = t8;
        }
    }
    if (arg1->f_20 != 0)
    {
        eax = (uintptr_t)arg1->f_20;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t9 = (*out_edx);
        arg1->f_20 = 0;
        edx = t9;
    }
    if (arg1->f_24 != 0)
    {
        eax = (uintptr_t)arg1->f_24;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t10 = (*out_edx);
        arg1->f_24 = 0;
        edx = t10;
    }
    if (arg1->f_28 != 0)
    {
        eax = (uintptr_t)arg1->f_28;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t11 = (*out_edx);
        arg1->f_28 = 0;
        edx = t11;
    }
    if (arg1->f_2c != 0)
    {
        eax = (uintptr_t)arg1->f_2c;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t12 = (*out_edx);
        arg1->f_2c = 0;
        edx = t12;
    }
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1003abb0_v152 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1003abb0_v152 **)eax)), (uintptr_t)((struct o_1003abb0_v152 **)eax));
        t13 = (*out_edx);
        arg1->f_34 = 0;
        edx = t13;
    }
    if (arg1->f_30 != 0)
    {
        eax = (uintptr_t)arg1->f_30;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1003abb0_v152 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1003abb0_v152 **)eax)), (uintptr_t)((struct o_1003abb0_v152 **)eax));
        t14 = (*out_edx);
        arg1->f_30 = 0;
        edx = t14;
    }
    ebp = 2u;
    edi = (uintptr_t)(&arg1->a_40[0]);
L_102e8f5a:;
    if (((struct o_102e8e95_v93 *)edi)[-2].f_0 != 0)
    {
        eax = (uintptr_t)((struct o_102e8e95_v93 *)edi)[-2].f_0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)((struct o_1000ca00_v140 **)eax));
        t15 = (*out_edx);
        ((struct o_102e8e95_v93 *)edi)[-2].f_0 = 0;
        edx = t15;
    }
    if (((struct o_102e8e95_v93 *)edi)->f_0 != 0)
    {
        eax = (uintptr_t)((struct o_102e8e95_v93 *)edi)->f_0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)((struct o_1000ca00_v140 **)eax));
        t16 = (*out_edx);
        ((struct o_102e8e95_v93 *)edi)->f_0 = 0;
        edx = t16;
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_102e8e95_v93 *)edi) + (1)));
        goto L_102e8f5a;
    }
    ebp = 5u;
    esi = (uintptr_t)(&arg1->f_54);
L_102e8f84:;
    edi = 2u;
L_102e8f87:;
    if (((struct o_102e8e95_v93 *)esi)[-1].f_0 != 0)
    {
        eax = (uintptr_t)((struct o_102e8e95_v93 *)esi)[-1].f_0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)((struct o_1000ca00_v140 **)eax));
        t17 = (*out_edx);
        ((struct o_102e8e95_v93 *)esi)[-1].f_0 = 0;
        edx = t17;
    }
    if (((struct o_102e8e95_v93 *)esi)->f_0 != 0)
    {
        eax = (uintptr_t)((struct o_102e8e95_v93 *)esi)->f_0;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)((struct o_1000ca00_v140 **)eax));
        t18 = (*out_edx);
        ((struct o_102e8e95_v93 *)esi)->f_0 = 0;
        edx = t18;
    }
    if (((uint32_t)edi) != 1u)
    {
        esi = (uintptr_t)((((struct o_102e8e95_v93 *)esi) + (26)));
        edi = ((uint32_t)edi) - 1u;
        goto L_102e8f87;
    }
    esi = (uintptr_t)((((struct o_102e8e95_v93 *)esi) + (26)));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_102e8f84;
    }
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_OnLostDevice(a0, a1, a2, a3) (XI_SP(a2) CD3DXRenderToEnvMap_OnLostDevice((struct o_102e8e95_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
