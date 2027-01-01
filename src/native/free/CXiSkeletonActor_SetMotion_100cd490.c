/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetMotion_100cd490.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void CXiSkeletonActor_SetMotion(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1 + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax));
    if (t3 != 0u)
    {
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t4 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1 + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
        eax = t4;
        *out_eax = eax;
        t5 = (CYyMotionQue_SetSlotMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x24u), 0x3f800000u, 1u, param_3, 0x3f800000u, 0u, 0u, 0u, param_1, param_2, 0x3f800000u, param_2, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
