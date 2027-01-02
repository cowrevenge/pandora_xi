/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc620 */
#define XI_TYPED
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "ShapeMng_FindShape_10120450.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t YkCommon_LoadMenuShapeFile(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101cc620_v28 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_101cc620_v28 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    struct o_101cc620_v28 *t1;
    uintptr_t t2;
    struct o_10004ed0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = (struct o_10004ed0_0 *)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_101cc620_v28 *)(XI_AT(-24) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_10072fd0_1 *)reg_ebp, reg_edi, (struct o_10072fd0_12 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_edx);
    t3 = t1->f_0;
    *((struct o_10004ed0_0 **)arg2) = t3;
    (YmResource_AddRef(t3->f_0, (uintptr_t)t3, t3->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    l_10.f_0 = 0u;
    l_14.f_0 = 0x31u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    (XI_AT(-28) SqsSePlay((void *)(*((struct o_10004ed0_0 **)arg2))->f_0, (struct x_XiDateTime *)(&arg_at_4), 0x31u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t4 = (*out_edx);
    if (arg1 == 0)
    {
        goto L_101cc676;
    }
    edx = t4;
    t5 = (uint32_t)((struct o_10004ed0_0 *)arg1)->f_0 + 0x30u;
    l_10.f_0 = t5;
    *out_eax = t5;
    t6 = (XI_AT(-20) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t5, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t6;
L_101cc676:;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_LoadMenuShapeFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkCommon_LoadMenuShapeFile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
