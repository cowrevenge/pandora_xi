/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a10 */
#define XI_TYPED
#include "YmSchedulerTask_fn_10074a10_10074a10.h"

/* not converted yet: CMoTaskMng_InsertAfterCursor */
#ifdef XI_JUDGE32
#include "CMoTaskMng_InsertAfterCursor_10075120.h"
#ifdef XI_STACK
#define CMoTaskMng_InsertAfterCursor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CMoTaskMng_InsertAfterCursor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define CMoTaskMng_InsertAfterCursor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CMoTaskMng_InsertAfterCursor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CMoTaskMng_InsertAfterCursor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CMoTaskMng_InsertAfterCursor(sp, ...) (CMoTaskMng_InsertAfterCursor)(__VA_ARGS__)
#endif
void YmSchedulerTask_fn_10074a10(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1047d140;
    CMoTaskMng_InsertAfterCursor(0, g_1047d140, (uintptr_t)((struct o_100749d0_0 *)(*out_edx)), (uintptr_t)((struct o_100749d0_0 *)(*out_edx)), out_edx);
    return;
    return;
}

#undef CMoTaskMng_InsertAfterCursor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_10074a10(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTask_fn_10074a10((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
