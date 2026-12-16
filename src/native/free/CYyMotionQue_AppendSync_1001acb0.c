/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001acb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyMotionQue_AppendSync_1001acb0.h"
#include "KzMotionQueList_AppendSync_1001ad00.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"

void CYyMotionQue_AppendSync(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (KzMotionQueList_AppendSync(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, in_ebp, in_ebx, in_edi, in_edx, in_esi, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = in_edx;
    t2 = (uint32_t)(uintptr_t)((KzMotionQueList_GetTail((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    if (t2 != 0u)
    {
        eax = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(arg7));
    }
    return;
}
