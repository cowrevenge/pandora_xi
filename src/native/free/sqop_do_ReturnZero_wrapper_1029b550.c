/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b550 */
#define XI_TYPED
#include "sqop_do_ReturnZero_wrapper_1029b550.h"

/* not converted yet: sqop_do_ReturnZero */
#ifdef XI_JUDGE32
#include "sqop_do_ReturnZero_102895d0.h"
#ifdef XI_STACK
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqop_do_ReturnZero(sp, a0, a1, a2, a4, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(sqop_do_ReturnZero)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqop_do_ReturnZero(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqop_do_ReturnZero(sp, ...) (sqop_do_ReturnZero)(__VA_ARGS__)
#endif
void sqop_do_ReturnZero_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    *out_eax = ((uint32_t)sqop_do_ReturnZero(-12, (uintptr_t)((void *)(*out_ecx)), *((uintptr_t *)param_1), param_2, *((uintptr_t *)param_1), out_eax, &pnx_callee_ecx, out_edx, *((uintptr_t *)param_1), *((uintptr_t *)param_1)));
    iVar1 = 2;
    do
    {
        param_1 = (uint32_t)param_1 + (4u * 1);
        *out_eax = ((uint32_t)sqop_do_ReturnZero(-12, (uintptr_t)((void *)(*out_ecx)), *((uintptr_t *)param_1), param_2, *((uintptr_t *)param_1), out_eax, &pnx_callee_ecx, out_edx, *((uintptr_t *)param_1), *((uintptr_t *)param_1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    *out_eax = 0;
    return;
}

#undef sqop_do_ReturnZero

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_do_ReturnZero_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqop_do_ReturnZero_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
