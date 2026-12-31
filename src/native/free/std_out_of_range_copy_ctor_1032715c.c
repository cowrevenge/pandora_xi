/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032715c */
#define XI_TYPED
#include "std_out_of_range_copy_ctor_1032715c.h"

/* not converted yet: std_logic_error_copy_ctor */
#ifdef XI_JUDGE32
#include "std_logic_error_copy_ctor_10326fa1.h"
#ifdef XI_STACK
#define std_logic_error_copy_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) ((uintptr_t)(uint32_t)(std_logic_error_copy_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16)))
#else
#define std_logic_error_copy_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) ((uintptr_t)(uint32_t)(std_logic_error_copy_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t std_logic_error_copy_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define std_logic_error_copy_ctor(sp, ...) (std_logic_error_copy_ctor)(__VA_ARGS__)
#endif
void std_out_of_range_copy_ctor(struct o_1032715c_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    std_logic_error_copy_ctor(-12, (uintptr_t)param_1, param_2, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, out_edx);
    param_1->f_0 = (uintptr_t)c_1034b4a0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef std_logic_error_copy_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_out_of_range_copy_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) std_out_of_range_copy_ctor((struct o_1032715c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
