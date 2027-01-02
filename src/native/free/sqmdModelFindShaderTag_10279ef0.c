/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279ef0 */
#define XI_TYPED
#include "sqmdModelFindShaderTag_10279ef0.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "sqmdModel_GetItemName_10279ad0.h"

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
uintptr_t sqmdModelFindShaderTag(void *self, struct o_10278010_v1035 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg1->f_34) <= 0)
    {
        eax = arg1->f_34;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10279f1a;
    }
    eax = arg1->f_34;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_10279f04:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-24) SqmdModel_GetItemKind1((struct o_10279850_0 *)arg1, esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == arg2)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10279f42;
    }
    ecx = t2;
    edx = t3;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_34))
    {
        eax = arg1->f_34;
        esi = (uint32_t)esi + 1u;
        goto L_10279f04;
    }
    eax = arg1->f_34;
L_10279f1a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103b37ec);
        t5 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103b3e20), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3e20));
    }
    return 0u;
L_10279f42:;
    *out_eax = eax;
    t4 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)arg1, 1u, esi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    return t4;
}

#undef sq_debug_printf
#undef l_14
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindShaderTag(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdModelFindShaderTag((void *)(uintptr_t)(a0), (struct o_10278010_v1035 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
