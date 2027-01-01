/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c270 */
#define XI_TYPED
#include "KzObject_fn_1002c270_1002c270.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_KzObject_sum_part_vertex_counts */
#ifdef XI_JUDGE32
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#ifdef XI_STACK
#define KzObject_KzObject_sum_part_vertex_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(KzObject_KzObject_sum_part_vertex_counts)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define KzObject_KzObject_sum_part_vertex_counts(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(KzObject_KzObject_sum_part_vertex_counts)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t KzObject_KzObject_sum_part_vertex_counts(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_KzObject_sum_part_vertex_counts(sp, ...) (KzObject_KzObject_sum_part_vertex_counts)(__VA_ARGS__)
#endif
uintptr_t KzObject_fn_1002c270(uintptr_t param_1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n17832 **esi;
    struct o_n17832 **t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), ((struct o_n17832 **)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if ((*((struct o_n17832 **)eax)) == 0)
    {
        goto L_1002c294;
    }
    ecx = (uintptr_t)(*((struct o_n17832 **)eax));
    esi = ((struct o_n17832 **)eax);
L_1002c281:;
    reg_eax = eax;
    *out_edx = edx;
    t3 = KzObject_KzObject_sum_part_vertex_counts(-20, 0x0u, (uintptr_t)((void *)ecx), param_1, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    if ((*esi)->f_4 != 0)
    {
        ecx = (uintptr_t)(*esi)->f_4;
        esi = (struct o_n17832 **)(&(*esi)->f_4);
        goto L_1002c281;
    }
L_1002c294:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef KzObject_KzObject_sum_part_vertex_counts

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) KzObject_fn_1002c270((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
