/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136f60 */
#define XI_TYPED
#include "TkInit_inner_step_a_shared_step_10136f60.h"

/* not converted yet: MacroStorageSelectMenu_do_ClearWords */
#ifdef XI_JUDGE32
#include "MacroStorageSelectMenu_do_ClearWords_10136380.h"
#ifdef XI_STACK
#define MacroStorageSelectMenu_do_ClearWords(sp, a0, a1, a3, a4, a5, a6) (MacroStorageSelectMenu_do_ClearWords)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define MacroStorageSelectMenu_do_ClearWords(sp, a0, a1, a3, a4, a5, a6) (MacroStorageSelectMenu_do_ClearWords)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void MacroStorageSelectMenu_do_ClearWords(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MacroStorageSelectMenu_do_ClearWords(sp, ...) (MacroStorageSelectMenu_do_ClearWords)(__VA_ARGS__)
#endif
void TkInit_inner_step_a_shared_step(struct o_10136f60_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (MacroStorageSelectMenu_do_ClearWords(-12, (uintptr_t)param_1, param_2, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (uintptr_t)c_10333ae0;
    param_1->f_4e = (uint16_t)0;
    param_1->f_68 = 0;
    param_1->f_6c = (uint16_t)0;
    param_1->f_58 = 0;
    param_1->f_5c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef MacroStorageSelectMenu_do_ClearWords

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TkInit_inner_step_a_shared_step((struct o_10136f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
