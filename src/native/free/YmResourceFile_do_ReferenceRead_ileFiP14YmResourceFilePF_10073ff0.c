/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF_10073ff0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF_10073cd0.h"
#include "YmResourceFile_SubTexture_10073e50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

uintptr_t YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF(uint32_t arg4, uintptr_t arg5, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10004ed0_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10073cd0_v35 *t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (arg4 != 0xffffffffu)
    {
        goto L_10074019;
    }
    l_8.f_0 = (uint32_t)arg5;
    l_c.f_0 = arg3;
    l_10.f_0 = arg2;
    l_14.f_0 = (uintptr_t)arg1;
    *out_edx = arg3;
    ((XI_AT(-24) YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF(arg5, arg1, arg2, arg3, (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    return (uintptr_t)arg1;
L_10074019:;
    l_8.f_0 = arg4;
    l_c.f_0 = arg3;
    l_10.f_0 = arg2;
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    *out_edx = (uintptr_t)(&arg_at_c);
    t2 = ((struct o_10004ed0_0 *)YmResourceFile_SubTexture(arg4, (struct o_10004ed0_0 *)(&arg_at_c), arg2, arg3));
    t3 = (*out_edx);
    if (t2->f_0 != 0)
    {
        ecx = t2->f_0;
        edx = t3;
        goto L_100740ad;
    }
    edx = t3;
    l_8.f_0 = in_ebx;
    l_c.f_0 = 0x4d727400u;
    l_10.f_0 = arg5;
    *out_edx = edx;
    t4 = g_1047d140;
    t5 = YmTask_fn_10074f30((struct o_10074cf0_1 *)t4, arg5, 0x4d727400u, (*out_edx), out_edx);
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    if (t5 != 0)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        l_c.f_0 = eax;
        l_10.f_0 = 4u;
        l_14.f_0 = 0x49u;
        *out_edx = edx;
        t8 = ((struct o_10073cd0_v35 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x49u, 4u, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
        t9 = (*out_edx);
        t10 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t8, t9, out_edx);
        t11 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t8 == 0)
        {
            eax = t10;
            edx = t11;
            esi = 0u;
        }
        else
        {
            eax = t10;
            edx = t11;
            esi = (uintptr_t)t8;
            t12 = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10073cd0_v35 *)esi), eax, edx, &pnx_callee_eax, out_edx));
            t13 = (*out_edx);
            ((struct o_10073cd0_v35 *)esi)->f_0 = (struct o_10037730_v6 *)c_1032c908;
            ((struct o_10073cd0_v35 *)esi)->f_38 = 0;
            *(struct o_10005a40_v6916 **)((unsigned char *)((struct o_10073cd0_v35 *)esi) + XI_BY(0x45, 0x89)) = 0;
            eax = t12;
            edx = t13;
        }
        *out_edx = edx;
        YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)((struct o_100730e0_v135 *)esi), reg_eax, out_edx);
        t14 = (*out_edx);
        l_c.f_0 = arg5;
        l_10.f_0 = (uintptr_t)(&arg_at_c);
        *out_edx = t14;
        (XI_AT(-20) ResourceLoadTask_Start((struct o_10072c30_0 *)((struct o_100730e0_v135 *)esi), (struct o_10004ed0_0 *)(&arg_at_c), arg5, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t15 = (*out_edx);
        edx = t15;
    }
    t16 = l_8.f_0;
    t17 = l_4.f_0;
    arg1->f_0 = 0u;
    *out_ebx = t16;
    *out_esi = t17;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_100740ad:;
    t18 = l_4.f_0;
    arg1->f_0 = ecx;
    *out_esi = t18;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YmResourceFile_do_ReferenceRead_ileFiP14YmResourceFilePF((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
