/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072ed0 */
#define XI_TYPED
#include "YmResourceFile_fn_10072ed0_10072ed0.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_PreSet_10071e50.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t YmResourceFile_fn_10072ed0(struct x_YmResourceFile *self, struct o_100224d0_v1129 **arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10072ed0_v24 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10072ed0_v24 arg_at_4;
    arg_at_4.f_0 = arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    struct o_10072ed0_v24 *t1;
    struct o_100224d0_v1129 **t10;
    struct o_10072ed0_v24 *t11;
    struct o_100224d0_v1129 **t12;
    struct o_10004ed0_0 *t13;
    struct o_10072ed0_v24 *t14;
    struct o_10004ed0_0 *t15;
    struct o_10072ed0_v24 *t16;
    uintptr_t t17;
    struct o_10072ed0_v24 *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100224d0_v1129 **t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100224d0_v1129 **t3;
    uintptr_t t4;
    struct o_100224d0_v1129 **t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10072ed0_v24 *t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)arg1;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = ((struct o_10072ed0_v24 *)(XI_AT(-16) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)self, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)arg1, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, (struct o_10072fd0_1 *)in_ebp, in_edi, (struct o_10072fd0_12 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    t3 = t1->f_0;
    self->f_40008 = t3;
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t3;
        *out_edx = (uintptr_t)((struct o_100224d0_v1129 **)eax);
        (YmResource_AddRef((uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (uintptr_t)((struct o_100224d0_v1129 **)eax), (uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (*out_edx), out_eax, out_edx), (*out_eax));
        t4 = (*out_edx);
        *out_eax = (uintptr_t)self->f_40008;
        *out_edx = t4;
        t5 = self->f_40008;
        t6 = (XI_AT(-8) YmResourceFile_PreSet((uintptr_t)(*t5), in_ebp, in_edi, edx, esi, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    l_8.f_0 = 0x1bu;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    t8 = ((struct o_10072ed0_v24 *)(XI_AT(-16) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)self, (struct o_10010d20_v859 *)(&arg_at_4), 0x1bu, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, (struct o_10072fd0_1 *)in_ebp, in_edi, (struct o_10072fd0_12 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t9 = (*out_edx);
    t10 = t8->f_0;
    g_1047d118 = (struct o_10004ed0_0 *)t10;
    if (t10 == 0)
    {
        edx = t9;
    }
    else
    {
        eax = (uintptr_t)t10;
        edx = t9;
        (YmResource_AddRef((uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (uintptr_t)((struct o_100224d0_v1129 **)eax), (uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (*out_edx), out_eax, out_edx), (*out_eax));
        l_8.f_0 = 0x766d6164u;
        l_c.f_0 = 7u;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)(&arg_at_4);
        t11 = ((struct o_10072ed0_v24 *)(XI_AT(-20) SqsSePlay((void *)g_1047d118->f_0, (struct x_XiDateTime *)(&arg_at_4), 7u, 0x766d6164u, in_ebp, in_ebx, in_edi, esi, out_edx)));
        l_8.f_0 = 0x7673696du;
        t12 = t11->f_0;
        t13 = g_1047d118;
        g_1047d108 = (struct o_10004ed0_0 *)t12;
        l_c.f_0 = 7u;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)t12;
        t14 = ((struct o_10072ed0_v24 *)(XI_AT(-20) SqsSePlay((void *)t13->f_0, (struct x_XiDateTime *)(&arg_at_4), 7u, 0x7673696du, in_ebp, in_ebx, in_edi, esi, out_edx)));
        l_8.f_0 = 0x76727563u;
        g_1047d120 = (struct o_10004ed0_0 *)t14->f_0;
        l_c.f_0 = 7u;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)g_1047d118;
        *out_edx = (uintptr_t)(&arg_at_4);
        t15 = g_1047d118;
        t16 = ((struct o_10072ed0_v24 *)(XI_AT(-20) SqsSePlay((void *)t15->f_0, (struct x_XiDateTime *)(&arg_at_4), 7u, 0x76727563u, in_ebp, in_ebx, in_edi, esi, out_edx)));
        t17 = (*out_edx);
        g_1047d11c = (struct o_10004ed0_0 *)t16->f_0;
        edx = t17;
    }
    l_8.f_0 = 0xce07u;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t18 = ((struct o_10072ed0_v24 *)(XI_AT(-16) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)self, (struct o_10010d20_v859 *)(&arg_at_4), 0xce07u, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, (struct o_10072fd0_1 *)in_ebp, in_edi, (struct o_10072fd0_12 *)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t19 = (*out_edx);
    t20 = t18->f_0;
    t21 = l_4.f_0;
    g_1047d104 = (struct o_10004ed0_0 *)t20;
    if (t20 == 0)
    {
        eax = (uintptr_t)t20;
        esi = t21;
    }
    else
    {
        eax = (uintptr_t)t20;
        edx = t19;
        esi = t21;
        t22 = (YmResource_AddRef((uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (uintptr_t)((struct o_100224d0_v1129 **)eax), (uintptr_t)(*((struct o_100224d0_v1129 **)eax)), (*out_edx), out_eax, out_edx), (*out_eax));
        eax = t22;
    }
    *out_esi = esi;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10072ed0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) YmResourceFile_fn_10072ed0((struct x_YmResourceFile *)(uintptr_t)(a0), (struct o_100224d0_v1129 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
