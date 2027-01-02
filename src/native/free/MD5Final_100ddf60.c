/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ddf60 */
#define XI_TYPED
#include "MD5Final_100ddf60.h"
#include "MD5Final_shared_step_100de010.h"
#include "MD5Update_100ddec0.h"

uintptr_t MD5Final(struct o_100ddf60_0 *arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100ddf60_v32 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100ddf60_v32 l_40;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    ((struct o_100013c0_t3 *)&l_40.a_0[14])->f_0 = arg1->f_0;
    t1 = arg1->f_4;
    ((struct o_100013c0_t3 *)&l_40.a_0[15])->f_0 = t1;
    if (((int32_t)((arg1->f_0 >> 3u) & 0x3fu)) < 56)
    {
        eax = (arg1->f_0 >> 3u) & 0x3fu;
        ecx = 0x38u;
    }
    else
    {
        eax = (arg1->f_0 >> 3u) & 0x3fu;
        ecx = 0x78u;
    }
    l_4c.f_0 = (uint32_t)(((uint32_t)ecx) - ((uint32_t)eax));
    l_50.f_0 = (uintptr_t)(&g_10361388);
    l_54.f_0 = (uintptr_t)arg1;
    (XI_AT(-88) MD5Update((struct o_100ddec0_0 *)arg1, (uintptr_t)(&g_10361388), ((uint32_t)ecx) - ((uint32_t)eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx));
    eax = (uintptr_t)(&arg1->p_1a);
    esi = 0u;
L_100ddfa1:;
    t2 = (((((((struct o_100ddf60_v20 *)eax)->f_1 << 8u) | ((struct o_100ddf60_v20 *)eax)->f_0) << 8u) | ((struct o_100ddf60_v20 *)eax)[-1].f_3) << 8u) | ((struct o_100ddf60_v20 *)eax)[-1].f_2;
    t3 = ((struct o_100ddf60_v20 *)eax)[-1].f_2;
    l_40.a_0[(int32_t)esi] = t2;
    if ((esi + 1u) < 0xeu)
    {
        eax = (uintptr_t)((((struct o_100ddf60_v20 *)eax) + (1)));
        esi = esi + 1u;
        goto L_100ddfa1;
    }
    ecx = t3;
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = (uintptr_t)(&arg1->p_8);
    *out_edx = (uintptr_t)(&l_40);
    MD5Final_shared_step((uintptr_t)(&arg1->p_8), (uintptr_t)(&l_40));
    t4 = (*out_edx);
    eax = (uintptr_t)(&arg1->p_a);
    ecx = (uintptr_t)(&arg1->p_59);
    edx = t4;
    esi = 4u;
L_100ddfe5:;
    t5 = ((uint8_t *)eax)[-2];
    ((uint8_t *)ecx)[-1] = (uint8_t)((uint8_t)t5);
    t6 = ((uint8_t *)eax)[-1];
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)t6);
    t7 = *((uint8_t *)eax);
    ((uint8_t *)ecx)[1] = (uint8_t)((uint8_t)t7);
    t8 = ((uint8_t *)eax)[1];
    ((uint8_t *)ecx)[2] = (uint8_t)((uint8_t)t8);
    if (esi != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (4));
        ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
        edx = (((((uint32_t)edx | t5) | t6) | t7) & 0xffffff00u) | t8;
        esi = esi - 1u;
        goto L_100ddfe5;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (4));
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    return eax;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define MD5Final(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) MD5Final((struct o_100ddf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
