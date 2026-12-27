/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c43b8 */
#define XI_TYPED
#include "png_destroy_struct_102c43b8.h"

/* not converted yet: png_destroy_struct_2 */
#ifdef XI_JUDGE32
#include "png_destroy_struct_2_102c43c9.h"
#ifdef XI_STACK
#define png_destroy_struct_2(sp, a0, a1, a2, a3, a4, a5, a6) (png_destroy_struct_2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define png_destroy_struct_2(sp, a0, a1, a2, a3, a4, a5, a6) (png_destroy_struct_2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void png_destroy_struct_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define png_destroy_struct_2(sp, ...) (png_destroy_struct_2)(__VA_ARGS__)
#endif
void png_destroy_struct(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (png_destroy_struct_2(-16, (uintptr_t)((void *)(*out_ecx)), param_1, 0, 0, in_eax, 0u, (*out_edx)), 0u);
    return;
}

#undef png_destroy_struct_2

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_struct(a0, a1, a2, a3, a4) (XI_SP(a2) png_destroy_struct((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
