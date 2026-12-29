/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca130 */
#define XI_TYPED
#include "atrac3_dec_reinit_102ca130.h"

/* not converted yet: atrac3_dec_select_format */
#ifdef XI_JUDGE32
#include "atrac3_dec_select_format_102ca080.h"
#ifdef XI_STACK
#define atrac3_dec_select_format(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (atrac3_dec_select_format)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define atrac3_dec_select_format(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (atrac3_dec_select_format)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void atrac3_dec_select_format(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define atrac3_dec_select_format(sp, ...) (atrac3_dec_select_format)(__VA_ARGS__)
#endif
uint32_t atrac3_dec_reinit(uint32_t pnx_entry, struct o_102c9d40_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_102ca13a;
        default:
            break;
    }
E_102ca130:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (atrac3_dec_select_format(-8, (uintptr_t)arg1, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uintptr_t)eax;
    *out_edx = (uintptr_t)edx;
E_102ca13a:;
    t3 = ((((int32_t)eax) >= 0) - 1u) & 0x80000005u;
    *out_edx = edx;
    return t3;
    return eax;
}

#undef atrac3_dec_select_format

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_reinit(a0, a1, a2, a3, a4, a5) (XI_SP(a3) atrac3_dec_reinit(((a0) == 0x102ca13au ? 1u : 0u), (struct o_102c9d40_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
