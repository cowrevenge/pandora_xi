/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d2e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StAvatar_ClearResource_10253230.h"
#include "StChannelItemClear_102512d0.h"
#include "StModelItem_ClearModelItem_10252c30.h"
#include "sqMemFree_10276110.h"

uint32_t StAvatar_ReleaseResources(void *self, struct o_1024d2e0_1 *arg1, uint32_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)(&arg1->a_78[21]);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) StModelItem_ClearModelItem((uintptr_t)(&arg1->a_78[21]), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg1->a_78[12]);
        *out_edx = edx;
        t4 = ((XI_AT(-24) StModelItem_ClearModelItem((uintptr_t)(&arg1->a_78[12]), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    esi = (uintptr_t)(&arg1->a_f0[11]);
    edi = 4u;
L_1024d319:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t7 = (XI_AT(-24) StChannelItemClear((uintptr_t)((struct o_1024d2e0_v33 *)esi)));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint32_t)edi) != 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = (uintptr_t)(((struct o_n22572 *)((unsigned char *)((struct o_1024d2e0_v33 *)esi) - XI_BY(28, 56))));
        edi = ((uint32_t)edi) - 1u;
        goto L_1024d319;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (arg2 != 0u)
    {
        esi = (uintptr_t)(&arg1->a_f0[7]);
        edi = 4u;
    L_1024d337:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            t10 = (XI_AT(-24) StChannelItemClear((uintptr_t)((struct o_1024d2e0_v51 *)esi)));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((uint32_t)edi) != 1u)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = (uintptr_t)(((struct o_n22572 *)((unsigned char *)((struct o_1024d2e0_v51 *)esi) - XI_BY(28, 56))));
            edi = ((uint32_t)edi) - 1u;
            goto L_1024d337;
        }
        eax = t10;
        ecx = t11;
        esi = 3u;
        edi = (uintptr_t)(&arg1->a_f0[3].f_8);
    L_1024d351:;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            (XI_AT(-24) StChannelItemClear((uintptr_t)(((struct o_n22982 *)((unsigned char *)((uintptr_t *)edi) - XI_BY(8, 16))))));
        }
        t13 = (*out_ecx);
        t14 = (void *)XI_NARROW(0xffffffffu - (((uint32_t)esi) & 1u));
        *((uintptr_t *)edi) = (uintptr_t)t14;
        if (((int32_t)(((uint32_t)esi) - 1u)) >= 0)
        {
            eax = ((uint32_t)esi) & 1u;
            ecx = (uintptr_t)t14;
            esi = ((uint32_t)esi) - 1u;
            edi = (uintptr_t)(((struct o_n23295 *)((unsigned char *)((uintptr_t *)edi) - XI_BY(28, 32))));
            goto L_1024d351;
        }
        eax = ((uint32_t)esi) & 1u;
        ecx = (uintptr_t)t14;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&arg1->a_f0[12]);
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            (XI_AT(-24) StAvatar_ClearResource(((void *)(*out_ecx)), (uintptr_t)(&arg1->a_f0[12]), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    }
    t17 = ((uint32_t)arg1->f_0 & 0xffff00ffu) | ((((uint32_t)arg1->f_0 >> 8u) & 0xdfu) << 8u);
    arg1->f_0 = t17;
    esi = 0x934u;
L_1024d38c:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) != 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        (XI_AT(-32) sqMemFree(eax, (uintptr_t)(&g_1038969c), 0x160u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t18 = g_1099d200;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)t18 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = 0u;
        t19 = g_1099d200;
        *(uint32_t *)&((struct o_1024d2e0_v104 *)t19)->a_10[(int32_t)((uint32_t)esi)] = 0u;
        ecx = t18;
        edx = t19;
    }
    if (((int32_t)(((uint32_t)esi) + 4u)) < 2364)
    {
        esi = ((uint32_t)esi) + 4u;
        goto L_1024d38c;
    }
    if ((*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14));
        (XI_AT(-16) sqMemFree(eax, (uintptr_t)(&g_1038969c), 0x167u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x93c, 0xa14)) = 0u;
        *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x94c, 0xa34)) = 0u;
    }
    return 0u;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ReleaseResources(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) StAvatar_ReleaseResources((void *)(uintptr_t)(a0), (struct o_1024d2e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
