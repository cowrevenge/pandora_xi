/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225560 */
#define XI_TYPED
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "menu_abisortw_fn_10225680_10225680.h"

/* not converted yet: XiAtelMess_expand_entry_text */
#ifdef XI_JUDGE32
#include "XiAtelMess_expand_entry_text_101c8450.h"
#ifdef XI_STACK
#define XiAtelMess_expand_entry_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiAtelMess_expand_entry_text)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiAtelMess_expand_entry_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiAtelMess_expand_entry_text)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiAtelMess_expand_entry_text(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiAtelMess_expand_entry_text(sp, ...) (XiAtelMess_expand_entry_text)(__VA_ARGS__)
#endif
void XiAtelMess_expand_entry_text_wrapper(struct o_10225560_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    struct o_101498f0_v2 *iVar1;
    uintptr_t puVar2;
    if ((param_1->f_64 == 0) || (param_1->f_68 == 0))
    {
        *out_eax = 0x0;
        return;
    }
    iVar1 = (menu_abisortw_fn_10225680((struct o_10225680_0 *)param_1, param_2, out_eax, out_edx), ((struct o_101498f0_v2 *)(*out_eax)));
    if (iVar1 == 0)
    {
        *out_eax = (uintptr_t)(&g_1033c060);
        return;
    }
    puVar2 = XiAtelMess_expand_entry_text(-8, 0x0u, 0u, (*out_ecx), iVar1->f_2, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (*out_ecx));
    *out_eax = puVar2;
    return;
}

#undef XiAtelMess_expand_entry_text

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_expand_entry_text_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiAtelMess_expand_entry_text_wrapper((struct o_10225560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
