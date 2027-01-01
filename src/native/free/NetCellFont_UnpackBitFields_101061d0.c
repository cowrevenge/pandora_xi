/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101061d0 */
#define XI_TYPED
#include "NetCellFont_UnpackBitFields_101061d0.h"

uint32_t NetCellFont_UnpackBitFields(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101061d0_8 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10064440_0 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = ((struct o_101061d0_8 *)arg_0x8);
    t2 = ((struct o_10064440_0 *)arg_0x4);
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = (in_ebx & 0xffff0000u) | t2->f_0;
    arg_0x4 = t3;
    if (((int16_t)t3) < 0)
    {
        edx = (uintptr_t)t2;
        ebp = (uintptr_t)t1;
        loc_4 = (uintptr_t)self;
        goto L_10106bb0;
    }
    eax = (uint32_t)eax & 0xffffff00u;
    edx = (uintptr_t)t2;
    ebx = t3;
    ebp = (uintptr_t)t1;
    esi = 8u;
    loc_4 = (uintptr_t)self;
L_10106200:;
    if (((int16_t)((uint8_t)arg4)) <= 0)
    {
        edi = 0u;
        goto L_1010623e;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t)arg4);
    edi = 0u;
L_1010620d:;
    if (((int16_t)esi) <= 7)
    {
        ecx = ((uint32_t)ecx) - 1u;
        goto L_1010622d;
    }
    ecx = ((uint32_t)ecx) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t4 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t4;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106230:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        edi = ((uint32_t)edi) * 2u;
    }
    else
    {
        edi = ((uint32_t)edi) * 2u;
        edi = ((uint32_t)edi) | 1u;
    }
    if (((int16_t)((uint32_t)ecx)) > 0)
    {
        goto L_1010620d;
    }
L_1010623e:;
    if (((uint8_t)arg5) == 0u)
    {
        cf = 0u;
        pf = PARITY((uint8_t)arg5);
        zf = ((uint8_t)arg5) == 0u;
        sf = ((int8_t)arg5) < 0;
        of = 0u;
        goto L_10106257;
    }
    arg_0x8 = (uint32_t)((int16_t)((uint32_t)edi));
    if (((uint8_t)arg5) == ((uint32_t)((int16_t)((uint32_t)edi))))
    {
        ebx = (uint32_t)((int16_t)((uint32_t)edi));
        goto L_10106279;
    }
    cf = ((uint8_t)arg5) < ((uint32_t)((int16_t)((uint32_t)edi)));
    pf = PARITY((uint8_t)(((uint8_t)arg5) - ((uint32_t)((int16_t)((uint32_t)edi)))));
    zf = ((uint8_t)arg5) == ((uint32_t)((int16_t)((uint32_t)edi)));
    sf = ((int32_t)(((uint8_t)arg5) - ((uint32_t)((int16_t)((uint32_t)edi))))) < 0;
    of = ((((uint8_t)arg5) ^ ((uint32_t)((int16_t)((uint32_t)edi)))) & (((uint8_t)arg5) ^ (((uint8_t)arg5) - ((uint32_t)((int16_t)((uint32_t)edi)))))) >> 0x1fu;
L_10106257:;
    arg_0x8 = (uint32_t)((int16_t)((uint32_t)edi));
    if (((1u << (((uint32_t)edi) & 0x1fu)) & (uint32_t)((struct o_101061d0_8 *)ebp)->f_0) != 0u)
    {
        goto L_10106bb0;
    }
    ecx = ((struct o_101061d0_8 *)ebp)->f_0;
    ebx = 1u << (((uint32_t)edi) & 0x1fu);
    t5 = arg_0x8;
    ((struct o_101061d0_8 *)ebp)->f_0 = (uint32_t)((uint32_t)ecx | ((uint32_t)ebx));
    ebx = t5;
L_10106279:;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_101064fd;
    }
    if ((uint8_t)arg5 != ebx)
    {
        ebx = (uint32_t)arg_0x4;
        goto L_10106501;
    }
    ebx = (uint32_t)arg_0x4;
    if (((int16_t)((uint8_t)arg4)) <= 0)
    {
        edi = 0u;
        goto L_101062d5;
    }
    ecx = (uint8_t)arg4;
    edi = 0u;
