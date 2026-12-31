/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100492a0 */
#define XI_TYPED
#include "YmGenerater_OnDeleteTarget_100492a0.h"

/* not converted yet: YmAttachments_YmAttachments_OnDeleteTarget */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_YmAttachments_OnDeleteTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, ...) (YmAttachments_YmAttachments_OnDeleteTarget)(__VA_ARGS__)
#endif
void YmGenerater_OnDeleteTarget(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (YmAttachments_YmAttachments_OnDeleteTarget(-8, (uintptr_t)((struct o_100492a0_2 *)(*out_ecx)), 1u, (*out_edx), out_edx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef YmAttachments_YmAttachments_OnDeleteTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_OnDeleteTarget(a0, a1, a2, a3) (XI_SP(a0) YmGenerater_OnDeleteTarget((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
