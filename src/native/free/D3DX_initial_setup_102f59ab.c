/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f59ab */
#define XI_TYPED
#include "D3DX_initial_setup_102f59ab.h"
#include "D3DX_jdiv_round_up_102f58cd.h"

void D3DX_initial_setup(void *self, uint32_t in_edx, struct o_102f59ab_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_102f59ab_v5 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    struct o_102f59ab_v5 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_102f59ab_v5 *t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)in_esi->f_1c) > 65500)
    {
        goto L_102f59ba;
    }
    if (((int32_t)in_esi->f_18) <= 65500)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102f59ce;
    }
L_102f59ba:;
    in_esi->f_0->f_14 = 0x28u;
    t1 = in_esi->f_0;
    t1->f_18 = 0xffdcu;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)in_esi->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)in_esi;
    edx = t2;
L_102f59ce:;
    if (in_esi->f_c0 != 8u)
    {
        in_esi->f_0->f_14 = 0xdu;
        t3 = in_esi->f_c0;
        t4 = in_esi->f_0;
        t4->f_18 = t3;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)in_esi->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)in_esi;
        edx = t5;
    }
    if (((int32_t)in_esi->f_20) > 10)
    {
        in_esi->f_0->f_14 = 0x18u;
        t6 = in_esi->f_20;
        in_esi->f_0->f_18 = t6;
        t7 = in_esi->f_0;
        t7->f_1c = 0xau;
        *out_edx = t6;
        XI_CALL_AT(-4, (uintptr_t)in_esi->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t7);
        t8 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)in_esi;
        edx = t8;
    }
    t9 = in_esi->f_c4;
    t10 = in_esi->f_20;
    in_esi->f_10c = 1u;
    in_esi->f_110 = 1u;
    if (((int32_t)t10) > 0)
    {
        edi = t9;
        ebx = 0u;
        edi = ((uint32_t)edi) + 0xcu;
    L_102f5a34:;
        if (((int32_t)((uintptr_t *)edi)[-1]) <= 0)
        {
            goto L_102f5a4b;
        }
        eax = ((uintptr_t *)edi)[-1];
        if (((int32_t)eax) > 4)
        {
            goto L_102f5a4b;
        }
        if (((int32_t)(*((uintptr_t *)edi))) <= 0)
        {
            goto L_102f5a4b;
        }
        eax = *((uintptr_t *)edi);
        if (((int32_t)eax) <= 4)
        {
            goto L_102f5a5a;
        }
    L_102f5a4b:;
        in_esi->f_0->f_14 = 0x10u;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)in_esi->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        t11 = (uint32_t)(*out_edx);
        edx = t11;
    L_102f5a5a:;
        if (((int32_t)in_esi->f_10c) > ((int32_t)((uintptr_t *)edi)[-1]))
        {
            eax = in_esi->f_10c;
        }
        else
        {
            ecx = ((uintptr_t *)edi)[-1];
            eax = ecx;
        }
        in_esi->f_10c = eax;
        if (((int32_t)in_esi->f_110) > ((int32_t)(*((uintptr_t *)edi))))
        {
            eax = in_esi->f_110;
            ecx = *((uintptr_t *)edi);
        }
        else
        {
            ecx = *((uintptr_t *)edi);
            eax = ecx;
        }
        in_esi->f_110 = eax;
        if (((int32_t)(ebx + 1u)) < ((int32_t)in_esi->f_20))
        {
            ebx = ebx + 1u;
            edi = (uintptr_t)(((uintptr_t *)edi) + (21));
            goto L_102f5a34;
        }
    }
    t12 = in_esi->f_c4;
    t13 = in_esi->f_20;
    in_esi->f_114 = 8u;
    if (((int32_t)t13) > 0)
    {
        eax = t12;
        ebx = 0u;
        edi = ((uint32_t)eax) + 0x1cu;
    L_102f5aa6:;
        ((struct o_102f59ab_v80 *)edi)->f_8 = 8u;
        t14 = (uint32_t)in_esi->f_10c << 3u;
        t15 = ((struct o_102f59ab_v80 *)edi)[-1].f_40 * in_esi->f_18;
        *out_eax = t15;
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = D3DX_jdiv_round_up(t15, t14, out_edx);
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        ((struct o_102f59ab_v80 *)edi)->f_0 = t16;
        t19 = (uint32_t)in_esi->f_110 << 3u;
        t20 = ((struct o_102f59ab_v80 *)edi)[-1].f_44 * in_esi->f_1c;
        *out_eax = t20;
        *out_ecx = t17;
        *out_edx = t18;
        t21 = D3DX_jdiv_round_up(t20, t19, out_edx);
        t22 = (*out_ecx);
        t23 = (uint32_t)(*out_edx);
        ((struct o_102f59ab_v80 *)edi)->f_4 = t21;
        t24 = in_esi->f_10c;
        t25 = ((struct o_102f59ab_v80 *)edi)[-1].f_40 * in_esi->f_18;
        *out_eax = t25;
        *out_ecx = t22;
        *out_edx = t23;
        t26 = D3DX_jdiv_round_up(t25, t24, out_edx);
        t27 = (*out_ecx);
        t28 = (uint32_t)(*out_edx);
        ((struct o_102f59ab_v80 *)edi)->f_c = t26;
        t29 = in_esi->f_110;
        t30 = ((struct o_102f59ab_v80 *)edi)[-1].f_44 * in_esi->f_1c;
        *out_eax = t30;
        *out_ecx = t27;
        *out_edx = t28;
        t31 = D3DX_jdiv_round_up(t30, t29, out_edx);
        t32 = (*out_ecx);
        t33 = (uint32_t)(*out_edx);
        ((struct o_102f59ab_v80 *)edi)->f_30 = 0u;
        ((struct o_102f59ab_v80 *)edi)->f_10 = t31;
        ((struct o_102f59ab_v80 *)edi)->f_14 = (uint8_t)1u;
        if (((int32_t)(ebx + 1u)) < ((int32_t)in_esi->f_20))
        {
            ecx = t32;
            edx = t33;
            ebx = ebx + 1u;
            edi = (uintptr_t)((((struct o_102f59ab_v80 *)edi) + (1)));
            goto L_102f5aa6;
        }
        ecx = t32;
        edx = t33;
    }
    t34 = (uint32_t)in_esi->f_110 << 3u;
    t35 = in_esi->f_1c;
    *out_eax = t34;
    t36 = D3DX_jdiv_round_up(t35, t34, out_edx);
    in_esi->f_118 = t36;
    if (((int32_t)in_esi->f_120) < ((int32_t)in_esi->f_20))
    {
        goto L_102f5b5b;
    }
    if (in_esi->f_c8 != 0u)
    {
        goto L_102f5b5b;
    }
    in_esi->f_18c->f_10 = (uint8_t)0u;
    return;
L_102f5b5b:;
    in_esi->f_18c->f_10 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_initial_setup(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) D3DX_initial_setup((void *)(uintptr_t)(a0), (a1), (struct o_102f59ab_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