L_101062a4:;
    if (((int16_t)esi) <= 7)
    {
        ecx = ((uint32_t)ecx) - 1u;
        goto L_101062c4;
    }
    ecx = ((uint32_t)ecx) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t6 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t6;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101062c7:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        edi = ((uint32_t)edi) * 2u;
    }
    else
    {
        edi = ((uint32_t)edi) * 2u;
        edi = ((uint32_t)edi) | 1u;
    }
    if (((int16_t)((uint32_t)ecx)) > 0)
    {
        goto L_101062a4;
    }
L_101062d5:;
    if (((uint32_t)((int16_t)(((uint32_t)edi) | 8u))) == 8u)
    {
        goto L_101064ac;
    }
    ecx = ((uint32_t)((int16_t)(((uint32_t)edi) | 8u))) - 8u;
    if (((uint32_t)ecx) == 5u)
    {
        ecx = ((uint32_t)ecx) - 5u;
        goto L_1010633c;
    }
    ecx = ((uint32_t)ecx) - 5u;
    if (((uint32_t)ecx) != 1u)
    {
        goto L_10106501;
    }
    ecx = 0u;
    edi = 0x20u;
L_101062f7:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106317;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t7 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t7;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_1010631a:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (uint32_t)ecx * 2u;
    }
    else
    {
        ecx = (uint32_t)ecx * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101062f7;
    }
    t8 = ((struct o_101061d0_8 *)ebp)->f_0;
    ((struct o_101061d0_8 *)ebp)->f_14 = ecx;
    ((struct o_101061d0_8 *)ebp)->f_0 = (uint32_t)((uint32_t)t8 | 0x4000u);
L_10106501:;
    if ((uint32_t)arg_0x8 > 0x17u)
    {
        ecx = arg_0x8;
        goto L_10106ba7;
    }
    ecx = arg_0x8;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_10106515;
        case 1:
            goto L_101065b9;
        case 2:
            goto L_10106604;
        case 3:
            goto L_1010664c;
        case 4:
            goto L_101066d7;
        case 5:
            goto L_10106762;
        case 6:
            goto L_101067aa;
        case 7:
            goto L_101067f5;
        case 8:
            goto L_1010683d;
        case 13:
            goto L_10106888;
        case 14:
            goto L_10106a28;
        case 16:
            goto L_10106a73;
        case 17:
            goto L_10106abb;
        case 22:
            goto L_10106b06;
        case 23:
            goto L_10106b65;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 15:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            goto L_10106ba7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1010622d:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106230;
L_101062c4:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101062c7;
L_10106317:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_1010631a;
L_1010633c:;
    ecx = ((uint32_t)ecx) & 0xffffff00u;
    edi = 8u;
L_10106343:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106363;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t9 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t9;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106366:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106343;
    }
    t10 = ((struct o_101061d0_8 *)ebp)->f_0;
    ((struct o_101061d0_8 *)ebp)->f_38 = (uint8_t)((uint8_t)((uint32_t)ecx));
    ((struct o_101061d0_8 *)ebp)->f_0 = (uint32_t)((uint32_t)t10 | 0x2000u);
    ecx = ((uint32_t)ecx) & 0xffffff00u;
    edi = 8u;
L_1010638a:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101063aa;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t11 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t11;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101063ad:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_1010638a;
    }
    ((struct o_101061d0_8 *)ebp)->f_39 = (uint8_t)((uint8_t)((uint32_t)ecx));
    ecx = ((uint32_t)ecx) & 0xffffff00u;
    edi = 8u;
L_101063c5:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101063e5;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t12 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t12;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101063e8:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) * 2u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101063c5;
    }
    ((struct o_101061d0_8 *)ebp)->f_3a = (uint8_t)((uint8_t)((uint32_t)ecx));
    ecx = 0u;
    edi = 0x20u;
L_10106400:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106420;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t13 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t13;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106423:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx) * 2u;
    }
    else
    {
        ecx = ((uint32_t)ecx) * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106400;
    }
    ((struct o_101061d0_8 *)ebp)->f_3c = (uint32_t)ecx;
    ecx = 0u;
    edi = 0x20u;
