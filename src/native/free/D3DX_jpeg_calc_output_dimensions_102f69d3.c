/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f69d3 */
#define XI_TYPED
#include "D3DX_jpeg_calc_output_dimensions_102f69d3.h"
#include "D3DX_jdiv_round_up_102f58cd.h"
#include "D3DX_use_merged_upsample_102f6962.h"

void D3DX_jpeg_calc_output_dimensions(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((struct o_102f69d3_1 *)arg_0x4)->f_10 == 0xcau)
    {
        esi = (uintptr_t)((struct o_102f69d3_1 *)arg_0x4);
    }
    else
    {
        esi = (uintptr_t)((struct o_102f69d3_1 *)arg_0x4);
        ((struct o_102f69d3_1 *)esi)->f_0->f_14 = 0x12u;
        t1 = ((struct o_102f69d3_1 *)esi)->f_10;
        ((struct o_102f69d3_1 *)esi)->f_0->f_18 = t1;
        XI_CALL_AT(-12, (uintptr_t)((struct o_102f69d3_1 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102f69d3_1 *)esi));
    }
    t2 = ((struct o_102f69d3_v10 *)esi)->f_2c;
    if ((t2 << 3u) > ((struct o_102f69d3_v10 *)esi)->f_30)
    {
        eax = t2;
        ecx = ((struct o_102f69d3_v10 *)esi)->f_30;
        if ((((uint32_t)eax) << 2u) > ecx)
        {
            edx = ((uint32_t)eax) << 2u;
            if ((((uint32_t)eax) * 2u) > ecx)
            {
                t27 = ((struct o_102f69d3_v10 *)esi)->f_18;
                ((struct o_102f69d3_v10 *)esi)->f_5c = t27;
                t28 = ((struct o_102f69d3_v10 *)esi)->f_1c;
                ((struct o_102f69d3_v10 *)esi)->f_114 = 8u;
                eax = t28;
            }
            else
            {
                eax = ((uint32_t)eax) * 2u;
                t19 = ((struct o_102f69d3_v10 *)esi)->f_18;
                *out_eax = (uint32_t)eax;
                *out_ecx = ecx;
                *out_edx = (uint32_t)edx;
                t20 = D3DX_jdiv_round_up(t19, 2u, out_edx);
                t21 = (uint32_t)(*out_ecx);
                t22 = (uint32_t)(*out_edx);
                t23 = ((struct o_102f69d3_v10 *)esi)->f_1c;
                ((struct o_102f69d3_v10 *)esi)->f_5c = t20;
                *out_ecx = t21;
                *out_edx = t22;
                t24 = D3DX_jdiv_round_up(t23, 2u, out_edx);
                t25 = (uint32_t)(*out_ecx);
                t26 = (uint32_t)(*out_edx);
                ((struct o_102f69d3_v10 *)esi)->f_114 = 4u;
                eax = t24;
                ecx = t25;
                edx = t26;
            }
        }
        else
        {
            edx = ((uint32_t)eax) << 2u;
            t11 = ((struct o_102f69d3_v10 *)esi)->f_18;
            *out_eax = (uint32_t)eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            t12 = D3DX_jdiv_round_up(t11, 4u, out_edx);
            t13 = (uint32_t)(*out_ecx);
            t14 = (uint32_t)(*out_edx);
            t15 = ((struct o_102f69d3_v10 *)esi)->f_1c;
            ((struct o_102f69d3_v10 *)esi)->f_5c = t12;
            *out_ecx = t13;
            *out_edx = t14;
            t16 = D3DX_jdiv_round_up(t15, 4u, out_edx);
            t17 = (uint32_t)(*out_ecx);
            t18 = (uint32_t)(*out_edx);
            ((struct o_102f69d3_v10 *)esi)->f_114 = 2u;
            eax = t16;
            ecx = t17;
            edx = t18;
        }
    }
    else
    {
        eax = t2;
        ecx = ((struct o_102f69d3_v10 *)esi)->f_30;
        edx = t2 << 3u;
        t3 = ((struct o_102f69d3_v10 *)esi)->f_18;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t4 = D3DX_jdiv_round_up(t3, 8u, out_edx);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        t7 = ((struct o_102f69d3_v10 *)esi)->f_1c;
        ((struct o_102f69d3_v10 *)esi)->f_5c = t4;
        *out_ecx = t5;
        *out_edx = t6;
        t8 = D3DX_jdiv_round_up(t7, 8u, out_edx);
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        ((struct o_102f69d3_v10 *)esi)->f_114 = 1u;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    t29 = ((struct o_102f69d3_v10 *)esi)->f_20;
    ((struct o_102f69d3_v10 *)esi)->f_60 = (uint32_t)eax;
    if (((int32_t)t29) > 0)
    {
        eax = ((struct o_102f69d3_v10 *)esi)->f_c4;
        eax = ((uint32_t)eax) + 0xcu;
        loc_8 = 0u;
    L_102f6ab3:;
        t30 = ((struct o_102f69d3_v10 *)esi)->f_114;
        t31 = ((struct o_102f69d3_v10 *)esi)->f_114;
        arg_0x4 = t30;
        if (((int32_t)t31) >= 8)
        {
            edx = t30;
        }
        else
        {
            edx = t30;
            ecx = ((struct o_102f69d3_v10 *)esi)->f_10c * ((uint32_t)edx);
        L_102f6aca:;
            if (((int32_t)((((uint32_t *)eax)[-1] * ((uint32_t)arg_0x4)) * 2u)) > ((int32_t)ecx))
            {
                goto L_102f6af9;
            }
            if (((int32_t)(((*((uint32_t *)eax)) * ((uint32_t)arg_0x4)) * 2u)) > ((int32_t)(((struct o_102f69d3_v10 *)esi)->f_110 * ((uint32_t)edx))))
            {
                goto L_102f6af9;
            }
            t32 = ((uint32_t)arg_0x4) * 2u;
            t33 = (uint32_t)arg_0x4;
            arg_0x4 = t32;
            if (((int32_t)(t33 * 2u)) < 8)
            {
                goto L_102f6aca;
            }
        }
    L_102f6af9:;
        t34 = (uint32_t)arg_0x4;
        ((uint32_t *)eax)[6] = t34;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_102f69d3_v10 *)esi)->f_20))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (21));
            loc_8 = loc_8 + 1u;
            goto L_102f6ab3;
        }
        ecx = loc_8 + 1u;
    }
    if (((int32_t)((struct o_102f69d3_v10 *)esi)->f_20) > 0)
    {
        edi = ((struct o_102f69d3_v10 *)esi)->f_c4;
        ebx = 0u;
        edi = ((uint32_t)edi) + 0x24u;
    L_102f6b1d:;
        t35 = ((struct o_102f69d3_v10 *)esi)->f_10c << 3u;
        t36 = (((uint32_t *)edi)[-7] * (*((uint32_t *)edi))) * ((struct o_102f69d3_v10 *)esi)->f_18;
        *out_eax = t36;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t37 = D3DX_jdiv_round_up(t36, t35, out_edx);
        t38 = (uint32_t)(*out_ecx);
        t39 = (uint32_t)(*out_edx);
        ((uint32_t *)edi)[1] = t37;
        t40 = ((struct o_102f69d3_v10 *)esi)->f_110 << 3u;
        t41 = (((uint32_t *)edi)[-6] * ((struct o_102f69d3_v10 *)esi)->f_1c) * (*((uint32_t *)edi));
        *out_eax = t41;
        *out_ecx = t38;
        *out_edx = t39;
        t42 = D3DX_jdiv_round_up(t41, t40, out_edx);
        t43 = (uint32_t)(*out_ecx);
        t44 = (uint32_t)(*out_edx);
        ((uint32_t *)edi)[2] = t42;
        if (((int32_t)(ebx + 1u)) < ((int32_t)((struct o_102f69d3_v10 *)esi)->f_20))
        {
            ecx = t43;
            edx = t44;
            ebx = ebx + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (21));
            goto L_102f6b1d;
        }
    }
    if (((struct o_102f69d3_v10 *)esi)->f_28 == 1u)
    {
        ecx = 1u;
        goto L_102f6b8e;
    }
    eax = ((struct o_102f69d3_v10 *)esi)->f_28;
    zf = ((struct o_102f69d3_v10 *)esi)->f_28 == 1u;
    sf = ((int32_t)(((struct o_102f69d3_v10 *)esi)->f_28 - 1u)) < 0;
    of = ((((struct o_102f69d3_v10 *)esi)->f_28 ^ 1u) & (((struct o_102f69d3_v10 *)esi)->f_28 ^ (((struct o_102f69d3_v10 *)esi)->f_28 - 1u))) >> 0x1fu;
    if (zf || (sf != of))
    {
        ecx = 1u;
        goto L_102f6b86;
    }
    if (((int32_t)((uint32_t)eax)) <= 3)
    {
        ecx = 3u;
        goto L_102f6b8e;
    }
    if (((int32_t)((uint32_t)eax)) > 5)
    {
        ecx = 3u;
        goto L_102f6b86;
    }
    ((struct o_102f69d3_v10 *)esi)->f_64 = 4u;
    ecx = 3u;
