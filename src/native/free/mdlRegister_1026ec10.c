/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ec10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlRegister_1026ec10.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "SceneCamera_ApplySceneToModel_10273700.h"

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
uintptr_t mdlRegister(void *self, struct o_1026ec10_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((int8_t)((uint32_t)arg1->f_a8 >> 8u)) >= 0)
    {
        eax = arg1->f_a8;
    }
    else
    {
        eax = arg1->f_a8;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-20) SceneCamera_ApplySceneToModel(((void *)(*out_ecx)), (struct o_1024d6d0_v37 *)arg1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_esi, (struct o_10273830_11 *)arg1, arg2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = (uint32_t)g_1099aecc + 1u;
    t5 = g_1099aec8;
    t6 = g_1099aecc;
    g_1099aecc = t4;
    if (((int32_t)((uint32_t)t6 + 1u)) <= ((int32_t)t5))
    {
        eax = t4;
        ecx = t5;
        edx = t3;
        esi = t6;
        goto L_1026ec68;
    }
    eax = t4;
    ecx = t5;
    edx = t3;
    *out_eax = eax;
    {
        l_c.f_0 = ecx;
        t7 = sq_debug_printf(-20, (uintptr_t)(&g_103b19d0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b19d0));
    }
    return 0xffffffffu;
L_1026ec68:;
    Mdl_UpdateSlotFlags(esi, 6u, 1u);
    t8 = g_1099aed0;
    *(uint32_t *)((unsigned char *)t8 + 4 + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)) = g_103b19c0;
    *(uint32_t *)((unsigned char *)t8 + 8 + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)) = g_103b19c4;
    *(uint32_t *)((unsigned char *)t8 + 12 + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)) = g_103b19c8;
    *(uint32_t *)((unsigned char *)t8 + 16 + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)) = g_103b19cc;
    *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)) = (uintptr_t)arg1;
    return (uint32_t)g_1099aecc - 1u;
}

#undef sq_debug_printf
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlRegister(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) mdlRegister((void *)(uintptr_t)(a0), (struct o_1026ec10_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
