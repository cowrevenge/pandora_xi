/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102907e0 */
#define XI_TYPED
#include "sqsnSceneLayerPreallocate_102907e0.h"
#include "sqMemPoolAlloc_10275da0.h"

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
void sqsnSceneLayerPreallocate(struct o_102907e0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    struct o_1006c8b0_v104 *edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)param_3) <= 0)
    {
        goto L_1029084f;
    }
    ecx = param_1->f_48;
    edi = (struct o_1006c8b0_v104 *)XI_NARROW((param_2 * 0x2cu) + (uint32_t)param_1->f_48);
    if (edi->f_28 != 0u)
    {
        eax = edi->f_28;
        goto L_10290842;
    }
    eax = edi->f_28;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = param_3 * 0x90u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XI_AT(-28) sqMemPoolAlloc(0u, 0x82fu, 1u, param_3 * 0x90u, (uintptr_t)(&g_103ba694), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    edi->f_28 = eax;
    *out_eax = param_3 * 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (uint32_t)(XI_AT(-44) sqMemPoolAlloc(0u, 0x831u, 1u, param_3 * 4u, (uintptr_t)(&g_103ba694), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t4;
    edi->f_24 = eax;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_10290842:;
    {
        l_8.f_0 = in_edi;
        sq_debug_printf(-16, (uintptr_t)(&g_103bab28), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bab28));
    }
L_1029084f:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneLayerPreallocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) sqsnSceneLayerPreallocate((struct o_102907e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
