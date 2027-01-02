/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d4b0 */
#define XI_TYPED
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"
#include "sqskSkeletonGetNode_1027c9a0.h"

uintptr_t sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(void *self, struct o_1028d4b0_1 *arg1, struct o_10004ed0_0 *arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1028d4b0_v27 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1028d4b0_v27 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg1->f_54->a_0[(int32_t)((uint32_t)arg_0x8)].f_0 & 0x20u) != 0u)
    {
        goto L_1028d526;
    }
    eax = (uintptr_t)arg1->f_54;
    ebp = arg_0x8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) sqmdModelGetObjectByIndex_wrapper((struct o_10279850_0 *)arg1, ebp, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = arg1->f_44;
    arg_0x8 = 0u;
    if (((int32_t)t3) <= 0)
    {
        goto L_1028d526;
    }
    eax = t3;
    ecx = t1;
    edx = t2;
    edi = 0u;
L_1028d4dc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028d4b0_v27 *)pnx_callee_eax));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4->f_0 != 0xb0001u)
    {
        ecx = t5;
        edx = t6;
        goto L_1028d51a;
    }
    ecx = t5;
    edx = t6;
    esi = t4;
    if (((int32_t)esi->f_28) <= 0)
    {
        goto L_1028d516;
    }
    eax = esi->f_28;
    edi = 0u;
L_1028d4f9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-28) sqskSkeletonGetNode((struct o_1027c9a0_0 *)esi, edi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (t7 + 0x24u == (uintptr_t)arg1->f_50[(int32_t)((uint32_t)ebp)])
    {
        ecx = (uintptr_t)arg1->f_50;
        goto L_1028d52d;
    }
    ecx = (uintptr_t)arg1->f_50;
    edx = t8;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)esi->f_28))
    {
        eax = esi->f_28;
        edi = (uint32_t)edi + 1u;
        goto L_1028d4f9;
    }
L_1028d516:;
    edi = arg_0x8;
L_1028d51a:;
    t11 = arg1->f_44;
    arg_0x8 = (uint32_t)edi + 1u;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t11))
    {
        eax = t11;
        edi = (uint32_t)edi + 1u;
        goto L_1028d4dc;
    }
L_1028d526:;
    return 0u;
L_1028d52d:;
    t9 = arg_0x8;
    arg3->f_0 = edi;
    *out_eax = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (sqmdModel_GetItemName_wrapper_b((uintptr_t)arg1, t9, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return t10;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper((void *)(uintptr_t)(a0), (struct o_1028d4b0_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
