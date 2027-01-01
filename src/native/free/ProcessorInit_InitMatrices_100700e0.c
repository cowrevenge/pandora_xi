/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100700e0 */
#define XI_TYPED
#include "ProcessorInit_InitMatrices_100700e0.h"
#include "Pool_InitSlots_1006ce40.h"
#include "fn_103134c6_103134c6.h"

uint32_t ProcessorInit_InitMatrices(uintptr_t self, uint32_t in_df, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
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
    if (g_1047cee8 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_1047cee8));
        g_1047cc38 = 0x3f800000u;
        g_1047cee8 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047cc3c = 0u;
        g_1047cc40 = 0u;
        g_1047cc44 = 0u;
        g_1047cc48 = 0u;
        g_1047cc4c = 0x3f800000u;
        g_1047cc50 = 0u;
        g_1047cc54 = 0u;
        g_1047cc58 = 0u;
        g_1047cc5c = 0u;
        g_1047cc60 = 0x3f800000u;
        g_1047cc64 = 0u;
        g_1047cc68 = 0u;
        g_1047cc6c = 0u;
        g_1047cc70 = 0u;
        g_1047cc74 = 0x3f800000u;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = (XI_AT(-20) fn_103134c6((uintptr_t)c_10070200, eax, edx, eax, ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = (uintptr_t)(&g_1047cc38);
    edi = self + 0x810u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc38);
    edi = self + 0x850u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc38);
    edi = self + 0x890u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_1047cc38);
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
#define ProcessorInit_InitMatrices(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ProcessorInit_InitMatrices((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
