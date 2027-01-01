/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328156 */
#define XI_TYPED
#include "CreateTextureFromFileInMemoryEx_eh_unwind_10328156.h"

/* not converted yet: CD3DXImage_dtor */
#ifdef XI_JUDGE32
#include "CD3DXImage_dtor_102db00c.h"
#ifdef XI_STACK
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CD3DXImage_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXImage_dtor(sp, ...) (CD3DXImage_dtor)(__VA_ARGS__)
#endif
void CreateTextureFromFileInMemoryEx_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (CD3DXImage_dtor(0, (uintptr_t)((struct o_102db00c_v14 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

#undef CD3DXImage_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateTextureFromFileInMemoryEx_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) CreateTextureFromFileInMemoryEx_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
