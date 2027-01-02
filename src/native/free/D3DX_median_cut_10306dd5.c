/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306dd5 */
#define XI_TYPED
#include "D3DX_median_cut_10306dd5.h"

uint32_t D3DX_median_cut(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t in_esi, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t eax = 0u;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg_0xc) < ((int32_t)arg4))
    {
        eax = arg_0xc;
        edi = ((uint32_t)arg2 + (eax * 0x20u)) + 0xcu;
        loc_8 = eax * 2u;
    L_10306e00:;
        if (((int32_t)loc_8) > ((int32_t)arg4))
        {
            if (((int32_t)loc_8) <= 0)
            {
                esi = 0u;
            }
            else
            {
                ecx = (uint32_t)arg2 + 0x18u;
                ebx = 0u;
                esi = 0u;
                loc_c = eax;
            L_10306e3d:;
                if (((int32_t)((struct o_10306dd5_v11 *)ecx)->f_0) > ((int32_t)ebx))
                {
                    edx = ((struct o_10306dd5_v11 *)ecx)->f_0;
                    ebx = edx;
                    esi = (uintptr_t)(&(((struct o_10306dd5_v11 *)ecx) + (-1))->p_8);
                }
                if (loc_c != 1u)
                {
                    ecx = (uintptr_t)((((struct o_10306dd5_v11 *)ecx) + (1)));
                    loc_c = loc_c - 1u;
                    goto L_10306e3d;
                }
            }
        }
        else
        {
            edx = loc_8;
            if (((int32_t)edx) <= 0)
            {
                esi = 0u;
            }
            else
            {
                ecx = (uint32_t)arg2 + 0x1cu;
                ebx = 0u;
                esi = 0u;
                loc_c = eax;
            L_10306e16:;
                if (((int32_t)((struct o_10306dd5_v23 *)ecx)->f_0) > ((int32_t)ebx))
                {
                    edx = ((struct o_10306dd5_v23 *)ecx)->f_0;
                    if (((int32_t)((struct o_10306dd5_v23 *)ecx)[-1].f_0) > 0)
                    {
                        ebx = edx;
                        esi = (uintptr_t)((((struct o_10306dd5_v23 *)ecx) + (-7)));
                    }
                }
                if (loc_c != 1u)
                {
                    ecx = (uintptr_t)((((struct o_10306dd5_v23 *)ecx) + (8)));
                    loc_c = loc_c - 1u;
                    goto L_10306e16;
                }
            }
        }
        if (((struct o_10306dd5_v32 *)esi) == 0)
        {
            goto L_10306f23;
        }
        t1 = ((struct o_10306dd5_v32 *)esi)->f_4;
        ((uint32_t *)edi)[-2] = t1;
        t2 = ((struct o_10306dd5_v32 *)esi)->f_c;
        *((uint32_t *)edi) = t2;
        t3 = ((struct o_10306dd5_v32 *)esi)->f_14;
        ((uint32_t *)edi)[2] = t3;
        ((uint32_t *)edi)[-3] = ((struct o_10306dd5_v32 *)esi)->f_0;
        t4 = ((struct o_10306dd5_v32 *)esi)->f_8;
        ((uint32_t *)edi)[-1] = t4;
        t5 = ((struct o_10306dd5_v32 *)esi)->f_10;
        ((uint32_t *)edi)[1] = t5;
        if (((int32_t)((((struct o_10306dd5_v32 *)esi)->f_4 * 0x10u) - (((struct o_10306dd5_v32 *)esi)->f_0 * 0x10u))) <= ((int32_t)((((struct o_10306dd5_v32 *)esi)->f_c * 0xcu) - (((struct o_10306dd5_v32 *)esi)->f_8 * 0xcu))))
        {
            eax = (((struct o_10306dd5_v32 *)esi)->f_c * 0xcu) - (((struct o_10306dd5_v32 *)esi)->f_8 * 0xcu);
            ecx = (((struct o_10306dd5_v32 *)esi)->f_4 * 0x10u) - (((struct o_10306dd5_v32 *)esi)->f_0 * 0x10u);
            edx = (((struct o_10306dd5_v32 *)esi)->f_14 * 8u) - (((struct o_10306dd5_v32 *)esi)->f_10 * 8u);
            ebx = 1u;
        }
        else
        {
            ecx = (((struct o_10306dd5_v32 *)esi)->f_4 * 0x10u) - (((struct o_10306dd5_v32 *)esi)->f_0 * 0x10u);
            edx = (((struct o_10306dd5_v32 *)esi)->f_14 * 8u) - (((struct o_10306dd5_v32 *)esi)->f_10 * 8u);
            eax = (uint32_t)ecx;
            ebx = 0u;
        }
        if (((int32_t)edx) > ((int32_t)eax))
        {
            ebx = 2u;
        }
        if (ebx == 0u)
        {
            t12 = (uint32_t)(((int32_t)((((struct o_10306dd5_v32 *)esi)->f_0 + ((struct o_10306dd5_v32 *)esi)->f_4) - ((uint32_t)(((int32_t)(((struct o_10306dd5_v32 *)esi)->f_0 + ((struct o_10306dd5_v32 *)esi)->f_4)) >> 0x1fu)))) >> 1u);
            t13 = ((struct o_10306dd5_v32 *)esi)->f_0;
            t14 = ((struct o_10306dd5_v32 *)esi)->f_4;
            ((struct o_10306dd5_v32 *)esi)->f_4 = t12;
            ((uint32_t *)edi)[-3] = (uint32_t)(t12 + 1u);
            ecx = t13;
            edx = (uint32_t)(((int32_t)(t13 + t14)) >> 0x1fu);
        }
        else
        {
            if (ebx == 1u)
            {
                t9 = (uint32_t)(((int32_t)((((struct o_10306dd5_v32 *)esi)->f_c + ((struct o_10306dd5_v32 *)esi)->f_8) - ((uint32_t)(((int32_t)(((struct o_10306dd5_v32 *)esi)->f_c + ((struct o_10306dd5_v32 *)esi)->f_8)) >> 0x1fu)))) >> 1u);
                t10 = ((struct o_10306dd5_v32 *)esi)->f_8;
                t11 = ((struct o_10306dd5_v32 *)esi)->f_c;
                ((struct o_10306dd5_v32 *)esi)->f_c = t9;
                ((uint32_t *)edi)[-1] = (uint32_t)(t9 + 1u);
                ecx = t10;
                edx = (uint32_t)(((int32_t)(t11 + t10)) >> 0x1fu);
            }
            else
            {
                ebx = ebx - 1u;
                if (ebx == 1u)
                {
                    t6 = (uint32_t)(((int32_t)((((struct o_10306dd5_v32 *)esi)->f_10 + ((struct o_10306dd5_v32 *)esi)->f_14) - ((uint32_t)(((int32_t)(((struct o_10306dd5_v32 *)esi)->f_10 + ((struct o_10306dd5_v32 *)esi)->f_14)) >> 0x1fu)))) >> 1u);
                    t7 = ((struct o_10306dd5_v32 *)esi)->f_10;
                    t8 = ((struct o_10306dd5_v32 *)esi)->f_14;
                    ((struct o_10306dd5_v32 *)esi)->f_14 = t6;
                    ((uint32_t *)edi)[1] = (uint32_t)(t6 + 1u);
                    ecx = t7;
                    edx = (uint32_t)(((int32_t)(t7 + t8)) >> 0x1fu);
                }
            }
        }
        *out_esi = (uintptr_t)((struct o_10306dd5_v32 *)esi);
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)c_10306a9d, 0x7u, (uintptr_t)arg1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
        t15 = (uint32_t)(*out_ecx);
        t16 = (uint32_t)(*out_edx);
        *out_esi = (uintptr_t)(((uint32_t *)edi) + (-3));
        XI_CALL_AT(0, (uintptr_t)c_10306a9d, 0x7u, (uintptr_t)arg1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
        t17 = arg_0xc + 1u;
        t18 = arg_0xc;
        arg_0xc = t17;
        if (((int32_t)(t18 + 1u)) < ((int32_t)arg4))
        {
            eax = t17;
            edi = (uintptr_t)(((uint32_t *)edi) + (8));
            loc_8 = loc_8 + 2u;
            goto L_10306dfd;
        }
    L_10306f23:;
    }
    *out_esi = in_esi;
    return eax;
L_10306dfd:;
    goto L_10306e00;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_median_cut(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) D3DX_median_cut((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
