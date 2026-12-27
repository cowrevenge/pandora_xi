/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014afa0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnCreate_shared_step_1014afa0.h"

/* not converted yet: menu_do_SetItem */
#ifdef XI_JUDGE32
#include "menu_do_SetItem_1014b0d0.h"
#define menu_do_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (menu_do_SetItem)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void menu_do_SetItem(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_do_SetItem_a */
#ifdef XI_JUDGE32
#include "menu_do_SetItem_a_1014b300.h"
#define menu_do_SetItem_a(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) (menu_do_SetItem_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
extern void menu_do_SetItem_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void MeritConfirmMenuSubA_OnCreate_shared_step(uintptr_t param_1, uint32_t param_2, uint32_t in_ebp, struct o_1014afa0_3 *in_ebx, struct o_1014afa0_4 *in_edi, struct o_1014afa0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    if (param_2 == 0)
    {
        *out_eax = (menu_do_SetItem(0x0u, 0u, (uintptr_t)((struct o_1014afa0_4 *)(*out_ecx)), param_1, (uintptr_t)in_edi, *out_edx, (uintptr_t)in_esi, in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (*out_eax));
    }
    else
    {
        if (param_2 == 1)
        {
            *out_eax = (menu_do_SetItem_a((uintptr_t)((struct o_1014afa0_4 *)(*out_ecx)), param_1, 0u, 0u, 0u, *out_edx, 0u, param_1, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnCreate_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) MeritConfirmMenuSubA_OnCreate_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (struct o_1014afa0_3 *)(uintptr_t)(a3), (struct o_1014afa0_4 *)(uintptr_t)(a4), (struct o_1014afa0_3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