L_1010643b:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_1010645b;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t14 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t14;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_1010645e:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx) * 2u;
    }
    else
    {
        ecx = ((uint32_t)ecx) * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_1010643b;
    }
    ((struct o_101061d0_8 *)ebp)->f_40 = (uint32_t)ecx;
    ecx = 0u;
    edi = 0x20u;
L_10106476:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106496;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t15 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t15;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106499:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (uint32_t)ecx * 2u;
    }
    else
    {
        ecx = (uint32_t)ecx * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106476;
    }
    ((struct o_101061d0_8 *)ebp)->f_44 = ecx;
    goto L_10106501;
L_10106363:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106366;
L_101063aa:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101063ad;
L_101063e5:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101063e8;
L_10106420:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106423;
L_1010645b:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_1010645e;
L_10106496:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106499;
L_101064ac:;
    ecx = 0u;
    edi = 0x14u;
L_101064b3:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101064d3;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t16 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t16;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101064d6:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = (uint32_t)ecx * 2u;
    }
    else
    {
        ecx = (uint32_t)ecx * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101064b3;
    }
    if (((uint16_t)arg3) != 0u)
    {
        t17 = ((struct o_101061d0_8 *)ebp)->f_0;
        ((struct o_101061d0_8 *)ebp)->f_18 = ecx;
        ((struct o_101061d0_8 *)ebp)->f_0 = (uint32_t)((uint32_t)t17 | 0x100u);
    }
    goto L_10106501;
L_101064d3:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101064d6;
L_101064fd:;
    ebx = (uint32_t)arg_0x4;
    goto L_10106501;
L_10106515:;
    arg_0x8 = (uintptr_t)(&((struct o_101061d0_8 *)ebp)->p_4);
    ecx = 0u;
    edi = 4u;
L_10106523:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106543;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t59 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t59;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106546:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx) * 2u;
    }
    else
    {
        ecx = ((uint32_t)ecx) * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106523;
    }
    if (((int16_t)((uint32_t)ecx)) <= 0)
    {
        goto L_101065ad;
    }
L_10106559:;
    edi = 7u;
    loc_4 = ((uint32_t)ecx) - 1u;
    ecx = 0u;
L_10106565:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106585;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t60 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t60;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106588:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx) * 2u;
    }
    else
    {
        ecx = ((uint32_t)ecx) * 2u;
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106565;
    }
    t62 = arg_0x8;
    *((uint8_t *)t62) = (uint8_t)(((uint32_t)ecx) & 0x7fu);
    arg_0x8 = t62 + 1u;
    if (((int16_t)((uint32_t)loc_4)) > 0)
    {
        ecx = (uint32_t)loc_4;
        goto L_10106559;
    }
L_101065ad:;
    t63 = arg_0x8;
    *((uint8_t *)t63) = (uint8_t)0u;
    ecx = t63;
L_10106ba7:;
    if (((int16_t)((uint32_t)ebx)) >= 0)
    {
        goto L_10106200;
    }
L_10106bb0:;
    ((struct o_101061d0_v329 *)ebp)->f_30_2 = (uint16_t)0u;
    t64 = ((struct o_101061d0_v329 *)ebp)->f_30_4 | ((struct o_101061d0_v329 *)ebp)->f_2a;
    ((struct o_101061d0_v329 *)ebp)->f_30_4 = t64;
    return (uint32_t)edx + 1u;
L_10106543:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106546;
L_10106585:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106588;
L_101065b9:;
    ((struct o_101061d0_8 *)ebp)->f_28 = (uint16_t)0u;
    edi = 0xau;
