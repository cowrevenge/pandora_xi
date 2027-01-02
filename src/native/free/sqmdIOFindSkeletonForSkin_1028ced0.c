/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ced0 */
#define XI_TYPED
#include "sqmdIOFindSkeletonForSkin_1028ced0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"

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
uintptr_t sqmdIOFindSkeletonForSkin(void *self, struct o_10278010_v1125 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100446a0_v319 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100446a0_v319 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, arg2, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_100446a0_v319 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)arg1->f_44) <= 0)
    {
        eax = arg1->f_44;
        ecx = t2;
        edx = t3;
        goto L_1028cf12;
    }
    eax = arg1->f_44;
    ecx = t2;
    edx = t3;
    ebx = t1;
    edi = 0u;
L_1028cef1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    if (t4->f_0 != 0xb0001u)
    {
        ecx = t4->f_0;
        edx = t5;
        goto L_1028cf0a;
    }
    eax = (uintptr_t)t4;
    ecx = t4->f_0;
    edx = t5;
    if (ebx->f_1c == eax)
    {
        goto L_1028cf42;
    }
L_1028cf0a:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_44))
    {
        eax = arg1->f_44;
        edi = (uint32_t)edi + 1u;
        goto L_1028cef1;
    }
    eax = arg1->f_44;
L_1028cf12:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103b98f8);
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, arg2, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    {
        l_28.f_0 = t10;
        sq_debug_printf(-48, (uintptr_t)(&g_103ba280), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba280));
    }
    return 0u;
L_1028cf42:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return t6;
}

#undef sq_debug_printf
#undef l_18
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOFindSkeletonForSkin(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdIOFindSkeletonForSkin((void *)(uintptr_t)(a0), (struct o_10278010_v1125 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
