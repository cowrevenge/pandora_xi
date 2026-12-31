/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ce70 */
#define XI_TYPED
#include "CMoProcessor_InitRotationMatrices_1006ce70.h"

/* not converted yet: Pool_InitSlots */
#ifdef XI_JUDGE32
#include "Pool_InitSlots_1006ce40.h"
#define Pool_InitSlots(a0) ((uintptr_t)(uint32_t)(Pool_InitSlots)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t Pool_InitSlots(uintptr_t);
#endif
/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
uint32_t CMoProcessor_InitRotationMatrices(uintptr_t self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (g_1047cf31 & 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_1047cf31));
        g_1047cc80 = 0x3f800000u;
        g_1047cf31 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047cc84 = 0u;
        g_1047cc88 = 0u;
        g_1047cc8c = 0u;
        g_1047cc90 = 0u;
        g_1047cc94 = 0x3f800000u;
        g_1047cc98 = 0u;
        g_1047cc9c = 0u;
        g_1047cca0 = 0u;
        g_1047cca4 = 0u;
        g_1047cca8 = 0x3f800000u;
        g_1047ccac = 0u;
        g_1047ccb0 = 0u;
        g_1047ccb4 = 0u;
        g_1047ccb8 = 0u;
        g_1047ccbc = 0x3f800000u;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = ((uint32_t)fn_103134c6(-20, (uintptr_t)c_1006cf90, eax, edx, eax, ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x810u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x850u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x890u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x8d0u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uint32_t)edx;
    Pool_InitSlots(self);
    return (uint32_t)eax;
}

#undef Pool_InitSlots
#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_InitRotationMatrices(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CMoProcessor_InitRotationMatrices((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
