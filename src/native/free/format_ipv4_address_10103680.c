/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103680 */
#define XI_TYPED
#include "format_ipv4_address_10103680.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t format_ipv4_address(uintptr_t *param_1, uintptr_t in_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t global = g_104e0af4;
    if (global == 0)
    {
        return 0u;
    }
    uintptr_t value = ((struct o_10103440_v5 *)global)->f_438;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t ecx;
    uint32_t ebx;
    uintptr_t esi;
    uint32_t edi;
    eax = value;
    edx = 0u;
    esi = 0xF4240u;
    {
        uint64_t n = (((uint64_t)((uint32_t)edx)) << 32) | ((uint64_t)eax);
        uint32_t d = (uint32_t)esi;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }
    esi = edx;
    edi = (uint32_t)eax;
    eax = value;
    edx = 0u;
    ebx = 0x64u;
    {
        uint64_t n = (((uint64_t)((uint32_t)edx)) << 32) | ((uint64_t)eax);
        uint32_t d = ebx;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }
    uint32_t arg_low2 = (uint32_t)edx;
    eax = value;
    ecx = 0x2710u;
    edx = 0u;
    {
        uint64_t n = (((uint64_t)((uint32_t)edx)) << 32) | ((uint64_t)eax);
        uint32_t d = ecx;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }
    eax = 0x51EB851Fu;
    {
        uint64_t p = ((uint64_t)((uint32_t)eax)) * ((uint64_t)((uint32_t)edx));
        eax = (uint32_t)p;
        edx = (uint32_t)(p >> 32);
    }
    edx = (uint32_t)edx >> (5);
    uint32_t arg_mid2 = (uint32_t)edx;
    eax = 0xD1B71759u;
    {
        uint64_t p = ((uint64_t)((uint32_t)eax)) * ((uint64_t)esi);
        eax = (uint32_t)p;
        edx = (uint32_t)(p >> 32);
    }
    edx = (uint32_t)edx >> (13);
    uintptr_t arg_high2 = edx;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    uint32_t call_eax = ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&g_104dfda0), (uintptr_t)(&g_10364804), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_104dfda0), (uintptr_t)(&g_10364804), edi, arg_high2, arg_mid2, arg_low2));
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_edx = (uintptr_t)param_1;
    *param_1 = (uintptr_t)(&g_104dfda0);
    return (call_eax & 0xFFFFFF00u) | 1u;
    return (uint32_t)eax;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_ipv4_address(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) format_ipv4_address((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
