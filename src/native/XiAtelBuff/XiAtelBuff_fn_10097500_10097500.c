/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097500 */
#define XI_TYPED
#include "XiAtelBuff_fn_10097500_10097500.h"

uintptr_t XiAtelBuff_fn_10097500(struct o_10097500_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100976ec;
    }
    if (((uint32_t)self->a_0[2].f_34_4 & 0x4000000u) == 0u)
    {
        esi = self->a_0[2].f_34_4;
        goto L_10097521;
    }
    return (arg1 & 0xffffff00u) | 0x8eu;
L_10097521:;
    if (((uint32_t)esi & 0x10000000u) == 0u)
    {
        goto L_1009752f;
    }
    return (arg1 & 0xffffff00u) | 0x8fu;
L_1009752f:;
    if (self->f_210_2 == 0u)
    {
        goto L_1009753f;
    }
    return (arg1 & 0xffffff00u) | 0xabu;
L_1009753f:;
    if (self->f_1ff_1 < 2u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_1ff_1;
        goto L_100975ef;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_1ff_1;
    if (((uint8_t)edx) > 0x63u)
    {
        goto L_100975ef;
    }
    if (((uint8_t)edx) < 0x28u)
    {
        goto L_10097565;
    }
    if (((uint8_t)edx) <= 0x2bu)
    {
        goto L_100975ef;
    }
L_10097565:;
    if (self->f_294 != 0u)
    {
        eax = self->f_294;
    }
    else
    {
        if (((uint8_t)edx) > 6u)
        {
            eax = 0u;
        }
        else
        {
            eax = ((uint8_t)edx) - 1u;
        }
    }
    if ((((uint32_t)eax) - 1u) > 6u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100975c6;
    }
    eax = ((uint32_t)eax) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1009758f;
        case 1:
            goto L_10097593;
        case 2:
            goto L_10097597;
        case 3:
            goto L_1009759b;
        case 4:
            goto L_1009759f;
        case 5:
            goto L_100975a3;
        case 6:
            goto L_100975b7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009758f:;
    eax = (((uint32_t)eax) & 0xffffff00u) | 0x9eu;
L_100975ca:;
    if ((((uint8_t)edx) - 0x20u) > 7u)
    {
        edx = (uint8_t)edx;
        goto L_100976f0;
    }
    ecx = ((uint8_t)edx) - 0x20u;
    edx = (uint8_t)edx;
    switch (ecx)
    {
        case 0:
            ;
        case 2:
            ;
        case 4:
            ;
        case 6:
            goto L_100975e3;
        case 1:
            ;
        case 3:
            ;
        case 5:
            ;
        case 7:
            goto L_100975e9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10097593:;
    eax = (((uint32_t)eax) & 0xffffff00u) | 0x9fu;
    goto L_100975ca;
L_10097597:;
    eax = (((uint32_t)eax) & 0xffffff00u) | 0xa0u;
    goto L_100975ca;
L_1009759b:;
    eax = (((uint32_t)eax) & 0xffffff00u) | 0xa3u;
    goto L_100975ca;
L_1009759f:;
    eax = (((uint32_t)eax) & 0xffffff00u) | 0xa4u;
    goto L_100975ca;
L_100975a3:;
    eax = (((self->f_29c & 0xffffff00u) | (self->f_29c != 0u)) * 2u) + 0xa3u;
    goto L_100975ca;
L_100975b7:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)((self->f_29c != 0u) + 0xa4u));
    goto L_100975ca;
L_100975c6:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
    goto L_100975ca;
L_100975e3:;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 0xa6u;
L_100975e9:;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 0xa7u;
L_100975ef:;
    if (((uint32_t)esi & 0x400000u) == 0u)
    {
        goto L_10097632;
    }
    if (((uint32_t)self->a_0[1].f_0_4 & 0xff000000u) != 0x1000000u)
    {
        eax = (uint32_t)self->a_0[1].f_0_4 & 0xff000000u;
        goto L_1009762c;
    }
    eax = (uint32_t)self->a_0[1].f_0_4 & 0xff000000u;
    if ((((uint32_t)esi >> 1u) & 7u) == 5u)
    {
        goto L_10097626;
    }
    esi = (((uint32_t)esi >> 1u) & 7u) - 5u;
    if (((uint32_t)esi) == 1u)
    {
        goto L_10097620;
    }
    esi = ((uint32_t)esi) - 1u;
    if (((uint32_t)esi) != 1u)
    {
        goto L_100976ec;
    }
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0xb0u;
L_10097620:;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0xafu;
L_10097626:;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0xaeu;
L_1009762c:;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0x90u;
L_10097632:;
    if (((uint32_t)self->a_0[2].f_3c_4 & 0x40000u) != 0u)
    {
        eax = arg1;
        goto L_10097656;
    }
    if ((((uint32_t)self->a_0[2].f_38_4 >> 0xbu) & 7u) == 0u)
    {
        eax = ((uint32_t)self->a_0[2].f_38_4 >> 0xbu) & 7u;
        goto L_10097656;
    }
    eax = ((uint32_t)self->a_0[2].f_38_4 >> 0xbu) & 7u;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | g_1035b61c[(int32_t)((uint32_t)eax)];
L_10097656:;
    if (self->a_0[3].f_72_1 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->a_0[3].f_72_1;
        goto L_10097666;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->a_0[3].f_72_1;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0x94u;
L_10097666:;
    if ((self->a_0[2].f_50_1 & 8u) == 0u)
    {
        goto L_10097675;
    }
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0xacu;
L_10097675:;
    if (((uint32_t)esi & 0x200000u) == 0u)
    {
        goto L_10097683;
    }
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0x9du;
L_10097683:;
    if (((uint32_t)esi & 0x100000u) == 0u)
    {
        goto L_10097691;
    }
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0x91u;
L_10097691:;
    if (((uint32_t)self->a_0[2].f_40 & 0x800000u) == 0u)
    {
        eax = self->a_0[2].f_40;
        goto L_100976a4;
    }
    eax = self->a_0[2].f_40;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 0xa8u;
L_100976a4:;
    if (!(((uint32_t)eax >> 0xeu) & 1u))
    {
        goto L_100976b4;
    }
    edx = (uint32_t)eax >> 0xeu;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 0x93u;
L_100976b4:;
    if (!(((uint32_t)eax >> 0xcu) & 1u))
    {
        edx = (uint32_t)eax >> 0xcu;
        goto L_100976d2;
    }
    edx = (uint32_t)eax >> 0xcu;
    *out_edx = (uint32_t)edx;
    return ((-((uint32_t)self->a_0[1].f_0_4 & 0xff000000u)) & 0xffffff00u) | ((uint8_t)(((-(((uint32_t)self->a_0[1].f_0_4 & 0xff000000u) != 0u)) & 0xfu) + 0xa2u));
L_100976d2:;
    if (!(((uint32_t)eax >> 0xdu) & 1u))
    {
        goto L_100976df;
    }
    eax = (uint32_t)eax >> 0xdu;
    *out_edx = (uint32_t)edx;
    return (((uint32_t)eax) & 0xffffff00u) | 0xa1u;
L_100976df:;
    if ((((uint32_t)self->a_0[2].f_38_4 >> 8u) & 2u) != 0u)
    {
        eax = ((uint32_t)self->a_0[2].f_38_4 & 0xffffff00u) | 0x9cu;
        goto L_100976f0;
    }
    eax = ((uint32_t)self->a_0[2].f_38_4 & 0xffffff00u) | 0x9cu;
L_100976ec:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
L_100976f0:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10097500(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelBuff_fn_10097500((struct o_10097500_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
