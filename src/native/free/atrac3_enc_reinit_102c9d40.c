/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9d40 */
#define XI_TYPED
#include "atrac3_enc_reinit_102c9d40.h"

/* not converted yet: atrac3_enc_select_format */
#ifdef XI_JUDGE32
#include "atrac3_enc_select_format_102c9c50.h"
#ifdef XI_STACK
#define atrac3_enc_select_format(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(atrac3_enc_select_format)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define atrac3_enc_select_format(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(atrac3_enc_select_format)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t atrac3_enc_select_format(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define atrac3_enc_select_format(sp, ...) (atrac3_enc_select_format)(__VA_ARGS__)
#endif
void atrac3_enc_reinit(struct o_102c9d40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    uint32_t iVar1;
    iVar1 = ((uint32_t)atrac3_enc_select_format(-8, (uintptr_t)((struct o_102c9d40_0 *)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    *out_eax = (uint32_t)((((-1) < iVar1) - 1) & 0x80000005);
    return;
}

#undef atrac3_enc_select_format

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_reinit(a0, a1, a2, a3, a4) (XI_SP(a1) atrac3_enc_reinit((struct o_102c9d40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
