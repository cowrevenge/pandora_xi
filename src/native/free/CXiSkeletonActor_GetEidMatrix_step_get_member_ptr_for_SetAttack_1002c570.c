/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack_1002c570.h"
#include "KzObject_KzObject_get_bone_matrix_1002a830.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((xi_ld8(self + (48)) & 0x10u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (48));
        goto L_1002c584;
    }
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_1002c589;
    }
    eax = t1;
L_1002c584: ;
    return eax & 0xffffff00u;
L_1002c589: ;
L_1002c58f: ;
    if (edx == arg1) goto L_1002c5a0;
    edx = edx + 1u;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_1002c58f;
    }
    eax = ecx + 4u;
L_1002c5a0: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = KzObject_KzObject_get_bone_matrix(XI_CAST(struct KzObject *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), arg2, arg3, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    return t3;
    return eax;
}
