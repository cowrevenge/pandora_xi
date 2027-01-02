/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3120 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_LoadMyroomFile_101d3120.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"

void YkMyroom_YkMyroom_LoadMyroomFile(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101d3120_v24 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_101d3120_v24 l_4;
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
    struct o_10005a40_v6732 *eax;
    uintptr_t edx;
    struct o_101d3120_v24 *t1;
    struct o_101d3120_v24 *t10;
    uintptr_t t11;
    struct o_10005a40_v6732 *t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10005a40_v6732 *t3;
    uintptr_t t4;
    struct o_101d3120_v24 *t5;
    uintptr_t t6;
    struct o_10005a40_v6732 *t7;
    uintptr_t t8;
    struct o_10005a40_v6732 *t9;
    l_4.f_0 = (struct o_10005a40_v6732 *)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0x809au;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_101d3120_v24 *)(XI_AT(-20) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), 0x809au, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_10072fd0_1 *)reg_ebp, reg_edi, (struct o_10072fd0_12 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_edx);
    t3 = t1->f_0;
    ((struct o_101d3120_0 *)self)->f_8 = t3;
    if (t3 == 0)
    {
        goto L_101d3194;
    }
    eax = t3;
    edx = t2;
    t4 = (YmResource_AddRef(eax->f_0, (uintptr_t)eax, eax->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    l_c.f_0 = 0u;
    l_10.f_0 = 0x59u;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    t5 = ((struct o_101d3120_v24 *)(XI_AT(-24) SqsSePlay((void *)((struct o_101d3120_0 *)self)->f_8->f_0, (struct x_XiDateTime *)(&l_4), 0x59u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t6 = (*out_edx);
    l_c.f_0 = (uintptr_t)t5->f_0;
    *out_eax = (uintptr_t)t5->f_0;
    t7 = t5->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_c.f_0 = 0u;
    t9 = ((struct o_101d3120_0 *)self)->f_8;
    ((struct o_101d3120_0 *)self)->f_c = t8;
    l_10.f_0 = 0x5bu;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    t10 = ((struct o_101d3120_v24 *)(XI_AT(-24) SqsSePlay((void *)t9->f_0, (struct x_XiDateTime *)(&l_4), 0x5bu, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t11 = (*out_edx);
    l_c.f_0 = (uintptr_t)t10->f_0;
    *out_eax = (uintptr_t)t10->f_0;
    t12 = t10->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t12, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    ((struct o_101d3120_0 *)self)->f_10 = t13;
    return;
L_101d3194:;
    ((struct o_101d3120_0 *)self)->f_c = 0u;
    ((struct o_101d3120_0 *)self)->f_10 = 0u;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_LoadMyroomFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkMyroom_YkMyroom_LoadMyroomFile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
