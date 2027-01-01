/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056aa0 */
#define XI_TYPED
#include "Scheduler_AddTask_10056aa0.h"

/* not converted yet: YmResource_YmResource_Unlink */
#ifdef XI_JUDGE32
#include "YmResource_YmResource_Unlink_100720b0.h"
#ifdef XI_STACK
#define YmResource_YmResource_Unlink(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YmResource_YmResource_Unlink)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YmResource_YmResource_Unlink(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YmResource_YmResource_Unlink)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YmResource_YmResource_Unlink(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResource_YmResource_Unlink(sp, ...) (YmResource_YmResource_Unlink)(__VA_ARGS__)
#endif
/* not converted yet: YmTask_fn_10074cf0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_10074cf0_10074cf0.h"
#ifdef XI_STACK
#define YmTask_fn_10074cf0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmTask_fn_10074cf0)((a0), (struct YmTask *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define YmTask_fn_10074cf0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YmTask_fn_10074cf0)((a0), (struct YmTask *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t YmTask_fn_10074cf0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_fn_10074cf0(sp, ...) (YmTask_fn_10074cf0)(__VA_ARGS__)
#endif
uintptr_t Scheduler_AddTask(struct o_10056aa0_0 *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = YmTask_fn_10074cf0(-16, 0x0u, g_1047d140, (uintptr_t)self, 0x4d730000u, in_eax, reg_ebx, reg_edi, in_edx, reg_esi, in_eax, reg_ebx, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return YmResource_YmResource_Unlink(0, (uintptr_t)self, reg_edi, t2, reg_esi, &pnx_callee_edi, out_edx);
}

#undef YmResource_YmResource_Unlink
#undef YmTask_fn_10074cf0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_AddTask(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) Scheduler_AddTask((struct o_10056aa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
