/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c2a0 */
#define XI_TYPED
#include "KzObject_SetVec_1002c2a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: forward_to_MotionQueList_ProcessAll_stub */
#ifdef XI_JUDGE32
#include "forward_to_MotionQueList_ProcessAll_stub_1002a130.h"
#ifdef XI_STACK
#define forward_to_MotionQueList_ProcessAll_stub(sp, a0, a2, a3) (forward_to_MotionQueList_ProcessAll_stub)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define forward_to_MotionQueList_ProcessAll_stub(sp, a0, a2, a3) (forward_to_MotionQueList_ProcessAll_stub)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void forward_to_MotionQueList_ProcessAll_stub(uintptr_t, uintptr_t *, uintptr_t *);
#define forward_to_MotionQueList_ProcessAll_stub(sp, ...) (forward_to_MotionQueList_ProcessAll_stub)(__VA_ARGS__)
#endif
void KzObject_SetVec(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1002b5b0_v1 **esi;
    struct o_1002b5b0_v1 **t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), ((struct o_1002b5b0_v1 **)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) != 0)
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)(*t1);
        edx = t2;
        esi = t1;
    L_1002c2b3:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (forward_to_MotionQueList_ProcessAll_stub(-16, eax, &pnx_callee_ecx, out_edx), 0u);
        t4 = (*out_edx);
        if ((*esi)->f_4 != 0)
        {
            eax = t3;
            ecx = (uintptr_t)(*esi)->f_4;
            edx = t4;
            esi = &(*esi)->f_4;
            goto L_1002c2b3;
        }
    }
    return;
}

#undef forward_to_MotionQueList_ProcessAll_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_SetVec(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzObject_SetVec((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
