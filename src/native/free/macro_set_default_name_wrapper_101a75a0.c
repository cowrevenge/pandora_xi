/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a75a0 */
#define XI_TYPED
#include "macro_set_default_name_wrapper_101a75a0.h"

/* not converted yet: macro_set_default_name */
#ifdef XI_JUDGE32
#include "macro_set_default_name_101a7530.h"
#ifdef XI_STACK
#define macro_set_default_name(sp, a0, a1, a2, a3, a5, a6, a7) (macro_set_default_name)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define macro_set_default_name(sp, a0, a1, a2, a3, a5, a6, a7) (macro_set_default_name)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void macro_set_default_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define macro_set_default_name(sp, ...) (macro_set_default_name)(__VA_ARGS__)
#endif
uint32_t macro_set_default_name_wrapper(uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax = 0u;
    struct o_101a75a0_2 *ecx;
    if (((struct o_101a75a0_2 *)arg_0x4) == 0)
    {
        goto L_101a75bd;
    }
    ecx = ((struct o_101a75a0_2 *)arg_0x4);
    if (((uint8_t)arg_0x8) >= 0xc8u)
    {
        goto L_101a75bd;
    }
    eax = arg_0x8;
    arg_0x8 = eax;
    arg_0x4 = (uintptr_t)ecx;
    macro_set_default_name(0, (uintptr_t)ecx, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return eax;
    return 0u;
L_101a75bd:;
    return eax;
}

#undef macro_set_default_name

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_set_default_name_wrapper(a0, a1, a2, a3) (XI_SP(a1) macro_set_default_name_wrapper((a0), (uintptr_t)(uintptr_t)(a2), (a3)))
