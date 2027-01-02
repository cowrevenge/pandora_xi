/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cfa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoProcessor_fn_1006cfa0_1006cfa0.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoProcessor_fn_1006cfa0(uintptr_t self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (g_1047cd09 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047cd09;
        g_1047cef0 = 0x3f800000u;
        g_1047cd09 = (uint8_t)((uint8_t)(ecx | 1u));
        g_1047cef4 = 0u;
        g_1047cef8 = 0u;
        g_1047cefc = 0u;
        g_1047cf00 = 0u;
        g_1047cf04 = 0x3f800000u;
        g_1047cf08 = 0u;
        g_1047cf0c = 0u;
        g_1047cf10 = 0u;
        g_1047cf14 = 0u;
        g_1047cf18 = 0x3f800000u;
        g_1047cf1c = 0u;
        g_1047cf20 = 0u;
        g_1047cf24 = 0u;
        g_1047cf28 = 0u;
        g_1047cf2c = 0x3f800000u;
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(ecx | 1u));
        (XI_AT(-16) fn_103134c6((uintptr_t)c_1006d090, reg_eax, (*out_edx), reg_eax, reg_ecx, &pnx_callee_eax, &reg_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    esi = (uintptr_t)(&g_1047cef0);
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x10, 0x20) + ((int32_t)arg1) * XI_BY(64, 128)));
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    return arg1 << 6u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006cfa0(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CMoProcessor_fn_1006cfa0((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
