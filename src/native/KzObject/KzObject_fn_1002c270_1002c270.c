/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c270 */
#define XI_TYPED
#include "KzObject_fn_1002c270_1002c270.h"
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t KzObject_fn_1002c270(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n21858 **esi;
    struct o_n21858 **t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), ((struct o_n21858 **)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if ((*((struct o_n21858 **)eax)) == 0)
    {
        goto L_1002c294;
    }
    ecx = (uintptr_t)(*((struct o_n21858 **)eax));
    esi = ((struct o_n21858 **)eax);
L_1002c281:;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-20) KzObject_KzObject_sum_part_vertex_counts(0u, ((void *)ecx), param_1, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, reg_ebp, reg_ebx, (void *)(*out_edi), (struct o_n21852 **)reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if ((*esi)->f_4 != 0)
    {
        ecx = (uintptr_t)(*esi)->f_4;
        esi = (struct o_n21858 **)(&(*esi)->f_4);
        goto L_1002c281;
    }
L_1002c294:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) KzObject_fn_1002c270((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
