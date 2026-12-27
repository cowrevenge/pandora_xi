/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289de0 */
#define XI_TYPED
#include "sqopTrackOpcodeAdd_10289de0.h"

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
uint32_t sqopTrackOpcodeAdd(struct o_10289de0_0 *arg1, uint32_t arg2, uint32_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10289de0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)arg1->f_4) < ((int32_t)arg1->f_8))
    {
        eax = arg1->f_4;
        goto L_10289e02;
    }
    eax = arg1->f_4;
    ecx = arg1->f_8;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-12, (uintptr_t)(&g_103b96fc), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b96fc));
    t2 = (*out_edx);
    *out_edx = t2;
    return 0xffffffffu;
L_10289e02:;
    t3 = arg1->f_c;
    t3->a_0[(int32_t)eax].f_0 = arg2;
    if (arg3 != 0)
    {
        ecx = (uintptr_t)(&t3->a_0[(int32_t)eax]);
        eax = 0u;
        ecx = (uint32_t)ecx + 4u;
    L_10289e1f:;
        t4 = arg3[(int32_t)eax];
        *((uint32_t *)ecx) = t4;
        if (((int32_t)(eax + 1u)) < 2)
        {
            eax = eax + 1u;
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            goto L_10289e1f;
        }
    }
    t5 = arg1->f_4 + 1u;
    arg1->f_4 = t5;
    *out_edx = (uintptr_t)arg3;
    return t5 - 1u;
    return eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopTrackOpcodeAdd(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) sqopTrackOpcodeAdd((struct o_10289de0_0 *)(uintptr_t)(a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
