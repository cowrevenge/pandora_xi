/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307821 */
#define XI_TYPED
#include "D3DX_start_pass_2_quant_10307821.h"
#include "D3DX_init_error_limit_1030776e.h"
#include "D3DX_jzero_far_102f595e.h"

uintptr_t D3DX_start_pass_2_quant(void *self, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10001e70_v187 **t1;
    uint32_t t10;
    struct o_1000be50_v51 *t11;
    struct o_10001e70_v187 *t12;
    uint32_t t13;
    uint32_t t14;
    struct o_10001e70_v187 *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10307821_6 *t2;
    uint32_t t20;
    struct o_10001e70_v187 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    struct o_10307821_t3 *t3;
    uint32_t t4;
    struct o_102ed1f4_t3 *t5;
    uint32_t t6;
    struct o_102ed1f4_t3 *t7;
    struct o_102ed1f4_t3 *t8;
    uintptr_t t9;
    t1 = ((struct o_10307821_6 *)arg_0x4)->f_1a4->f_18;
    t2 = ((struct o_10307821_6 *)arg_0x4);
    t3 = ((struct o_10307821_6 *)arg_0x4)->f_1a4;
    t4 = ((struct o_10307821_6 *)arg_0x4)->f_4c;
    arg_0x4 = (uintptr_t)t1;
    if (t4 == 0u)
    {
        eax = (uintptr_t)t1;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)t3;
        ((struct o_10307821_6 *)esi)->f_4c = 2u;
    }
    if (((uint8_t)arg2) == 0u)
    {
        if (((struct o_10307821_v12 *)esi)->f_4c != 2u)
        {
            ((struct o_10307821_v13 *)edi)->f_4 = (uintptr_t)c_10307457;
        }
        else
        {
            ((struct o_10307821_v13 *)edi)->f_4 = (uintptr_t)c_10307500;
        }
        ((struct o_10307821_v13 *)edi)->f_8 = (uintptr_t)c_10307820;
        if (((int32_t)((struct o_10307821_v12 *)esi)->f_70) >= 1)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = ((struct o_10307821_v12 *)esi)->f_70;
        }
        else
        {
            ebx = ((struct o_10307821_v12 *)esi)->f_70;
            ((struct o_10307821_v12 *)esi)->f_0->f_14 = 0x37u;
            t5 = ((struct o_10307821_v12 *)esi)->f_0;
            t5->f_18 = 1u;
            *out_edx = in_edx;
            XI_CALL_AT(-16, (uintptr_t)((struct o_10307821_v12 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10307821_v12 *)esi));
            t6 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)((struct o_10307821_v12 *)esi);
            edx = t6;
        }
        if (((int32_t)ebx) <= 256)
        {
            eax = 0x100u;
        }
        else
        {
            ((struct o_10307821_v12 *)esi)->f_0->f_14 = 0x38u;
            t7 = ((struct o_10307821_v12 *)esi)->f_0;
            t7->f_18 = 0x100u;
            *out_eax = (uintptr_t)((struct o_10307821_v12 *)esi)->f_0;
            *out_edx = edx;
            t8 = ((struct o_10307821_v12 *)esi)->f_0;
            t9 = XI_CALL_AT(-16, (uintptr_t)t8->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10307821_v12 *)esi));
            t10 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = (uintptr_t)((struct o_10307821_v12 *)esi);
            edx = t10;
        }
        if (((struct o_10307821_v12 *)esi)->f_4c == 2u)
        {
            if (((struct o_10307821_v13 *)edi)->f_20 != 0)
            {
                eax = ((struct o_10307821_v12 *)esi)->f_5c + 2u;
                ebx = (((struct o_10307821_v12 *)esi)->f_5c * 6u) + 0xcu;
            }
            else
            {
                ebx = (((struct o_10307821_v12 *)esi)->f_5c * 6u) + 0xcu;
                *out_eax = (uintptr_t)((struct o_10307821_v12 *)esi)->f_4;
                *out_edx = edx;
                t11 = ((struct o_10307821_v12 *)esi)->f_4;
                t12 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-16, (uintptr_t)t11->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10307821_v12 *)esi), (uintptr_t)1u, (uintptr_t)ebx)));
                t13 = (uint32_t)(*out_ecx);
                t14 = (uint32_t)(*out_edx);
                ((struct o_10307821_v13 *)edi)->f_20 = t12;
                eax = (uintptr_t)t12;
                ecx = t13;
                edx = t14;
            }
            t15 = ((struct o_10307821_v13 *)edi)->f_20;
            *out_eax = eax;
            *out_edx = edx;
            t16 = D3DX_jzero_far(t15, ebx);
            t17 = (uint32_t)(*out_edx);
            if (((struct o_10307821_v13 *)edi)->f_28 != 0u)
            {
                eax = t16;
                ecx = ebx;
                edx = t17;
            }
            else
            {
                ecx = ebx;
                edx = t17;
                *out_ecx = (uint32_t)ecx;
                {
                    *out_edx = edx;
                    t18 = (uint32_t)(XI_AT(-20) D3DX_init_error_limit((struct o_1030776e_0 *)((struct o_10307821_v12 *)esi), out_edx));
                }
                t19 = (uint32_t)(*out_ecx);
                t20 = (uint32_t)(*out_edx);
                eax = t18;
                ecx = t19;
                edx = t20;
            }
            ((struct o_10307821_v13 *)edi)->f_24 = (uint8_t)0u;
        }
    }
    else
    {
        ((struct o_10307821_v13 *)edi)->f_4 = (uintptr_t)c_103069e5;
        ((struct o_10307821_v13 *)edi)->f_8 = (uintptr_t)c_103077fe;
        ((struct o_10307821_v13 *)edi)->f_1c = (uint8_t)1u;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    if (((struct o_10307821_v13 *)edi)->f_1c != 0u)
    {
        esi = 0u;
    L_10307903:;
        t21 = ((struct o_10001e70_v187 **)arg_0x4)[(int32_t)((uint32_t)esi)];
        *out_eax = (uintptr_t)((struct o_10001e70_v187 **)arg_0x4);
        *out_edx = edx;
        t22 = (uintptr_t)((struct o_10001e70_v187 **)arg_0x4);
        t23 = D3DX_jzero_far(t21, 0x1000u);
        t24 = (uint32_t)(*out_edx);
        if (((int32_t)(((uint32_t)esi) + 1u)) < 32)
        {
            ecx = 0x1000u;
            edx = t24;
            esi = ((uint32_t)esi) + 1u;
            goto L_10307903;
        }
        eax = t23;
        edx = t24;
        ((struct o_10307821_v13 *)edi)->f_1c = (uint8_t)0u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_pass_2_quant(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_start_pass_2_quant((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
