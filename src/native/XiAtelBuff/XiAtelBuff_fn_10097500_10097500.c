/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10097500_10097500.h"

uint32_t XiAtelBuff_fn_10097500(struct XiAtelBuff *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg1 != 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100976ec;
    }
    if (((self->field_0x124) & 0x4000000u) == 0u)
    {
        esi = (self->field_0x124);
        goto L_10097521;
    }
    return (arg1 & 0xffffff00u) | 0x8eu;
L_10097521: ;
    if ((esi & 0x10000000u) == 0u) goto L_1009752f;
    return (arg1 & 0xffffff00u) | 0x8fu;
L_1009752f: ;
    if ((self->field_0x210) == 0u) goto L_1009753f;
    return (arg1 & 0xffffff00u) | 0xabu;
L_1009753f: ;
    if ((self->field_0x1ff) < 2u)
    {
        edx = (in_edx & 0xffffff00u) | (self->field_0x1ff);
        goto L_100975ef;
    }
    edx = (in_edx & 0xffffff00u) | (self->field_0x1ff);
    if ((uint8_t)edx > 0x63u) goto L_100975ef;
    if ((uint8_t)edx < 0x28u) goto L_10097565;
    if ((uint8_t)edx <= 0x2bu) goto L_100975ef;
L_10097565: ;
    if ((self->field_0x294) != 0u)
    {
        eax = (self->field_0x294);
    }
    else
    {
        if ((uint8_t)edx > 6u)
        {
            eax = 0u;
        }
        else
        {
            eax = (uint8_t)edx - 1u;
        }
    }
    if (eax - 1u > 6u)
    {
        eax = eax - 1u;
        goto L_100975c6;
    }
    eax = eax - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100976f4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1009758fu: goto L_1009758f;
    case 0x10097593u: goto L_10097593;
    case 0x10097597u: goto L_10097597;
    case 0x1009759bu: goto L_1009759b;
    case 0x1009759fu: goto L_1009759f;
    case 0x100975a3u: goto L_100975a3;
    case 0x100975b7u: goto L_100975b7;
    default: XI_TRAP(0x10097588u, "switch");
    }
    return 0;
L_1009758f: ;
    eax = (eax & 0xffffff00u) | 0x9eu;
L_100975ca: ;
    if ((uint8_t)edx - 0x20u > 7u)
    {
        edx = (uint8_t)edx;
        goto L_100976f0;
    }
    ecx = (uint8_t)edx - 0x20u;
    edx = (uint8_t)edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10097710u + ecx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100975e3u: goto L_100975e3;
    case 0x100975e9u: goto L_100975e9;
    default: XI_TRAP(0x100975dcu, "switch");
    }
    return 0;
L_10097593: ;
    eax = (eax & 0xffffff00u) | 0x9fu;
    goto L_100975ca;
L_10097597: ;
    eax = (eax & 0xffffff00u) | 0xa0u;
    goto L_100975ca;
L_1009759b: ;
    eax = (eax & 0xffffff00u) | 0xa3u;
    goto L_100975ca;
L_1009759f: ;
    eax = (eax & 0xffffff00u) | 0xa4u;
    goto L_100975ca;
L_100975a3: ;
    eax = (((self->field_0x29c) & 0xffffff00u) | (self->field_0x29c) != 0u) * 2u + 0xa3u;
    goto L_100975ca;
L_100975b7: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(((self->field_0x29c) != 0u) + 0xa4u);
    goto L_100975ca;
L_100975c6: ;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    goto L_100975ca;
L_100975e3: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xa6u;
L_100975e9: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xa7u;
L_100975ef: ;
    if ((esi & 0x400000u) == 0u) goto L_10097632;
    if (((self->field_0x78) & 0xff000000u) != 0x1000000u)
    {
        eax = (self->field_0x78) & 0xff000000u;
        goto L_1009762c;
    }
    eax = (self->field_0x78) & 0xff000000u;
    if ((esi >> 1u & 7u) == 5u) goto L_10097626;
    esi = (esi >> 1u & 7u) - 5u;
    if (esi == 1u) goto L_10097620;
    esi = esi - 1u;
    if (esi != 1u) goto L_100976ec;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xb0u;
L_10097620: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xafu;
L_10097626: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xaeu;
L_1009762c: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0x90u;
L_10097632: ;
    if (((self->field_0x12c) & 0x40000u) != 0u)
    {
        eax = arg1;
        goto L_10097656;
    }
    if (((self->field_0x128) >> 0xbu & 7u) == 0u)
    {
        eax = (self->field_0x128) >> 0xbu & 7u;
        goto L_10097656;
    }
    eax = (self->field_0x128) >> 0xbu & 7u;
    *out_edx = edx;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1035b61cu + eax));
L_10097656: ;
    if ((self->field_0x1da) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x1da);
        goto L_10097666;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x1da);
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0x94u;
L_10097666: ;
    if (((self->field_0x140) & 8u) == 0u) goto L_10097675;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xacu;
L_10097675: ;
    if ((esi & 0x200000u) == 0u) goto L_10097683;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0x9du;
L_10097683: ;
    if ((esi & 0x100000u) == 0u) goto L_10097691;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0x91u;
L_10097691: ;
    if (((self->field_0x130) & 0x800000u) == 0u)
    {
        eax = (self->field_0x130);
        goto L_100976a4;
    }
    eax = (self->field_0x130);
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xa8u;
L_100976a4: ;
    if (!(eax >> 0xeu & 1u)) goto L_100976b4;
    edx = eax >> 0xeu;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0x93u;
L_100976b4: ;
    if (!(eax >> 0xcu & 1u))
    {
        edx = eax >> 0xcu;
        goto L_100976d2;
    }
    edx = eax >> 0xcu;
    *out_edx = edx;
    return (-((self->field_0x78) & 0xff000000u) & 0xffffff00u) | (uint8_t)((-(((self->field_0x78) & 0xff000000u) != 0u) & 0xfu) + 0xa2u);
L_100976d2: ;
    if (!(eax >> 0xdu & 1u)) goto L_100976df;
    eax = eax >> 0xdu;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 0xa1u;
L_100976df: ;
    if (((self->field_0x128) >> 8u & 2u) != 0u)
    {
        eax = ((self->field_0x128) & 0xffffff00u) | 0x9cu;
        goto L_100976f0;
    }
    eax = ((self->field_0x128) & 0xffffff00u) | 0x9cu;
L_100976ec: ;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
L_100976f0: ;
    *out_edx = edx;
    return eax;
    return eax;
}
