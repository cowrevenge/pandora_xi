/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298bf0 */
#define XI_TYPED
#include "SqgxTexture_FreeSlot_wrapper_10298bf0.h"

/* not converted yet: SqgxTexture_FreeSlot */
#ifdef XI_JUDGE32
#include "SqgxTexture_FreeSlot_10281a90.h"
#define SqgxTexture_FreeSlot(a0, a1, a3, a4) (SqgxTexture_FreeSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void SqgxTexture_FreeSlot(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqrdTextureFind_in_file_sqimImage */
#ifdef XI_JUDGE32
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"
#define sqrdTextureFind_in_file_sqimImage(a0, a2, a3, a4) (sqrdTextureFind_in_file_sqimImage)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void sqrdTextureFind_in_file_sqimImage(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqgxTexture_FreeSlot_wrapper(struct o_10298bf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_1c != 0)
    {
        *out_eax = (sqrdTextureFind_in_file_sqimImage((uintptr_t)((struct o_10298bf0_2 *)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    }
    if (((int32_t)(-1)) < ((int32_t)param_1->f_14))
    {
        *out_eax = (SqgxTexture_FreeSlot((uintptr_t)((void *)(*out_ecx)), param_1->f_14, out_eax, &pnx_callee_ecx), (*out_eax));
    }
    if (((int32_t)(-1)) < ((int32_t)param_1->f_18))
    {
        *out_eax = (SqgxTexture_FreeSlot((uintptr_t)((void *)(*out_ecx)), param_1->f_18, out_eax, &pnx_callee_ecx), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_FreeSlot_wrapper(a0, a1, a2, a3, a4) SqgxTexture_FreeSlot_wrapper((struct o_10298bf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
