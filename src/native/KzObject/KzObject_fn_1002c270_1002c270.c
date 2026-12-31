/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c270 */
#define XI_TYPED
#include "KzObject_fn_1002c270_1002c270.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_KzObject_sum_part_vertex_counts */
#ifdef XI_JUDGE32
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#ifdef XI_STACK
#define KzObject_KzObject_sum_part_vertex_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (KzObject_KzObject_sum_part_vertex_counts)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define KzObject_KzObject_sum_part_vertex_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (KzObject_KzObject_sum_part_vertex_counts)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void KzObject_KzObject_sum_part_vertex_counts(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_KzObject_sum_part_vertex_counts(sp, ...) (KzObject_KzObject_sum_part_vertex_counts)(__VA_ARGS__)
#endif
void KzObject_fn_1002c270(uintptr_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (uint32_t)(*out_ecx);
    void *this;
    uintptr_t piVar1;
    piVar1 = (uintptr_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), ((void **)pnx_callee_eax));
    this = *((void **)piVar1);
    while (this != 0)
    {
        (KzObject_KzObject_sum_part_vertex_counts(-20, 0x0u, (uintptr_t)this, param_1, 0u, 0, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        piVar1 = (uint32_t)((uint32_t)(*((uintptr_t *)piVar1)) + 4);
        this = *((void **)piVar1);
    }
    return;
}

#undef KzObject_KzObject_sum_part_vertex_counts

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KzObject_fn_1002c270((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
