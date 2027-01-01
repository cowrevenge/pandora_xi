/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetRetIdleFrameTailQue_100d4b20.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_GetRetIdleFrameTailQue(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1)) != 0u)
    {
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, t1));
        goto L_100d4b3e;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032961cu)));
    return reg_eax;
L_100d4b3e: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, esi + 0x24u), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    { pnx_callee_eax = reg_eax; t5 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, esi + 0x38u), &pnx_callee_eax), pnx_callee_eax); }
    if (t3 == 0u)
    {
        eax = t5;
        goto L_100d4b79;
    }
    eax = t5;
    edi = t3;
    if (eax == 0u)
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x20u));
        goto L_100d4b80;
    }
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x20u));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    if ((xi_fsw(x0, cow_bits2f(t6), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = t6;
        goto L_100d4b8a;
    }
    loc_4 = t6;
    xi_fpush(pnx_st, pnx_top, cow_bits2f(loc_4));
    return reg_eax;
L_100d4b79: ;
    if (eax == 0u) goto L_100d4b84;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x20u));
L_100d4b80: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
L_100d4b84: ;
    loc_4 = (uint32_t)(uintptr_t)(self);
    x0 = (double)(XI_GLOBAL(float, 0x1032a3a0u));
L_100d4b8a: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}
