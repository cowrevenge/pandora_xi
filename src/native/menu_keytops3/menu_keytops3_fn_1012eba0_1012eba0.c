/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eba0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
void menu_keytops3_fn_1012eba0(struct o_1012eba0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t uVar1;
    uVar1 = 0;
    switch (param_1->f_1b4)
    {
        case 6:
            ;
        case 9:
            ;
        case 10:
            ;
        case 0xb:
            ;
        case 0xc:
            uVar1 = StringPageDestroyAll(0, (uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), 52u, (*out_edx), 14u, 52u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            param_1->f_1e8 = uVar1;
            return;
        case 0xf:
            ;
        case 0x10:
            uVar1 = StringPageDestroyAll(0, (uintptr_t)((struct o_100a36c0_3 *)(*out_ecx)), 53u, (*out_edx), 14u, 53u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    }
    param_1->f_1e8 = uVar1;
    return;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012eba0(a0, a1, a2, a3) (XI_SP(a1) menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
