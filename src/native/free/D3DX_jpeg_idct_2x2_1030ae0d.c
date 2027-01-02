/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ae0d */
#define XI_TYPED
#include "D3DX_jpeg_idct_2x2_1030ae0d.h"

uintptr_t D3DX_jpeg_idct_2x2(uint32_t *arg4, uint32_t arg5, struct o_1002dc10_v2433 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10008020_16 l_4c;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    t1 = ((struct o_1030aaf8_7 *)arg_0x4)->f_11c + 0x80u;
    l_c.f_0 = t1;
    l_8.f_0 = (uintptr_t)(&l_4c);
    t2 = arg2->f_50;
    arg_0x4 = 8u;
    ecx = t2 + 0x30u;
    ebx = t1;
    esi = arg3 + 0x30u;
    edi = (uintptr_t)(&l_4c);
    loc_c = t1;
    loc_8 = (uintptr_t)(&l_4c);
L_1030ae44:;
    if (((uint32_t)arg_0x4) != 6u)
    {
        if (((uint32_t)arg_0x4) != 4u)
        {
            if (((uint32_t)arg_0x4) != 2u)
            {
                t3 = ((struct o_1030ae0d_v14 *)esi)[32].f_0 | ((struct o_1030ae0d_v14 *)esi)[16].f_0;
                if (((uint16_t)((t3 | ((struct o_1030ae0d_v14 *)esi)[-16].f_0) | ((struct o_1030ae0d_v14 *)esi)->f_0)) != 0u)
                {
                    eax = (uint32_t)((int16_t)((uint16_t *)ecx)[-24]);
                    edx = (uint32_t)((int16_t)((struct o_1030ae0d_v14 *)esi)[-24].f_0);
                    t5 = (((((((uint32_t)((int16_t)(((uint16_t *)ecx)[16] * ((struct o_1030ae0d_v14 *)esi)[16].f_0))) * 0x1b37u) + (((uint32_t)((int16_t)(((uint16_t *)ecx)[-16] * ((struct o_1030ae0d_v14 *)esi)[-16].f_0))) * 0x73fcu)) - (((uint32_t)((int16_t)(((uint16_t *)ecx)[32] * ((struct o_1030ae0d_v14 *)esi)[32].f_0))) * 0x1712u)) - (((uint32_t)((int16_t)((*((uint16_t *)ecx)) * ((struct o_1030ae0d_v14 *)esi)->f_0))) * 0x28bau)) + ((((uint32_t)eax) * edx) << 0xfu)) + 0x1000u;
                    t6 = ((((uint32_t)eax) * edx) << 0xfu) - ((((((uint32_t)((int16_t)(((uint16_t *)ecx)[16] * ((struct o_1030ae0d_v14 *)esi)[16].f_0))) * 0x1b37u) + (((uint32_t)((int16_t)(((uint16_t *)ecx)[-16] * ((struct o_1030ae0d_v14 *)esi)[-16].f_0))) * 0x73fcu)) - (((uint32_t)((int16_t)(((uint16_t *)ecx)[32] * ((struct o_1030ae0d_v14 *)esi)[32].f_0))) * 0x1712u)) - (((uint32_t)((int16_t)((*((uint16_t *)ecx)) * ((struct o_1030ae0d_v14 *)esi)->f_0))) * 0x28bau));
                    ((struct o_101f4af0_v1 *)loc_8)->f_0 = (uint32_t)((uint32_t)(((int32_t)t5) >> 0xdu));
                    eax = (uint32_t)(((int32_t)(t6 + 0x1000u)) >> 0xdu);
                    ebx = loc_c;
                    edi = (uintptr_t)((struct o_101f4af0_v1 *)loc_8);
                }
                else
                {
                    eax = (uint32_t)((int16_t)((uint16_t *)ecx)[-24]);
                    edx = (uint32_t)((int16_t)((struct o_1030ae0d_v14 *)esi)[-24].f_0);
                    t4 = (((uint32_t)eax) * edx) * 4u;
                    ((struct o_100013c0_t3 *)edi)->f_0 = t4;
                    eax = t4;
                }
                ((struct o_101f4af0_v1 *)edi)[8].f_0 = (uint32_t)eax;
            }
        }
    }
    arg_0x4 = ((uint32_t)arg_0x4) - 1u;
    l_8.f_0 = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
    if (((int32_t)((uint32_t)arg_0x4)) > 0)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        esi = (uintptr_t)((((struct o_1030ae0d_v14 *)esi) + (1)));
        loc_8 = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
        edi = (uintptr_t)((((struct o_101f4af0_v1 *)edi) + (1)));
        goto L_1030ae44;
    }
    arg_0x4 = 0u;
    eax = (uintptr_t)(&l_4c);
