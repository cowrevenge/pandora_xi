/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_SetVec_1002c2a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "forward_to_MotionQueList_ProcessAll_stub_1002a130.h"

void KzObject_SetVec(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        esi = t1;
L_1002c2b3: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (forward_to_MotionQueList_ProcessAll_stub(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
        {
            eax = t3;
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
            edx = t4;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
            goto L_1002c2b3;
        }
    }
    return;
}
