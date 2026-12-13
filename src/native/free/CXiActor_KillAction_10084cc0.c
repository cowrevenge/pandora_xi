/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_KillAction_10084cc0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void CXiActor_KillAction(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10330ebcu));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(CYyObject_IsKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10330ebcu, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10084cf7;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((CXiSkeletonActor_ReverseFindRes(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 7u, arg1, 0xffffffffu, 0u, 0u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t4 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        edx = t4;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10084cf7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edx = t4;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10084d29;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10084cf7: ;
    if (xi_ld32(self + (180)) == 0u)
    {
        eax = xi_ld32(self + (180));
        goto L_10084d36;
    }
    eax = xi_ld32(self + (180));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    t6 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), t5, 7u, arg1), 0u);
    t7 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        edx = t7;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10084d36;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    edx = t7;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10084d36;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_10084d29: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)((Scheduler_Kill(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), arg2, edx, edx, &pnx_callee_edx), 0u));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10084d36: ;
    *out_esi = loc_4;
    *out_edi = loc_8;
    *out_edx = edx;
    return;
}
