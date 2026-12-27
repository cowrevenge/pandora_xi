/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ac10 */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_deleting_dtor_1001ac10.h"

/* not converted yet: KzMotionQueList_dtor */
#ifdef XI_JUDGE32
#include "KzMotionQueList_dtor_1001ac30.h"
#ifdef XI_STACK
#define KzMotionQueList_dtor(sp, a0, a1, a3, a4) (KzMotionQueList_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KzMotionQueList_dtor(sp, a0, a1, a3, a4) (KzMotionQueList_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KzMotionQueList_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzMotionQueList_dtor(sp, ...) (KzMotionQueList_dtor)(__VA_ARGS__)
#endif
void KzMotionQueList_KzMotionQueList_deleting_dtor(uintptr_t *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzMotionQueList_dtor(-4, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KzMotionQueList_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KzMotionQueList_KzMotionQueList_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
