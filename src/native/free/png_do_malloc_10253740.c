/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253740 */
#define XI_TYPED
#include "png_do_malloc_10253740.h"
#include "XiPng_wraps_free_10253820.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t png_do_malloc(struct o_10253740_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t *t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t *t15;
    void *t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1->f_c == 0)
    {
        goto L_1025377e;
    }
    eax = arg1->f_c;
    *out_eax = (uint32_t)eax * 3u;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(0) fn_10312fd6((uint32_t)eax * 3u, &pnx_callee_ecx));
    t2 = (*out_edx);
    arg1->f_1c = t1;
    if (t1 == 0u)
    {
        goto L_10253819;
    }
    eax = t1;
    edx = t2;
    t3 = arg1->f_c;
    *out_eax = (uint32_t)eax;
    t4 = (uint32_t)(XI_AT(0) fn_10312fd6(t3, &pnx_callee_ecx));
    arg1->f_28 = t4;
    if (t4 != 0u)
    {
        goto L_10253784;
    }
    return 0u;
L_1025377e:;
    arg1->f_1c = 0u;
    arg1->f_28 = 0u;
L_10253784:;
    t5 = arg1->f_4;
    t6 = (((arg1->f_8 * arg1->f_0) + 0x1fu) >> 5u) << 2u;
    t7 = arg1->f_8;
    t8 = arg1->f_0;
    arg1->f_14 = t6;
    t9 = t5 * ((((t7 * t8) + 0x1fu) >> 5u) << 2u);
    arg1->f_18 = t9;
    *out_eax = t5 * 4u;
    *out_edx = t9;
    t10 = ((uintptr_t *)(XI_AT(0) fn_10312fd6(t5 * 4u, &pnx_callee_ecx)));
    t11 = (uint32_t)(*out_edx);
    t12 = arg1->f_18;
    arg1->f_20 = t10;
    *out_edx = t11;
    t13 = (uint32_t)(XI_AT(0) fn_10312fd6(t12, &pnx_callee_ecx));
    t14 = (uint32_t)(*out_edx);
    t15 = arg1->f_20;
    arg1->f_24 = t13;
    if (t15 == 0)
    {
        eax = t13;
        ecx = (uintptr_t)t15;
        edx = t14;
        goto L_10253810;
    }
    eax = t13;
    ecx = (uintptr_t)t15;
    edx = t14;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10253810;
    }
    if (arg1->f_10 == 0u)
    {
        edx = arg1->f_4;
        goto L_102537ee;
    }
    edx = arg1->f_4;
    if (((int32_t)(((uint32_t)edx) - 1u)) < 0)
    {
        goto L_10253807;
    }
    edx = ((uint32_t)edx) - 1u;
    edx = ((uint32_t)edx) + 1u;
L_102537d8:;
    *((uint32_t *)ecx) = (uint32_t)eax;
    if (((uint32_t)edx) != 1u)
    {
        eax = ((uint32_t)eax) + arg1->f_14;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = ((uint32_t)edx) - 1u;
        goto L_102537d8;
    }
    return 1u;
L_102537ee:;
    if (((int32_t)(((uint32_t)edx) - 1u)) >= 0)
    {
        eax = ((uint32_t)eax) + arg1->f_18;
        edx = ((uint32_t)edx) - 1u;
        edx = ((uint32_t)edx) + 1u;
    L_102537f7:;
        ((uint32_t *)eax)[-1] = 0u;
        t16 = (void *)((uintptr_t)((uint32_t *)eax) - arg1->f_14);
        *((uintptr_t *)ecx) = (uintptr_t)t16;
        if (((uint32_t)edx) != 1u)
        {
            eax = (uintptr_t)t16;
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            edx = ((uint32_t)edx) - 1u;
            goto L_102537f7;
        }
    }
L_10253807:;
    return 1u;
L_10253810:;
    ((XI_AT(-16) XiPng_wraps_free((void *)ecx, (uintptr_t)arg1, in_esi, (uintptr_t)arg1, out_eax, &pnx_callee_ecx, out_edx, 0u)), 0u);
L_10253819:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_malloc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) png_do_malloc((struct o_10253740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
