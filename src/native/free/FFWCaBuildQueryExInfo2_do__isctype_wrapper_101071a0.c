/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101071a0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do__isctype_wrapper_101071a0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

void FFWCaBuildQueryExInfo2_do__isctype_wrapper(struct o_10104f00_v1387 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    if (param_1 == 0)
    {
        goto L_101071df;
    }
    t1 = param_1->f_0_1;
    if (((uint8_t)t1) == 0u)
    {
        goto L_101071df;
    }
    if ((*(&g_10331d78.a_0[0].f_4)) == 0)
    {
        edx = in_edx;
        esi = (uintptr_t)(&g_10331d78);
        goto L_101071da;
    }
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)(&g_10331d78);
L_101071bd:;
    t2 = ((struct o_10105930_v3 *)esi)->f_4;
    *out_edx = edx;
    {
        l_14.f_0 = 0u;
        t3 = (XI_AT(-24) FFWCaBuildQueryExInfo2_do__isctype(ecx, (struct o_10105520_1 *)param_1, (struct x_menu_conf1 *)t2, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), t2, out_ecx, out_edx));
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0)
    {
        goto L_101071da;
    }
    if (((struct o_10105930_v3 *)esi)[1].f_4 != 0)
    {
        esi = (uintptr_t)((((struct o_10105930_v3 *)esi) + (1)));
        goto L_101071bd;
    }
    esi = (uintptr_t)((((struct o_10105930_v3 *)esi) + (1)));
L_101071da:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = ((struct o_101071a0_v36 *)esi)->a_0[0].f_0;
        return;
    }
L_101071df:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do__isctype_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FFWCaBuildQueryExInfo2_do__isctype_wrapper((struct o_10104f00_v1387 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
