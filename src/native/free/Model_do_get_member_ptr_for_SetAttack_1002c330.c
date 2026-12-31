/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c330 */
#define XI_TYPED
#include "Model_do_get_member_ptr_for_SetAttack_1002c330.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzOSM_HideModelProc */
#ifdef XI_JUDGE32
#include "KzOSM_HideModelProc_1002a380.h"
#ifdef XI_STACK
#define KzOSM_HideModelProc(sp, a0, a2, a3, a4) (KzOSM_HideModelProc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KzOSM_HideModelProc(sp, a0, a2, a3, a4) (KzOSM_HideModelProc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KzOSM_HideModelProc(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzOSM_HideModelProc(sp, ...) (KzOSM_HideModelProc)(__VA_ARGS__)
#endif
uintptr_t Model_do_get_member_ptr_for_SetAttack(void *self, struct o_1002a380_v3 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1002b5b0_v1 **esi;
    struct o_1002b5b0_v1 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), ((struct o_1002b5b0_v1 **)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)(*t1);
        edx = t2;
        esi = t1;
    L_1002c343:;
        *out_eax = eax;
        t3 = (KzOSM_HideModelProc(-16, (uintptr_t)arg1, (uintptr_t)arg1, out_eax, out_edx), (*out_eax));
        t4 = (*out_edx);
        if ((*esi)->f_4 != 0)
        {
            eax = t3;
            ecx = (uintptr_t)(*esi)->f_4;
            edx = t4;
            esi = &(*esi)->f_4;
            goto L_1002c343;
        }
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

#undef KzOSM_HideModelProc

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) Model_do_get_member_ptr_for_SetAttack((void *)(uintptr_t)(a0), (struct o_1002a380_v3 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
