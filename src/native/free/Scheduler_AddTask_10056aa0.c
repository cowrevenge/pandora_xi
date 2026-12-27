/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056aa0 */
#define XI_TYPED
#include "Scheduler_AddTask_10056aa0.h"

/* not converted yet: YmResource_YmResource_Unlink */
#ifdef XI_JUDGE32
#include "YmResource_YmResource_Unlink_100720b0.h"
#define YmResource_YmResource_Unlink(a0, a1, a2, a3, a5, a6) (YmResource_YmResource_Unlink)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void YmResource_YmResource_Unlink(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmTask_fn_10074cf0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_10074cf0_10074cf0.h"
#define YmTask_fn_10074cf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (YmTask_fn_10074cf0)((a0), (struct YmTask *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
extern void YmTask_fn_10074cf0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void Scheduler_AddTask(void *self, uint32_t in_eax, void *in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    t1 = (uint32_t)((uint32_t)(YmTask_fn_10074cf0(0x0u, g_1047d140, (uintptr_t)self, 0x4d730000u, in_eax, (uintptr_t)in_ebx, in_edi, in_edx, in_esi, in_eax, (uintptr_t)in_ebx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    YmResource_YmResource_Unlink((uintptr_t)self, 0u, t2, 0u, &pnx_callee_edi, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_AddTask(a0, a1, a2, a3, a4, a5, a6, a7) Scheduler_AddTask((void *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
