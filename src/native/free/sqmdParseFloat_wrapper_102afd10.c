/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afd10 */
#define XI_TYPED
#include "sqmdParseFloat_wrapper_102afd10.h"

/* not converted yet: sqmdParseFloat */
#ifdef XI_JUDGE32
#include "sqmdParseFloat_102afce0.h"
#ifdef XI_STACK
#define sqmdParseFloat(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdParseFloat)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqmdParseFloat(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqmdParseFloat)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqmdParseFloat(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdParseFloat(sp, ...) (sqmdParseFloat)(__VA_ARGS__)
#endif
uintptr_t sqmdParseFloat_wrapper(uint32_t pnx_entry, struct o_1024f920_v104 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102afd22;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102afd32;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102afd42;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102afd46;
        default:
            break;
    }
E_102afd10:;
    *out_edx = in_edx;
    t1 = sqmdParseFloat(-12, (uintptr_t)self, arg1, (uintptr_t)self, edx, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_102afd46;
    }
    ecx = t2;
    edx = t3;
E_102afd22:;
    *out_eax = (uint32_t)arg1 + 4u;
    *out_edx = edx;
    t4 = sqmdParseFloat(-12, ecx, (uint32_t)arg1 + 4u, ecx, edx, out_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        goto L_102afd46;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_102afd32:;
    *out_eax = eax;
    t7 = sqmdParseFloat(-12, ecx, (uint32_t)arg1 + 8u, ecx, edx, out_eax, out_ecx, out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        goto L_102afd46;
    }
    eax = t7;
E_102afd42:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102afd46:;
E_102afd46:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef sqmdParseFloat
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseFloat_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) sqmdParseFloat_wrapper(((a0) == 0x102afd22u ? 1u : (a0) == 0x102afd32u ? 2u : (a0) == 0x102afd42u ? 3u : (a0) == 0x102afd46u ? 4u : 0u), (struct o_1024f920_v104 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
