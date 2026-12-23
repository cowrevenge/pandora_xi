/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_do_get_member_ptr_for_SetAttack_1002c330.h"
#include "KzOSM_HideModelProc_1002a380.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void Model_do_get_member_ptr_for_SetAttack(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        esi = t1;
L_1002c343: ;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (KzOSM_HideModelProc(arg1, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
        {
            eax = t3;
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
            edx = t4;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
            goto L_1002c343;
        }
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
