/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312c1b */
#define XI_TYPED
#include "fn_10312c1b_10312c1b.h"

/* not converted yet: fn_1031a160 */
#ifdef XI_JUDGE32
#include "fn_1031a160_1031a160.h"
#ifdef XI_STACK
#define fn_1031a160(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(fn_1031a160)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define fn_1031a160(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(fn_1031a160)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t fn_1031a160(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define fn_1031a160(sp, ...) (fn_1031a160)(__VA_ARGS__)
#endif
void fn_10312c1b(uintptr_t param_1, uintptr_t *out_ecx)
{
    XI_ENTER
    ((uint32_t)fn_1031a160(-12, (*out_ecx), param_1, 0x157u, 0u, 0u, 0u, param_1, 0x157u));
}

#undef fn_1031a160

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312c1b(a0, a1, a2) (XI_SP(a1) fn_10312c1b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
