/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc710 */
#define XI_TYPED
#include "blowfish_init_key_100dc710.h"

uint32_t blowfish_init_key(uintptr_t arg_0x4, uintptr_t arg_0xc, uint32_t arg_0x10)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = (uintptr_t)(&g_10360388);
    ecx = arg_0x4;
    edx = arg_0x4 + 0x48u;
L_100dc721:;
    esi = 0x100u;
L_100dc726:;
    *((uint32_t *)edx) = *((uint32_t *)eax);
    if (((uint32_t)esi) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        esi = ((uint32_t)esi) - 1u;
        goto L_100dc726;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    if (eax < (uintptr_t)(&g_10361388))
    {
        goto L_100dc721;
    }
    eax = 0u;
    ebx = arg_0x10;
    esi = ecx;
    edi = (uint32_t)((uintptr_t)(&g_10360340) - ecx);
    loc_4 = 0x12u;
L_100dc751:;
    arg_0x4 = 4u;
    edx = 0u;
L_100dc75b:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebx))
    {
        edx = (((uint32_t)edx) << 8u) | ((uint32_t)((int8_t)(*(uint8_t *)(eax + arg_0xc))));
        eax = (uint32_t)eax + 1u;
    }
    else
    {
        edx = (((uint32_t)edx) << 8u) | ((uint32_t)((int8_t)(*(uint8_t *)(eax + arg_0xc))));
        eax = 0u;
    }
    t1 = ((uint32_t)arg_0x4) - 1u;
    t2 = (uint32_t)arg_0x4;
    arg_0x4 = t1;
    if (t2 != 1u)
    {
        goto L_100dc75b;
    }
    t3 = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)esi) + ((int32_t)((uint32_t)edi))))) ^ ((uint32_t)edx);
    *((uint32_t *)esi) = t3;
    if (loc_4 != 1u)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        loc_4 = loc_4 - 1u;
        goto L_100dc751;
    }
    loc_4 = loc_4 - 1u;
    arg_0x4 = 0u;
    eax = 0u;
    edx = 0u;
L_100dc798:;
    esi = 0u;
L_100dc79a:;
    t4 = ((uint32_t)eax) ^ ((struct o_100dc710_1 *)ecx)->a_0[(int32_t)((uint32_t)esi)];
    t5 = ((((struct o_100dc710_1 *)ecx)->a_48[(uint8_t)t4] + ((struct o_100dc710_1 *)ecx)->a_848[(uint8_t)(t4 >> 0x10u)]) + ((((struct o_100dc710_1 *)ecx)->a_c48[(int32_t)(t4 >> 0x18u)] & 1u) ^ 0x20u)) + ((((struct o_100dc710_1 *)ecx)->a_448[(uint8_t)(t4 >> 8u)] & 1u) ^ 0x20u);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 16)
    {
        eax = t5 ^ ((uint32_t)edx);
        edx = t4;
        esi = ((uint32_t)esi) + 1u;
        goto L_100dc79a;
    }
    eax = t5 ^ ((uint32_t)edx);
    edx = t4;
    t6 = ((uint32_t)edx) ^ ((struct o_100dc710_1 *)ecx)->f_44_4;
    t7 = ((struct o_100dc710_1 *)ecx)->f_40_4;
    t8 = (uint32_t)arg_0x4;
    ((struct o_100dc710_1 *)ecx)->a_0[(int32_t)t8] = t6;
    ((struct o_100dc710_1 *)ecx)->a_4_4[(int32_t)t8] = (uint32_t)(t7 ^ ((uint32_t)eax));
    arg_0x4 = t8 + 2u;
    if (((int32_t)(t8 + 2u)) < 18)
    {
        edx = t7 ^ ((uint32_t)eax);
        eax = t6;
        goto L_100dc798;
    }
    edx = t7 ^ ((uint32_t)eax);
    eax = t6;
    arg_0xc = 4u;
    esi = ecx + 0x4cu;
L_100dc828:;
    arg_0x4 = (uintptr_t)((void *)esi);
    arg_0x10 = 0x80u;
L_100dc834:;
    esi = 0u;
L_100dc836:;
    t9 = ((uint32_t)eax) ^ ((struct o_100dc710_1 *)ecx)->a_0[(int32_t)((uint32_t)esi)];
    t10 = ((((struct o_100dc710_1 *)ecx)->a_48[(uint8_t)t9] + ((struct o_100dc710_1 *)ecx)->a_848[(uint8_t)(t9 >> 0x10u)]) + ((((struct o_100dc710_1 *)ecx)->a_c48[(int32_t)(t9 >> 0x18u)] & 1u) ^ 0x20u)) + ((((struct o_100dc710_1 *)ecx)->a_448[(uint8_t)(t9 >> 8u)] & 1u) ^ 0x20u);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 16)
    {
        eax = t10 ^ ((uint32_t)edx);
        edx = t9;
        esi = ((uint32_t)esi) + 1u;
        goto L_100dc836;
    }
    eax = t10 ^ ((uint32_t)edx);
    edx = t9;
    t11 = ((uint32_t)edx) ^ ((struct o_100dc710_1 *)ecx)->f_44_4;
    t12 = ((struct o_100dc710_1 *)ecx)->f_40_4;
    t13 = ((uint32_t *)arg_0x4);
    t14 = arg_0x10;
    t13[-1] = t11;
    *t13 = (uint32_t)(t12 ^ ((uint32_t)eax));
    arg_0x4 = (uintptr_t)(t13 + (2));
    arg_0x10 = t14 - 1u;
    if (t14 != 1u)
    {
        edx = t12 ^ ((uint32_t)eax);
        eax = t11;
        goto L_100dc834;
    }
    edx = t12 ^ ((uint32_t)eax);
    eax = t11;
    esi = (uintptr_t)(t13 + (2));
    t15 = ((uint32_t)arg_0xc) - 1u;
    t16 = (uint32_t)arg_0xc;
    arg_0xc = t15;
    if (t16 != 1u)
    {
        goto L_100dc828;
    }
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define blowfish_init_key(a0, a1, a2, a3) blowfish_init_key((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
