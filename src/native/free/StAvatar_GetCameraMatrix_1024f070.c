/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024f070 */
#define XI_TYPED
#include "StAvatar_GetCameraMatrix_1024f070.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"

void StAvatar_GetCameraMatrix(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    uintptr_t l_48;
    struct x_XiDateTime l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_54;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4c.f_0 = (uintptr_t)(&l_48);
    *out_edx = in_edx;
    scnGetFlags((struct o_10004ed0_0 *)(&l_48));
    t1 = (*out_edx);
    if (!(((uint32_t)l_48 >> 8u) & 1u))
    {
        l_4c.f_0 = (uintptr_t)(&l_44);
        l_50.f_0 = 0u;
        t2 = ((struct o_1024f070_0 *)arg1)->f_1c;
        l_54.f_0 = t2;
        eax = arg1;
        ecx = t2;
        edx = (uintptr_t)(&l_44);
        loc_54 = t2;
    }
    else
    {
        eax = l_48;
        edx = t1;
        l_4c.f_0 = (uintptr_t)(&l_44);
        l_50.f_0 = 0u;
        l_54.f_0 = 6u;
        ecx = (uintptr_t)(&l_44);
        loc_54 = 6u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (scnCameraGetInfo(loc_54, 0, (struct o_10004ed0_0 *)(&l_44), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    l_4c.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_50.f_0 = arg2;
    l_54.f_0 = (uintptr_t)(&l_40);
    l_58.f_0 = arg2;
    SqMatrixConnect_TransformVec3((struct o_10003890_v392 *)arg2, (struct o_100282c0_0 *)(&l_40), (struct o_10003890_v392 *)arg2, pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_GetCameraMatrix(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_GetCameraMatrix((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
