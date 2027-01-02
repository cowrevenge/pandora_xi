/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101873a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiArea_ctor_P14YmResourceFileUi_101873a0.h"
#include "Env_ApplyRecord_10187050.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiArea_get_weathers_10187460.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "ZoneMap_GetCurrent_10188900.h"
#include "ZoneMap_SetRecord_101880c0.h"

uintptr_t XiArea_ctor_P14YmResourceFileUi(struct o_101873a0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_1001ad00_14 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_1001ad00_14 *arg_at_8;
    arg_at_8 = (struct o_1001ad00_14 *)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1001a660_10 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1001ad00_14 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    self->a_0[0].f_0 = (uintptr_t)c_103367b8;
    *out_edx = in_edx;
    {
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t1 = Env_ApplyRecord((struct o_10187050_0 *)self, (*out_eax), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->a_0[0].f_8 = arg2;
    if (arg2 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101873df;
    }
    edx = t3;
    l_10.f_0 = arg2;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&arg_at_8);
        t4 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)arg1, (uintptr_t *)(&arg_at_8), 1u, arg2, &pnx_callee_eax, out_edx), ((struct o_1001ad00_14 **)pnx_callee_eax));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((*t4) == 0)
    {
        eax = (uintptr_t)(*t4);
        ecx = t5;
        edx = t6;
        goto L_101873df;
    }
    eax = (uintptr_t)(*t4);
    ecx = t5;
    edx = t6;
    if (((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4 == 0)
    {
        eax = ((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4;
        goto L_101873df;
    }
    eax = ((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4;
    self->a_0[0].f_14 = eax;
L_101873e2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        edx = t9;
        goto L_10187427;
    }
    ecx = t8;
    edx = t9;
    esi = t7;
L_101873ed:;
    if (((struct o_101873a0_v51 *)esi)->f_4 == (uintptr_t)self)
    {
        goto L_101873fc;
    }
    eax = ((struct o_101873a0_v51 *)esi)->f_4;
    if (eax != 0)
    {
        esi = eax;
        goto L_101873ed;
    }
L_10187427:;
    if ((*(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)));
        l_10.f_0 = (uintptr_t)(&g_1065ca58);
        ZoneMap_SetRecord((struct o_101880c0_0 *)self, (uintptr_t)(&g_1065ca58), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    if (arg2 == 0x6c627573u)
    {
        ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c4 = (struct o_1001d940_2 *)self;
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uintptr_t)self;
L_101873df:;
    self->a_0[0].f_14 = arg1;
    loc_4 = in_ebx;
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_101873e2;
L_101873fc:;
    if (((struct o_101873a0_v51 *)esi)->f_10 != 0)
    {
        eax = ((struct o_101873a0_v51 *)esi)->f_10;
        l_10.f_0 = ecx;
        l_14.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (Time_SetNormalized((uintptr_t)(&l_10), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        l_14.f_0 = t11;
        l_18.f_0 = 0u;
        *out_edx = t12;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (Time_SetNormalized((uintptr_t)(&l_14), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t14 = (*out_edx);
        *out_edx = t14;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (XiArea_get_weathers((struct o_10187460_0 *)((struct o_101873a0_v51 *)esi)->f_10, &pnx_callee_eax), ((struct o_1001a660_10 *)pnx_callee_eax));
        }
        t16 = (*out_edx);
        l_18.f_0 = (uintptr_t)t15;
        *out_ebx = arg2;
        *out_esi = (uintptr_t)((struct o_101873a0_v51 *)esi);
        *out_edx = t16;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) XiArea_SetWeather(0u, (struct o_101874f0_1 *)self, t15, l_14.f_0, l_10.f_0, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = (*out_edx);
        edx = t17;
    }
    goto L_10187427;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_ctor_P14YmResourceFileUi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) XiArea_ctor_P14YmResourceFileUi((struct o_101873a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