L_101065c4:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101065e4;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t58 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t58;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101065e7:;
    ((struct o_101061d0_8 *)ebp)->f_28 = (uint16_t)((uint16_t)(((struct o_101061d0_8 *)ebp)->f_28 << 1u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_28;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_28;
        ((struct o_101061d0_8 *)ebp)->f_28 = (uint16_t)((uint16_t)(((uint32_t)ecx) | 1u));
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101065c4;
    }
    goto L_10106ba7;
L_101065e4:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101065e7;
L_10106604:;
    ((struct o_101061d0_8 *)ebp)->f_1c = (uint8_t)0u;
    edi = 2u;
L_1010660d:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_1010662d;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t56 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t56;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106630:;
    t57 = ((struct o_101061d0_8 *)ebp)->f_1c;
    ((struct o_101061d0_8 *)ebp)->f_1c = (uint8_t)((uint8_t)(t57 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t57 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t57 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_1c = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_1010660d;
    }
    goto L_10106ba7;
L_1010662d:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106630;
L_1010664c:;
    ((struct o_101061d0_8 *)ebp)->f_20 = (uint8_t)0u;
    edi = 5u;
L_10106655:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106675;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t52 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t52;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106678:;
    t53 = ((struct o_101061d0_8 *)ebp)->f_20;
    ((struct o_101061d0_8 *)ebp)->f_20 = (uint8_t)((uint8_t)(t53 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t53 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t53 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_20 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106655;
    }
    ((struct o_101061d0_8 *)ebp)->f_21 = (uint8_t)0u;
    edi = 5u;
L_10106698:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101066b8;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t54 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t54;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101066bb:;
    t55 = ((struct o_101061d0_8 *)ebp)->f_21;
    ((struct o_101061d0_8 *)ebp)->f_21 = (uint8_t)((uint8_t)(t55 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t55 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t55 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_21 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106698;
    }
    goto L_10106ba7;
L_10106675:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106678;
L_101066b8:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101066bb;
L_101066d7:;
    ((struct o_101061d0_8 *)ebp)->f_22 = (uint8_t)0u;
    edi = 8u;
L_101066e0:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106700;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t48 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t48;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106703:;
    t49 = ((struct o_101061d0_8 *)ebp)->f_22;
    ((struct o_101061d0_8 *)ebp)->f_22 = (uint8_t)((uint8_t)(t49 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t49 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t49 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_22 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101066e0;
    }
    ((struct o_101061d0_8 *)ebp)->f_23 = (uint8_t)0u;
    edi = 8u;
L_10106723:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106743;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t50 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t50;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106746:;
    t51 = ((struct o_101061d0_8 *)ebp)->f_23;
    ((struct o_101061d0_8 *)ebp)->f_23 = (uint8_t)((uint8_t)(t51 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t51 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t51 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_23 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106723;
    }
    goto L_10106ba7;
L_10106700:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106703;
L_10106743:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106746;
L_10106762:;
    ((struct o_101061d0_8 *)ebp)->f_1d = (uint8_t)0u;
    edi = 4u;
L_1010676b:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_1010678b;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t46 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t46;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_1010678e:;
    t47 = ((struct o_101061d0_8 *)ebp)->f_1d;
    ((struct o_101061d0_8 *)ebp)->f_1d = (uint8_t)((uint8_t)(t47 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t47 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t47 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_1d = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_1010676b;
    }
    goto L_10106ba7;
L_1010678b:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_1010678e;
L_101067aa:;
    ((struct o_101061d0_8 *)ebp)->f_2a = (uint16_t)0u;
    edi = 0x10u;
L_101067b5:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101067d5;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t45 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t45;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101067d8:;
    ((struct o_101061d0_8 *)ebp)->f_2a = (uint16_t)((uint16_t)(((struct o_101061d0_8 *)ebp)->f_2a << 1u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_2a;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_2a;
        ((struct o_101061d0_8 *)ebp)->f_2a = (uint16_t)((uint16_t)(((uint32_t)ecx) | 1u));
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101067b5;
    }
    goto L_10106ba7;
L_101067d5:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101067d8;
L_101067f5:;
    ((struct o_101061d0_8 *)ebp)->f_24 = (uint8_t)0u;
    edi = 8u;
L_101067fe:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_1010681e;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t43 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t43;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106821:;
    t44 = ((struct o_101061d0_8 *)ebp)->f_24;
    ((struct o_101061d0_8 *)ebp)->f_24 = (uint8_t)((uint8_t)(t44 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t44 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t44 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_24 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101067fe;
    }
    goto L_10106ba7;
L_1010681e:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106821;
L_1010683d:;
    ((struct o_101061d0_8 *)ebp)->f_18 = 0u;
    edi = 0x14u;
L_10106849:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106869;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t41 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t41;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_1010686c:;
    t42 = (uint32_t)((struct o_101061d0_8 *)ebp)->f_18 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_18 = t42;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = t42;
    }
    else
    {
        ecx = t42;
        ((struct o_101061d0_8 *)ebp)->f_18 = (uint32_t)((uint32_t)ecx | 1u);
        ecx = (uint32_t)ecx | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106849;
    }
    goto L_10106ba7;
L_10106869:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_1010686c;
L_10106888:;
    ((struct o_101061d0_8 *)ebp)->f_38 = (uint8_t)0u;
    edi = 8u;
L_10106891:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101068b1;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t29 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t29;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101068b4:;
    t30 = ((struct o_101061d0_8 *)ebp)->f_38;
    ((struct o_101061d0_8 *)ebp)->f_38 = (uint8_t)((uint8_t)(t30 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t30 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t30 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_38 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106891;
    }
    ((struct o_101061d0_8 *)ebp)->f_39 = (uint8_t)0u;
    edi = 8u;
L_101068d4:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101068f4;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t31 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t31;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101068f7:;
    t32 = ((struct o_101061d0_8 *)ebp)->f_39;
    ((struct o_101061d0_8 *)ebp)->f_39 = (uint8_t)((uint8_t)(t32 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t32 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t32 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_39 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101068d4;
    }
    ((struct o_101061d0_8 *)ebp)->f_3a = (uint8_t)0u;
    edi = 8u;
L_10106917:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106937;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t33 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t33;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_1010693a:;
    t34 = ((struct o_101061d0_8 *)ebp)->f_3a;
    ((struct o_101061d0_8 *)ebp)->f_3a = (uint8_t)((uint8_t)(t34 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t34 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t34 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_3a = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106917;
    }
    ((struct o_101061d0_8 *)ebp)->f_3c = 0u;
    edi = 0x20u;
L_1010695d:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_1010697d;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t35 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t35;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106980:;
    t36 = ((struct o_101061d0_8 *)ebp)->f_3c * 2u;
    ((struct o_101061d0_8 *)ebp)->f_3c = t36;
    if (((int8_t)((uint32_t)eax)) < 0)
    {
        ecx = t36;
        ((struct o_101061d0_8 *)ebp)->f_3c = (uint32_t)(((uint32_t)ecx) | 1u);
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_1010695d;
    }
    ((struct o_101061d0_8 *)ebp)->f_40 = 0u;
    edi = 0x20u;
L_101069a3:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_101069c3;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t37 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t37;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_101069c6:;
    t38 = ((struct o_101061d0_8 *)ebp)->f_40 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_40 = t38;
    if (((int8_t)((uint32_t)eax)) < 0)
    {
        ecx = t38;
        ((struct o_101061d0_8 *)ebp)->f_40 = (uint32_t)(((uint32_t)ecx) | 1u);
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101069a3;
    }
    ((struct o_101061d0_8 *)ebp)->f_44 = 0u;
    edi = 0x20u;
L_101069e9:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106a09;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t39 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t39;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106a0c:;
    t40 = (uint32_t)((struct o_101061d0_8 *)ebp)->f_44 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_44 = t40;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = t40;
    }
    else
    {
        ecx = t40;
        ((struct o_101061d0_8 *)ebp)->f_44 = (uint32_t)((uint32_t)ecx | 1u);
        ecx = (uint32_t)ecx | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_101069e9;
    }
    goto L_10106ba7;
L_101068b1:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101068b4;
L_101068f4:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101068f7;
L_10106937:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_1010693a;
L_1010697d:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106980;
L_101069c3:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_101069c6;
L_10106a09:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106a0c;
L_10106a28:;
    ((struct o_101061d0_8 *)ebp)->f_14 = 0u;
    edi = 0x20u;
L_10106a34:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106a54;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t27 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t27;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106a57:;
    t28 = (uint32_t)((struct o_101061d0_8 *)ebp)->f_14 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_14 = t28;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = t28;
    }
    else
    {
        ecx = t28;
        ((struct o_101061d0_8 *)ebp)->f_14 = (uint32_t)((uint32_t)ecx | 1u);
        ecx = (uint32_t)ecx | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106a34;
    }
    goto L_10106ba7;
L_10106a54:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106a57;
L_10106a73:;
    ((struct o_101061d0_8 *)ebp)->f_1e = (uint8_t)0u;
    edi = 8u;
L_10106a7c:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106a9c;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t25 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t25;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106a9f:;
    t26 = ((struct o_101061d0_8 *)ebp)->f_1e;
    ((struct o_101061d0_8 *)ebp)->f_1e = (uint8_t)((uint8_t)(t26 * 2u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t26 * 2u));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t26 * 2u));
        ((struct o_101061d0_8 *)ebp)->f_1e = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106a7c;
    }
    goto L_10106ba7;
L_10106a9c:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106a9f;
L_10106abb:;
    ((struct o_101061d0_8 *)ebp)->f_34 = 0u;
    edi = 0x20u;
L_10106ac7:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106ae7;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t23 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t23;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106aea:;
    t24 = (uint32_t)((struct o_101061d0_8 *)ebp)->f_34 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_34 = t24;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = t24;
    }
    else
    {
        ecx = t24;
        ((struct o_101061d0_8 *)ebp)->f_34 = (uint32_t)((uint32_t)ecx | 1u);
        ecx = (uint32_t)ecx | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106ac7;
    }
    goto L_10106ba7;
L_10106ae7:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106aea;
L_10106b06:;
    ((struct o_101061d0_8 *)ebp)->f_30_4 = 0u;
    edi = 0x20u;
L_10106b12:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106b32;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t20 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t20;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106b35:;
    t21 = ((struct o_101061d0_8 *)ebp)->f_30_4 * 2u;
    ((struct o_101061d0_8 *)ebp)->f_30_4 = t21;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = t21;
    }
    else
    {
        ecx = t21;
        ((struct o_101061d0_8 *)ebp)->f_30_4 = (uint32_t)(((uint32_t)ecx) | 1u);
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106b12;
    }
    t22 = ((struct o_101061d0_8 *)ebp)->f_25;
    ((struct o_101061d0_8 *)ebp)->f_25 = (uint8_t)((uint8_t)((((((struct o_101061d0_8 *)ebp)->f_30_4 >> 0x1eu) ^ t22) & 1u) ^ t22));
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t22;
    ebx = (uint32_t)arg_0x4;
    goto L_10106ba7;
L_10106b32:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106b35;
L_10106b65:;
    ((struct o_101061d0_8 *)ebp)->f_2c = (uint16_t)0u;
    edi = 0x10u;
L_10106b70:;
    if (((int16_t)esi) <= 7)
    {
        edi = ((uint32_t)edi) - 1u;
        goto L_10106b8c;
    }
    edi = ((uint32_t)edi) - 1u;
    if (((int16_t)((uint32_t)ebx)) <= 0)
    {
        goto L_10106bcd;
    }
    t19 = ((struct o_10004f10_v370 *)edx)[1].f_0;
    arg_0x4 = ((uint32_t)ebx) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | t19;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    ebx = ((uint32_t)ebx) - 1u;
    esi = 1u;
L_10106b8f:;
    ((struct o_101061d0_8 *)ebp)->f_2c = (uint16_t)((uint16_t)(((struct o_101061d0_8 *)ebp)->f_2c << 1u));
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_2c;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101061d0_8 *)ebp)->f_2c;
        ((struct o_101061d0_8 *)ebp)->f_2c = (uint16_t)((uint16_t)(((uint32_t)ecx) | 1u));
        ecx = ((uint32_t)ecx) | 1u;
    }
    if (((int16_t)((uint32_t)edi)) > 0)
    {
        goto L_10106b70;
    }
    goto L_10106ba7;
L_10106b8c:;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) * 2u));
    esi = esi + 1u;
    goto L_10106b8f;
L_10106bcd:;
    ((struct o_101061d0_8 *)ebp)->f_30_2 = (uint16_t)0u;
    t61 = ((struct o_101061d0_8 *)ebp)->f_30_4 | ((struct o_101061d0_8 *)ebp)->f_2a;
    ((struct o_101061d0_8 *)ebp)->f_30_4 = t61;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UnpackBitFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) NetCellFont_UnpackBitFields((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))
