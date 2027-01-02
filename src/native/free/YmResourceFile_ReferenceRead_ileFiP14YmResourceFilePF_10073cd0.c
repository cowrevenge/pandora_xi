/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF_10073cd0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_10074f30_10074f30.h"

void YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF(uintptr_t arg4, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(uintptr_t *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_c;
    arg_at_c = arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10073cd0_v35 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = arg3;
    l_8.f_0 = arg2;
    l_c.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = arg2;
    t1 = ((uintptr_t *)YmResourceFile_YmResourceFile_AddTexture(0u, (struct o_10004ed0_0 *)(&arg_at_c), arg2, arg3, (uintptr_t)((uintptr_t *)(*out_eax)), (uintptr_t)((void *)(*out_ecx))));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) != 0)
    {
        ecx = *t1;
        goto L_10073d68;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    l_4.f_0 = in_ebx;
    l_8.f_0 = 0x4d727400u;
    l_c.f_0 = arg4;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = g_1047d140;
    t4 = YmTask_fn_10074f30((struct o_10074cf0_1 *)t3, arg4, 0x4d727400u, (*out_edx), out_edx);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        esi = in_esi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        l_8.f_0 = in_esi;
        l_c.f_0 = eax;
        l_10.f_0 = 4u;
        l_14.f_0 = 0x49u;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t7 = ((struct o_10073cd0_v35 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x49u, 4u, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
        t8 = (*out_edx);
        t9 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t7, t8, out_edx);
        t10 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t7 == 0)
        {
            eax = t9;
            edx = t10;
            esi = 0u;
        }
        else
        {
            eax = t9;
            edx = t10;
            esi = (uintptr_t)t7;
            t11 = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10073cd0_v35 *)esi), eax, edx, &pnx_callee_eax, out_edx));
            t12 = (*out_edx);
            ((struct o_10073cd0_v35 *)esi)->f_0 = (struct o_10037730_v6 *)c_1032c908;
            ((struct o_10073cd0_v35 *)esi)->f_38 = 0;
            *(struct o_10005a40_v6916 **)((unsigned char *)((struct o_10073cd0_v35 *)esi) + XI_BY(0x45, 0x89)) = 0;
            eax = t11;
            edx = t12;
        }
        *out_eax = eax;
        *out_edx = edx;
        t13 = YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)((struct o_100730e0_v135 *)esi), (*out_eax), out_edx);
        t14 = (*out_edx);
        l_c.f_0 = arg4;
        l_10.f_0 = (uintptr_t)(&arg_at_c);
        (XI_AT(-20) ResourceLoadTask_Start((struct o_10072c30_0 *)((struct o_100730e0_v135 *)esi), (struct o_10004ed0_0 *)(&arg_at_c), arg4, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        esi = l_8.f_0;
    }
    t15 = l_4.f_0;
    arg1->f_0 = 0u;
    *out_ebx = t15;
    *out_esi = esi;
    return;
L_10073d68:;
    arg1->f_0 = ecx;
    return;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YmResourceFile_ReferenceRead_ileFiP14YmResourceFilePF((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
