/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_GetModelElem_1002c5c0.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_GetModelElem(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_1002c5d2;
    }
    return 0u;
L_1002c5d2: ;
L_1002c5d8: ;
    if (edx == arg2)
    {
        edx = edx + 1u;
        goto L_1002c5e9;
    }
    edx = edx + 1u;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_1002c5d8;
    }
    eax = ecx + 4u;
L_1002c5e9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), arg1, (pnx_esp - 0x8u));
    return t3;
    return eax;
}
