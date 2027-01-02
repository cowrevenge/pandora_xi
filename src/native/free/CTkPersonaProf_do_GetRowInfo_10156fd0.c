/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156fd0 */
#define XI_TYPED
#include "CTkPersonaProf_do_GetRowInfo_10156fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkPersonaProf_do_GetRowInfo(struct o_10156fd0_0 *self, struct o_100c0500_v2409 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    struct o_101548d0_t3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = self->f_86c;
    l_14.f_0 = t1;
    *out_eax = t1;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = ((struct o_101548d0_t3 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx)));
    }
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    DmsgText_GetRowInfo((struct o_10257ca0_0 *)(&self->f_810), &l_4, arg2, out_edx);
    t3 = (*out_edx);
    t4 = self->f_86c;
    l_14.f_0 = t4;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = (uintptr_t)t2;
    *out_eax = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (uint32_t)((XI_AT(-32) TextInputFiles_SubmitFileOrExit((struct o_1010d190_v6 *)(&self->a_860[0]), (uintptr_t)t2, (uintptr_t)self, t4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = self->f_86c;
    l_14.f_0 = t6;
    l_18.f_0 = (uintptr_t)t2;
    *out_edx = t6;
    XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(&self->f_810), t2, t6, (*out_eax), out_ecx, out_edx);
    t7 = (*out_edx);
    l_14.f_0 = arg3;
    l_18.f_0 = (uintptr_t)t2;
    l_1c.f_0 = (uintptr_t)arg1;
    *out_ebx = (uintptr_t)(&self->f_810);
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = t7;
    t8 = ((XI_AT(-32) TargetMenu_do_GetEntryPtr_method(arg1, (struct o_100186c0_v21 *)t2, arg3, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_14.f_0 = (uintptr_t)t2;
    (XI_AT(-24) operator_delete((uintptr_t)t2, &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_do_GetRowInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CTkPersonaProf_do_GetRowInfo((struct o_10156fd0_0 *)(uintptr_t)(a0), (struct o_100c0500_v2409 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
