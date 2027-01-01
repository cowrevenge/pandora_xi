/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eaa0 */
#define XI_TYPED
#include "CTkMenuMng_CreateQueryWindow_1015eaa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: query_window_get_or_create */
#ifdef XI_JUDGE32
#include "query_window_get_or_create_1015ea30.h"
#ifdef XI_STACK
#define query_window_get_or_create(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(query_window_get_or_create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define query_window_get_or_create(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(query_window_get_or_create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t query_window_get_or_create(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define query_window_get_or_create(sp, ...) (query_window_get_or_create)(__VA_ARGS__)
#endif
void CTkMenuMng_CreateQueryWindow(struct o_1015e350_1 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = query_window_get_or_create(-8, (uintptr_t)((void *)(*out_ecx)), (*out_eax), (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, param_1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103762b0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    {
        *out_eax = g_1057845c;
        return;
    }
}

#undef query_window_get_or_create

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CreateQueryWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkMenuMng_CreateQueryWindow((struct o_1015e350_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
