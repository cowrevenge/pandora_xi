/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_ipv4_address_10103680.h"
#include "fn_10312031_10312031.h"

uint32_t format_ipv4_address(uint32_t param_1, uint32_t in_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t global = (XI_GLOBAL(uint32_t, 0x104E0AF4u));

    if (global == 0u)
    {
        /* Original: eax = 0, xor al, al -> eax = 0; edx is untouched. */
        return 0u;
    }

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, global) + (1080));

    /* Save callee-saved registers exactly as the original does before the call. */

    uint32_t eax;
    uint32_t edx;
    uint32_t ecx;
    uint32_t ebx;
    uint32_t esi;
    uint32_t edi;

    /* div 0xf4240: eax = value / 1000000, edx = value % 1000000 */
    eax = value;
    edx = 0u;
    esi = 0xF4240u;
    {
        uint64_t n = ((uint64_t)edx << 32) | (uint64_t)eax;
        uint32_t d = esi;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }
    esi = edx;   /* value % 1000000 */
    edi = eax;   /* value / 1000000 */

    /* div 100: edx = value % 100 */
    eax = value;
    edx = 0u;
    ebx = 0x64u;
    {
        uint64_t n = ((uint64_t)edx << 32) | (uint64_t)eax;
        uint32_t d = ebx;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }
    const uint32_t arg_low2 = edx;

    /* div 10000: edx = value % 10000 */
    eax = value;
    ecx = 0x2710u;
    edx = 0u;
    {
        uint64_t n = ((uint64_t)edx << 32) | (uint64_t)eax;
        uint32_t d = ecx;
        eax = (uint32_t)(n / d);
        edx = (uint32_t)(n % d);
    }

    /* (value % 10000) / 100 via magic multiply */
    eax = 0x51EB851Fu;
    {
        uint64_t p = (uint64_t)eax * (uint64_t)edx;
        eax = (uint32_t)p;
        edx = (uint32_t)(p >> 32);
    }
    edx >>= 5;
    const uint32_t arg_mid2 = edx;

    /* (value % 1000000) / 10000 via magic multiply */
    eax = 0xD1B71759u;
    {
        uint64_t p = (uint64_t)eax * (uint64_t)esi;
        eax = (uint32_t)p;
        edx = (uint32_t)(p >> 32);
    }
    edx >>= 13;
    const uint32_t arg_high2 = edx;

    /*
       Match register state at the call site as closely as needed.
       The callee is cdecl, so only stack arguments matter for the interface,
       but preserving the original register values before the call is safest.
    */
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;

    const uint32_t call_eax = fn_10312031(0u, XI_CAST(unsigned char *, 0x104DFDA0u), 0x10364804u, edi, in_ebp, edx, esi, esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* Restore callee-saved registers as the original pops them. */
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;

    /* Original: mov edx, [esp + 0x28] -> the sole stack argument. */
    *out_edx = param_1;

    /* Original: mov dword ptr [edx], 0x104dfda0 */
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x104DFDA0u));

    /* Original: mov al, 1, preserving the high 24 bits left by the callee. */
    return (call_eax & 0xFFFFFF00u) | 1u;
    return eax;
}
