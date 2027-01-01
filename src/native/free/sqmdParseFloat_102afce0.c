/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afce0 */
#define XI_TYPED
#include "sqmdParseFloat_102afce0.h"
#include "sqParserIsDelimiter_102afbc0.h"

/* not converted yet: sqParserReadNumber */
#ifdef XI_JUDGE32
#include "sqParserReadNumber_102afe00.h"
#ifdef XI_STACK
#define sqParserReadNumber(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqParserReadNumber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqParserReadNumber(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqParserReadNumber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqParserReadNumber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqParserReadNumber(sp, ...) (sqParserReadNumber)(__VA_ARGS__)
#endif
uintptr_t sqmdParseFloat(uintptr_t param, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t v_eax;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = ecx;
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t1 = (XI_AT(-12) sqParserIsDelimiter(&l_4, (*out_eax), &pnx_callee_eax, out_ecx));
    v_eax = t1;
    if (((uint8_t)v_eax) == 0u)
    {
        loc_4 = ecx;
        goto L_102afd0c;
    }
    t2 = param;
    l_8.f_0 = t2;
    l_c.f_0 = ecx;
    *out_eax = v_eax;
    t3 = sqParserReadNumber(-16, t2, ecx, t2, reg_edi, (*out_edx), reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    v_eax = t3;
    if (((uint8_t)v_eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_102afd0c;
    }
    return ((uint32_t)v_eax & 0xffffff00u) | ((uint8_t)((uint32_t)v_eax | 0xffu));
L_102afd0c:;
    return (uint32_t)v_eax & 0xffffff00u;
}

#undef sqParserReadNumber
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseFloat(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdParseFloat((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
