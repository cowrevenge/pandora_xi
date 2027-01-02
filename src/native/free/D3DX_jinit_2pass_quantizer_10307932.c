/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307932 */
#define XI_TYPED
#include "D3DX_jinit_2pass_quantizer_10307932.h"
#include "D3DX_init_error_limit_1030776e.h"

void D3DX_jinit_2pass_quantizer(void *self, struct o_10307932_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_1000d950_0 *t1;
    struct o_1000d950_0 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_102ed1f4_t3 *t14;
    uint32_t t15;
    struct o_102ed1f4_t3 *t16;
    uint32_t t17;
    struct o_1000d950_0 *t18;
    uintptr_t t19;
    struct o_10307932_v8 *t2;
    uint32_t t20;
    uint32_t t21;
    struct o_1000d950_0 *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_1000d950_0 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_10307932_v8 *)XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x2cu);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    arg1->f_1a4 = (uintptr_t)t2;
    t2->f_0 = (uintptr_t)c_10307821;
    t2->f_c = (uintptr_t)c_10307923;
    t2->f_20 = 0u;
    t2->f_28 = 0u;
    if (arg1->f_64 == 3u)
    {
        ecx = t3;
        edx = t4;
        edi = (uintptr_t)t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        edi = (uintptr_t)t2;
        arg1->f_0->f_14 = 0x2eu;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t5;
    }
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = edx;
    t6 = arg1->f_4;
    t7 = XI_CALL_AT(-16, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x80u);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    ((struct o_10307932_v34 *)edi)->f_18 = t7;
    ecx = t8;
    edx = t9;
    ebp = 0u;
L_1030798d:;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = edx;
    t10 = arg1->f_4;
    t11 = XI_CALL_AT(-16, (uintptr_t)t10->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x1000u);
    t12 = (uint32_t)(*out_edx);
    t13 = ((struct o_10307932_v34 *)edi)->f_18;
    *(uintptr_t *)(ebp + t13) = t11;
    if (((int32_t)((uint32_t)ebp + 4u)) < 128)
    {
        ecx = t13;
        edx = t12;
        ebp = (uint32_t)ebp + 4u;
        goto L_1030798d;
    }
    ecx = t13;
    edx = t12;
    ((struct o_10307932_v34 *)edi)->f_1c = (uint8_t)1u;
    if (arg1->f_5a == 0u)
    {
        ((struct o_10307932_v34 *)edi)->f_10 = 0u;
    }
    else
    {
        if (((int32_t)arg1->f_54) >= 8)
        {
            ebp = arg1->f_54;
        }
        else
        {
            ebp = arg1->f_54;
            arg1->f_0->f_14 = 0x37u;
            t14 = arg1->f_0;
            t14->f_18 = 8u;
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t15 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)arg1;
            edx = t15;
        }
        if (((int32_t)((uint32_t)ebp)) > 256)
        {
            arg1->f_0->f_14 = 0x38u;
            t16 = arg1->f_0;
            t16->f_18 = 0x100u;
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t17 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)arg1;
            edx = t17;
        }
        *out_eax = (uintptr_t)arg1->f_4;
        *out_edx = edx;
        t18 = arg1->f_4;
        t19 = XI_CALL_AT(-12, (uintptr_t)t18->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)((uint32_t)ebp), (uintptr_t)3u);
        t20 = (uint32_t)(*out_edx);
        ((struct o_10307932_v34 *)edi)->f_10 = t19;
        ((struct o_10307932_v34 *)edi)->f_14 = (uint32_t)ebp;
        edx = t20;
    }
    if (arg1->f_4c != 0u)
    {
        arg1->f_4c = 2u;
    }
    if (arg1->f_4c != 2u)
    {
        goto L_10307a41;
    }
    t21 = (arg1->f_5c * 6u) + 0xcu;
    *out_eax = t21;
    *out_edx = (uintptr_t)arg1->f_4;
    t22 = arg1->f_4;
    t23 = XI_CALL_AT(-12, (uintptr_t)t22->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)t21);
    t24 = (uint32_t)(*out_ecx);
    t25 = (*out_edx);
    ((struct o_10307932_v34 *)edi)->f_20 = t23;
    *out_edx = t25;
    {
        *out_edx = t25;
        *out_eax = (XI_AT(0) D3DX_init_error_limit((struct o_1030776e_0 *)arg1, out_edx));
    }
    return;
L_10307a41:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_2pass_quantizer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) D3DX_jinit_2pass_quantizer((void *)(uintptr_t)(a0), (struct o_10307932_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