L_102f6b91:;
    if (((struct o_102f69d3_v10 *)esi)->f_4a == 0u)
    {
        eax = ((struct o_102f69d3_v10 *)esi)->f_64;
    }
    else
    {
        eax = 1u;
    }
    ((struct o_102f69d3_v10 *)esi)->f_68 = (uint32_t)eax;
    *out_eax = (uint32_t)eax;
    t46 = D3DX_use_merged_upsample((uint32_t)(*out_eax), (struct o_102f6962_1 *)((struct o_102f69d3_v10 *)esi), out_edx);
    t47 = (*out_edx);
    if (((uint8_t)t46) == 0u)
    {
        edx = t47;
        ((struct o_102f69d3_v10 *)esi)->f_6c = 1u;
    }
    else
    {
        edx = t47;
        t48 = ((struct o_102f69d3_v10 *)esi)->f_110;
        ((struct o_102f69d3_v10 *)esi)->f_6c = t48;
    }
    *out_edx = edx;
    return;
L_102f6b86:;
    t45 = ((struct o_102f69d3_v10 *)esi)->f_20;
    ((struct o_102f69d3_v10 *)esi)->f_64 = t45;
    goto L_102f6b91;
L_102f6b8e:;
    ((struct o_102f69d3_v10 *)esi)->f_64 = ecx;
    goto L_102f6b91;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_calc_output_dimensions(a0, a1, a2, a3, a4) (XI_SP(a0) D3DX_jpeg_calc_output_dimensions((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
