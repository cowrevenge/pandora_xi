/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a080 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_c_1029a080.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqinSkin_in_file_sqinSkin_b */
#ifdef XI_JUDGE32
#include "SqinSkin_in_file_sqinSkin_b_1029a0b0.h"
#ifdef XI_STACK
#define SqinSkin_in_file_sqinSkin_b(sp, a0, a1, a2, a4, a5, a6) (SqinSkin_in_file_sqinSkin_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define SqinSkin_in_file_sqinSkin_b(sp, a0, a1, a2, a4, a5, a6) (SqinSkin_in_file_sqinSkin_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void SqinSkin_in_file_sqinSkin_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqinSkin_in_file_sqinSkin_b(sp, ...) (SqinSkin_in_file_sqinSkin_b)(__VA_ARGS__)
#endif
void SqinSkin_in_file_sqinSkin_c(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqinSkin_in_file_sqinSkin_b(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1029a080_2 *)(*out_eax)), (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = ((uint32_t)sqMemFree(-24, *param_1, (uintptr_t)(&g_103bc310), 0xaa, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

#undef sqMemFree
#undef SqinSkin_in_file_sqinSkin_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_c(a0, a1, a2, a3, a4) (XI_SP(a1) SqinSkin_in_file_sqinSkin_c((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
