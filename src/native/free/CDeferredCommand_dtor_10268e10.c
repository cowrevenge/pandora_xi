/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268e10 */
#define XI_TYPED
#include "CDeferredCommand_dtor_10268e10.h"
#include "CBaseObject_dtor_10265980.h"
#include "CDispParams_dtor_10268c10.h"
#include "CUnknown_release_inner_10266b90.h"

void CDeferredCommand_dtor(uint32_t pnx_entry, struct o_10268e10_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6146 *in_fs_base, struct o_10268e10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10268e56;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10268e5b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10268e5d;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327f53;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    l_4.f_0_4 = 1u;
    *out_eax = t1;
    t2 = CUnknown_release_inner((uintptr_t)(&self->f_48), (*out_eax), out_ecx, out_edx);
    t3 = (*out_edx);
    l_4.f_0_1 = (uint8_t)0u;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-24) CDispParams_dtor(0u, (struct o_1010ff10_v120 *)(&self->a_0[1].f_14), reg_ebx, reg_edi, (uint32_t)t3, (*out_esi), reg_ebx, reg_edi, (struct o_1010ff10_v120 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_4.f_0_4 = 0xffffffffu;
    if (self == 0)
    {
        eax = t4;
        edx = t5;
    E_10268e5b:;
        ecx = 0u;
    }
    else
    {
        eax = t4;
        edx = t5;
    E_10268e56:;
        ecx = (uintptr_t)(&self->a_0[0].f_4_4);
    }
E_10268e5d:;
    (XI_AT(-24) CBaseObject_dtor(((void *)ecx), edx, out_ecx, out_edx));
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CDeferredCommand_dtor(((a0) == 0x10268e56u ? 1u : (a0) == 0x10268e5bu ? 2u : (a0) == 0x10268e5du ? 3u : 0u), (struct o_10268e10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10005a40_v6146 *)(uintptr_t)(a6), (struct o_10268e10_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