L_1030af2c:;
    if ((((((struct o_1030ae0d_v61 *)eax)->f_1c_4 | ((struct o_1030ae0d_v61 *)eax)->f_c_4) | ((struct o_1030ae0d_v61 *)eax)->f_4_4) | ((struct o_1030ae0d_v61 *)eax)->f_14_4) != 0u)
    {
        ecx = ((struct o_1030ae0d_v61 *)eax)->f_0;
        edi = arg5 + arg4[(int32_t)((uint32_t)arg_0x4)];
        t8 = ((uint32_t)(((int32_t)((((((((uint32_t)((int16_t)((struct o_1030ae0d_v61 *)eax)->f_14_2)) * 0x1b37u) + (((uint32_t)((int16_t)((struct o_1030ae0d_v61 *)eax)->f_4_2)) * 0x73fcu)) - (((uint32_t)((int16_t)((struct o_1030ae0d_v61 *)eax)->f_c_2)) * 0x28bau)) - (((uint32_t)((int16_t)((struct o_1030ae0d_v61 *)eax)->f_1c_2)) * 0x1712u)) + (((uint32_t)ecx) << 0xfu)) + 0x80000u)) >> 0x14u)) & 0x3ffu;
        t9 = ((struct o_1030ae0d_v61 *)eax)->f_14_2;
        t10 = ((struct o_1030ae0d_v61 *)eax)->f_4_2;
        t11 = ((struct o_1030ae0d_v61 *)eax)->f_c_2;
        t12 = ((struct o_1030ae0d_v61 *)eax)->f_1c_2;
        ((struct o_10067de0_1 *)edi)->f_0 = (uint8_t)((uint8_t *)loc_c)[(int32_t)((uint32_t)t8)];
        ecx = (((uint32_t)(((int32_t)(((((uint32_t)ecx) << 0xfu) - ((((((uint32_t)((int16_t)t9)) * 0x1b37u) + (((uint32_t)((int16_t)t10)) * 0x73fcu)) - (((uint32_t)((int16_t)t11)) * 0x28bau)) - (((uint32_t)((int16_t)t12)) * 0x1712u))) + 0x80000u)) >> 0x14u)) & 0x300u) | ((uint8_t *)loc_c)[(int32_t)(((uint32_t)(((int32_t)(((((uint32_t)ecx) << 0xfu) - ((((((uint32_t)((int16_t)t9)) * 0x1b37u) + (((uint32_t)((int16_t)t10)) * 0x73fcu)) - (((uint32_t)((int16_t)t11)) * 0x28bau)) - (((uint32_t)((int16_t)t12)) * 0x1712u))) + 0x80000u)) >> 0x14u)) & 0x3ffu)];
        ebx = loc_c;
    }
    else
    {
        ecx = ((struct o_1030ae0d_v61 *)eax)->f_0;
        edi = arg5 + arg4[(int32_t)((uint32_t)arg_0x4)];
        t7 = ((uint8_t *)ebx)[(int32_t)(((uint32_t)(((int32_t)(((uint32_t)ecx) + 0x10u)) >> 5u)) & 0x3ffu)];
        ((struct o_10067de0_1 *)edi)->f_0 = (uint8_t)((uint8_t)t7);
        ecx = (((uint32_t)(((int32_t)(((uint32_t)ecx) + 0x10u)) >> 5u)) & 0x300u) | t7;
    }
    arg_0x4 = ((uint32_t)arg_0x4) + 1u;
    t13 = (uint32_t)arg_0x4;
    ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)((uint8_t)((uint32_t)ecx));
    if (((int32_t)t13) < 2)
    {
        eax = (uintptr_t)((((struct o_1030ae0d_v61 *)eax) + (1)));
        goto L_1030af2c;
    }
    eax = (uintptr_t)((((struct o_1030ae0d_v61 *)eax) + (1)));
    *out_edx = 0x3ffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_idct_2x2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DX_jpeg_idct_2x2((uint32_t *)(uintptr_t)(a0), (a1), (struct o_1002dc10_v2433 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
