/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2030 */
#define XI_TYPED
#include "XiFileImpl_fn_101c2030_101c2030.h"

/* not converted yet: TextInputFiles_GetFileSizeByName */
#ifdef XI_JUDGE32
#include "TextInputFiles_GetFileSizeByName_101c1f80.h"
#ifdef XI_STACK
#define TextInputFiles_GetFileSizeByName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(TextInputFiles_GetFileSizeByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define TextInputFiles_GetFileSizeByName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(TextInputFiles_GetFileSizeByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t TextInputFiles_GetFileSizeByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_GetFileSizeByName(sp, ...) (TextInputFiles_GetFileSizeByName)(__VA_ARGS__)
#endif
void XiFileImpl_fn_101c2030(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c2030_3 *in0_ecx = ((struct o_101c2030_3 *)(*out_ecx));
    struct o_101c2030_3 *self = in0_ecx;
    ((uint32_t)TextInputFiles_GetFileSizeByName(-16, (uintptr_t)self, param_1, 0x24u, 1u, 0u, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_edx));
    return;
}

#undef TextInputFiles_GetFileSizeByName

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_fn_101c2030(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileImpl_fn_101c2030((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
