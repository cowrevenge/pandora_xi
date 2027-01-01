/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6240 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002c710_1002c710.h"
#include "KzObject_fn_1002c750_1002c750.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_FindPartValue(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((int32_t)arg_0x4) >= 0)
    {
        eax = arg_0x4;
        goto L_100d6251;
    }
    eax = arg_0x4;
    if (((int32_t)eax) > 9)
    {
        edx = in_edx;
        goto L_100d629e;
    }
L_100d6251:;
    arg_0x4 = self + 0x674u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(self + 0x674u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if ((*((struct o_1026a120_v3 **)t1)) == 0)
    {
        eax = t1;
        edx = t2;
        goto L_100d629e;
    }
    edx = t2;
    ebx = (uintptr_t)(*((struct o_1026a120_v3 **)t1));
    ebp = (((uint32_t)eax + 0x30u) << 0x18u) | 0x706577u;
L_100d6272:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (KzObject_GetOsmResFile((uintptr_t)((struct o_100d5f10_v14 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if ((*((struct o_1026a120_v3 **)t3)) == 0)
    {
        eax = t3;
        edx = t4;
        goto L_100d6297;
    }
    edx = t4;
    esi = (uintptr_t)(*((struct o_1026a120_v3 **)t3));
    edi = 0u;
L_100d6281:;
    *out_edx = edx;
    t5 = KzObject_fn_1002c710(arg_0x4, reg_eax, (*out_edx), edi, out_edx);
    t6 = (*out_edx);
    if (t5 == ebp)
    {
        edx = t6;
        goto L_100d62a7;
    }
    eax = t5;
    edx = t6;
    if (((struct o_100d5f10_v14 *)esi)->f_4 != 0)
    {
        esi = (uintptr_t)((struct o_100d5f10_v14 *)esi)->f_4;
        edi = edi + 1u;
        goto L_100d6281;
    }
L_100d6297:;
    if (((struct o_100d5f10_v14 *)ebx)->f_4 != 0)
    {
        ebx = (uintptr_t)((struct o_100d5f10_v14 *)ebx)->f_4;
        goto L_100d6272;
    }
L_100d629e:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100d62a7:;
    *out_edx = edx;
    t7 = KzObject_fn_1002c750(edi, &reg_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_FindPartValue(a0, a1, a2, a3, a4) XiSkeletonActor_CXiSkeletonActor_FindPartValue((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
