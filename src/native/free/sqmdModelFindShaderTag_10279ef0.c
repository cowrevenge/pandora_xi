/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279ef0 */
#define XI_TYPED
#include "sqmdModelFindShaderTag_10279ef0.h"
#include "SqmdModel_GetItemKind1_10279870.h"

/* not converted yet: sqmdModel_GetItemName */
#ifdef XI_JUDGE32
#include "sqmdModel_GetItemName_10279ad0.h"
#define sqmdModel_GetItemName(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqmdModel_GetItemName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t sqmdModel_GetItemName(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t sqmdModelFindShaderTag(void *self, struct o_10279ef0_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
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
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (SqmdModel_GetItemKind1((void *)arg1, esi, out_eax, out_ecx, out_edx), (*out_eax));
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
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    sq_debug_printf((uintptr_t)(&g_103b3e20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3e20));
    return 0u;
L_10279f42:;
    *out_eax = eax;
    t4 = ((uint32_t)sqmdModel_GetItemName(0x0u, (uintptr_t)arg1, 1u, esi, eax, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    return t4;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindShaderTag(a0, a1, a2, a3, a4, a5, a6, a7) sqmdModelFindShaderTag((void *)(uintptr_t)(a0), (struct o_10279ef0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
