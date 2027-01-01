/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100817d0 */
#define XI_TYPED
#include "KzCibCollect_ctor_thunk_100817d0.h"

/* not converted yet: Actor_InitIndexTable */
#ifdef XI_JUDGE32
#include "Actor_InitIndexTable_10022230.h"
#ifdef XI_STACK
#define Actor_InitIndexTable(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Actor_InitIndexTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Actor_InitIndexTable(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Actor_InitIndexTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Actor_InitIndexTable(uintptr_t, uintptr_t, uintptr_t *);
#define Actor_InitIndexTable(sp, ...) (Actor_InitIndexTable)(__VA_ARGS__)
#endif
void KzCibCollect_ctor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_1047d4cc);
    Actor_InitIndexTable(0, (uintptr_t)(&g_1047d4cc), (*out_edx), out_edx);
    return;
    return;
}

#undef Actor_InitIndexTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzCibCollect_ctor_thunk(a0, a1, a2, a3) (XI_SP(a1) KzCibCollect_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
