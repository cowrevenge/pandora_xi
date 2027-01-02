/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f7c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x031_recipe_1009f7c0.h"
#include "RecvDebufPrint_1009f960.h"
#include "recv_0x031_recipe_inner_step_1009f8e0.h"

uint32_t recv_0x031_recipe(struct o_1009f7c0_0 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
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
    uintptr_t t9;
    if ((arg3->f_30 - 1u) > 3u)
    {
        eax = arg3->f_30 - 1u;
        edx = in_edx;
        goto L_1009f8c3;
    }
    eax = arg3->f_30 - 1u;
    switch (eax)
    {
        case 0:
            ;
        case 2:
            goto L_1009f7dc;
        case 1:
            goto L_1009f836;
        case 3:
            goto L_1009f874;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009f7dc:;
    t12 = arg3->f_4;
    g_104888f8 = t12;
    t13 = arg3->f_6;
    g_104888fc = t13;
    t14 = arg3->f_8;
    g_10488900 = t14;
    t15 = arg3->f_a;
    g_10488904 = t15;
    t16 = arg3->f_c;
    g_10488908 = t16;
    *out_eax = t15;
    t17 = RecvDebufPrint((uintptr_t)arg3);
    t18 = arg3->f_e;
    g_10480a90 = (uint8_t)0u;
    g_1048894c = t18;
    *out_edx = t18;
    return (t17 & 0xffffff00u) | 1u;
L_1009f836:;
    eax = 0u;
    ecx = (uintptr_t)(&arg3->p_20);
L_1009f83b:;
    t9 = ((uint16_t *)ecx)[-8];
    *(uint32_t *)&(*(uint8_t *)(r_10488800 + ((int32_t)eax) * XI_BY(1, 5))) = (uint32_t)t9;
    t10 = *((uint16_t *)ecx);
    *(uint32_t *)&(*(uint8_t *)(r_10488980 + ((int32_t)eax) * XI_BY(1, 5))) = t10;
    if (((int32_t)(eax + 4u)) < 32)
    {
        eax = eax + 4u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_1009f83b;
    }
    edx = t10;
    t11 = arg3->f_32;
    g_10480a90 = (uint8_t)0u;
    g_104889a0 = t11;
    *out_edx = edx;
    return (t11 & 0xffffff00u) | 1u;
L_1009f874:;
    t2 = arg3->f_4;
    g_104888f8 = t2;
    t3 = arg3->f_6;
    g_104888fc = t3;
    t4 = arg3->f_8;
    g_10488900 = t4;
    t5 = arg3->f_a;
    g_10488904 = t5;
    t6 = arg3->f_c;
    g_10488908 = t6;
    recv_0x031_recipe_inner_step((uintptr_t)arg3, t6);
    t7 = (uint32_t)(*out_edx);
    t8 = arg3->f_e;
    g_1048894c = t8;
    eax = t8;
    edx = t7;
L_1009f8c3:;
    g_10480a90 = (uint8_t)0u;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x031_recipe(a0, a1, a2, a3, a4, a5) recv_0x031_recipe((struct o_1009f7c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
