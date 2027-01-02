/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10102050 */
#define XI_TYPED
#include "CheckUse_i_inner_step_10102050.h"

uint32_t CheckUse_i_inner_step(uintptr_t self, uint16_t *arg7, uint32_t arg9, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uintptr_t arg_0x20, uintptr_t arg_0x28)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    edx = 0u;
    esi = (uintptr_t)((uint16_t *)arg_0x20);
L_1010205e:;
    if (((int32_t)((uint16_t *)esi)[(int32_t)((uint32_t)edx)]) > 401)
    {
        eax = ((uint16_t *)esi)[(int32_t)((uint32_t)edx)];
        if (((uint32_t)eax) == 0x192u)
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 2u));
        }
        else
        {
            eax = ((uint32_t)eax) - 0x192u;
            if (((uint32_t)eax) == 0xeu)
            {
                ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 3u));
            }
        }
    }
    else
    {
        eax = ((uint16_t *)esi)[(int32_t)((uint32_t)edx)];
        zf = ((uint16_t *)esi)[(int32_t)((uint32_t)edx)] == 0x191u;
        if (zf)
        {
            ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 1u));
        }
        else
        {
            if (((uint32_t)eax) == 0x4fu)
            {
                ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 8u));
            }
            else
            {
                if (((uint32_t)eax) == 0x179u)
                {
                    ecx = (ecx & 0xffffff00u) | ((uint8_t)(ecx | 4u));
                }
            }
        }
    }
    if (((int32_t)(((uint32_t)edx) + 1u)) < 32)
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_1010205e;
    }
    t1 = arg_0x28;
    t2 = arg_0x18;
    arg_0x28 = t1;
    t3 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)ecx)));
    t4 = arg_0x10;
    arg_0x20 = t3;
    t5 = arg_0x14;
    arg_0x18 = t2;
    t6 = arg_0xc;
    arg_0x14 = t5;
    t7 = arg_0x8;
    arg_0x10 = t4;
    t8 = arg_0x4;
    arg_0xc = t6;
    arg_0x8 = t7;
    arg_0x4 = t8;
    eax = t8;
    t9 = arg_0x4;
    if (arg7[(uint8_t)t9] > (uint8_t)arg_0x8)
    {
        ecx = (uint8_t)t9;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | arg_0x18;
        esi = ((uint32_t)in_esi & 0xffff0000u) | arg7[(uint8_t)t9];
        goto L_1010217a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg_0x14;
    ecx = (uint8_t)t9;
    edx = t9;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | arg_0x18;
    esi = ((uint32_t)in_esi & 0xffff0000u) | arg7[(uint8_t)t9];
    if ((ebx & 0x20u) == 0u)
    {
        goto L_10102129;
    }
    return (((uint32_t)eax) & 0xffffff00u) | (((uint8_t)edx) == 0x15u);
L_10102129:;
    if (((uint8_t)edx) != 0x14u)
    {
        goto L_10102140;
    }
    if ((ebx & 8u) == 0u)
    {
        goto L_10102140;
    }
    return (((uint32_t)eax) & 0xffffff00u) | ((((uint32_t)arg_0x20) >> 2u) & 1u);
L_10102140:;
    if ((ebx & 0x10u) == 0u)
    {
        goto L_1010215d;
    }
    if (((uint8_t)edx) != 0x17u)
    {
        goto L_10102150;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10102150:;
    return (((uint32_t)eax) & 0xffffff00u) | ((((uint32_t)arg_0x20) >> 3u) & 1u);
L_1010215d:;
    if (((uint8_t)edx) != 0x14u)
    {
        goto L_101021f1;
    }
    if ((ebx & 4u) == 0u)
    {
        goto L_101021f1;
    }
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101021af;
    }
    if (((uint32_t)arg_0x20) & 1u)
    {
        goto L_101021ba;
    }
L_1010217a:;
    t10 = arg_0xc;
    if (arg7[(uint8_t)t10] > (uint8_t)arg_0x10)
    {
        cf = arg7[(uint8_t)t10] < arg_0x10;
        pf = PARITY((uint8_t)(arg7[(uint8_t)t10] - arg_0x10));
        zf = ((uint16_t)(arg7[(uint8_t)t10] - arg_0x10)) == 0u;
        sf = ((int16_t)(arg7[(uint8_t)t10] - arg_0x10)) < 0;
        of = ((arg7[(uint8_t)t10] ^ arg_0x10) & (arg7[(uint8_t)t10] ^ ((uint16_t)(arg7[(uint8_t)t10] - arg_0x10)))) >> 0xfu;
        goto L_101021d4;
    }
    eax = (uint8_t)t10;
    edx = t10;
    if ((ebx & 0x20u) != 0u)
    {
        goto L_10102208;
    }
    if (((uint8_t)edx) != 0x14u)
    {
        goto L_101021f1;
    }
    if ((ebx & 8u) == 0u)
    {
        goto L_101021c0;
    }
    return (((uint32_t)eax) & 0xffffff00u) | ((((uint32_t)arg_0x20) >> 2u) & 1u);
L_101021af:;
    if (((uint8_t)((uint32_t)eax)) != 2u)
    {
        goto L_1010217a;
    }
    if ((((uint32_t)arg_0x20) & 2u) == 0u)
    {
        goto L_1010217a;
    }
L_101021ba:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101021c0:;
    if ((ebx & 4u) == 0u)
    {
        goto L_101021f1;
    }
    if (arg_0x14 != 1u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg_0x14;
        goto L_101021f7;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg_0x14;
    if (((uint32_t)arg_0x20) & 1u)
    {
        goto L_10102202;
    }
    cf = 0u;
    pf = PARITY(((uint32_t)arg_0x20) & 1u);
    zf = !(((uint32_t)arg_0x20) & 1u);
    sf = ((int8_t)(((uint32_t)arg_0x20) & 1u)) < 0;
    of = 0u;
L_101021d4:;
    if (((1u << (ecx & 0x1fu)) & arg9) == 0u)
    {
        eax = arg9;
        goto L_10102208;
    }
    if ((uint8_t)arg_0x8 < 0x63u)
    {
        eax = arg9;
        goto L_10102208;
    }
    if (((uint16_t)((uint32_t)esi)) > (uint16_t)arg_0x28)
    {
        eax = arg9;
        goto L_10102208;
    }
    eax = arg9;
L_101021f1:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101021f7:;
    if (((uint8_t)((uint32_t)eax)) != 2u)
    {
        cf = ((uint8_t)((uint32_t)eax)) < 2u;
        pf = PARITY((uint8_t)(((uint8_t)((uint32_t)eax)) - 2u));
        zf = ((uint8_t)(((uint8_t)((uint32_t)eax)) - 2u)) == 0u;
        sf = ((int8_t)(((uint8_t)((uint32_t)eax)) - 2u)) < 0;
        of = ((((uint8_t)((uint32_t)eax)) ^ 2u) & (((uint8_t)((uint32_t)eax)) ^ ((uint8_t)(((uint8_t)((uint32_t)eax)) - 2u)))) >> 7u;
        goto L_101021d4;
    }
    if ((((uint32_t)arg_0x20) & 2u) == 0u)
    {
        cf = 0u;
        pf = PARITY(((uint32_t)arg_0x20) & 2u);
        zf = (((uint32_t)arg_0x20) & 2u) == 0u;
        sf = ((int8_t)(((uint32_t)arg_0x20) & 2u)) < 0;
        of = 0u;
        goto L_101021d4;
    }
L_10102202:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10102208:;
    return ((uint32_t)eax) & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) CheckUse_i_inner_step((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13))
