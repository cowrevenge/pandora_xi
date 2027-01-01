/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278a40 */
#define XI_TYPED
#include "sqmdModelAddIllumLightInLayer_10278a40.h"
#include "sqmdModelValidate_10277a70.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqsnSceneAddLight */
#ifdef XI_JUDGE32
#include "sqsnSceneAddLight_1028f300.h"
#ifdef XI_STACK
#define sqsnSceneAddLight(sp, a0, a1, a2, a4, a5, a6) (sqsnSceneAddLight)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqsnSceneAddLight(sp, a0, a1, a2, a4, a5, a6) (sqsnSceneAddLight)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqsnSceneAddLight(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsnSceneAddLight(sp, ...) (sqsnSceneAddLight)(__VA_ARGS__)
#endif
uintptr_t sqmdModelAddIllumLightInLayer(void *self, uint32_t arg4, uint32_t arg5, struct o_10278a40_3 *arg1, struct o_102789b0_3 *arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-16) sqmdModelValidate((uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_10278a7c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b37ec);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        l_18.f_0 = (uintptr_t)(&g_103b3b6c);
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103b3ae4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3ae4));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10278a7c:;
    if (((int32_t)arg1->f_a4) <= 0)
    {
        eax = arg1->f_a4;
    }
    else
    {
        eax = arg1->f_a4;
        edi = 0u;
    L_10278a92:;
        if (((uint8_t)arg5) == 0u)
        {
            goto L_10278aac;
        }
        if (((int8_t)arg1->f_54->a_0[(int32_t)(arg1->f_a0[(int32_t)edi])].f_0) < 0)
        {
            edx = (uintptr_t)arg1->f_54;
            goto L_10278acd;
        }
        edx = (uintptr_t)arg1->f_54;
    L_10278aac:;
        t9 = arg1->f_9c[(int32_t)edi];
        if (((uint32_t)(((int32_t)t9) >> 0x10u)) == arg3)
        {
            eax = t9;
            ecx = (uint32_t)(((int32_t)t9) >> 0x10u);
            *out_edx = (uintptr_t)arg2;
            (sqsnSceneAddLight(-32, (uintptr_t)arg2, eax, arg4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t10 = (*out_edx);
            edx = t10;
        }
    L_10278acd:;
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_a4))
        {
            eax = arg1->f_a4;
            edi = edi + 1u;
            goto L_10278a92;
        }
        eax = arg1->f_a4;
    }
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef sqsnSceneAddLight
#undef l_10
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelAddIllumLightInLayer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdModelAddIllumLightInLayer((void *)(uintptr_t)(a0), (a1), (a2), (struct o_10278a40_3 *)(uintptr_t)(a3), (struct o_102789b0_3 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
