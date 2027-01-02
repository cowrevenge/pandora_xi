/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ce70 */
#define XI_TYPED
#include "CMoProcessor_InitRotationMatrices_1006ce70.h"
#include "Pool_InitSlots_1006ce40.h"
#include "fn_103134c6_103134c6.h"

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
        t1 = (XI_AT(-20) fn_103134c6((uintptr_t)c_1006cf90, eax, edx, eax, ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x810u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x850u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x890u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc80);
    edi = self + 0x8d0u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uint32_t)edx;
    Pool_InitSlots((struct o_1006ce40_0 *)self);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_InitRotationMatrices(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CMoProcessor_InitRotationMatrices((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
