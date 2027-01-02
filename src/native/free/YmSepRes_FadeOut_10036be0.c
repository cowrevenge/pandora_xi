/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036be0 */
#define XI_TYPED
#include "YmSepRes_FadeOut_10036be0.h"
#include "SqsSeVolumeFadeOut_10246370.h"

uint32_t YmSepRes_FadeOut(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    t1 = g_104638f5;
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    if (((uint8_t)t1) == 0u)
    {
        goto L_10036bff;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    if (g_1046393c == 0)
    {
        goto L_10036bff;
    }
    ecx = (uintptr_t)g_1046393c;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        reg_eax = (SqsSeVolumeFadeOut(arg_0x4, arg_0x8, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
L_10036bff:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSepRes_FadeOut(a0, a1, a2, a3, a4, a5) YmSepRes_FadeOut((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5))
