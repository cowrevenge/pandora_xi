/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268e10 */
#define XI_TYPED
#include "CDeferredCommand_dtor_10268e10.h"
#include "CBaseObject_dtor_10265980.h"
#include "CUnknown_release_inner_10266b90.h"

/* not converted yet: CDispParams_dtor */
#ifdef XI_JUDGE32
#include "CDispParams_dtor_10268c10.h"
#ifdef XI_STACK
#define CDispParams_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CDispParams_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CDispParams_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CDispParams_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CDispParams_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CDispParams_dtor(sp, ...) (CDispParams_dtor)(__VA_ARGS__)
#endif
void CDeferredCommand_dtor(uint32_t pnx_entry, struct o_10268e10_1 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, struct o_10268e10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1008a350_v69 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_1008a350_v69 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_10268e56;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_14;
            *out_esi = l_14;
            goto E_10268e5b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_14;
            *out_esi = l_14;
            goto E_10268e5d;
        default:
            break;
    }
E_10268e10:;
    l_4.f_0_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327f53;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4.f_0_4 = 1u;
    *out_eax = t1;
    t2 = (uint32_t)((uint32_t)(CUnknown_release_inner((uintptr_t)(&self->f_48), eax, out_ecx, out_edx), 0u));
    t3 = (uint32_t)(*out_edx);
    l_4.f_0_1 = (uint8_t)0u;
    t4 = (CDispParams_dtor(-24, 0x0u, (uintptr_t)(&self->p_34), in_ebx, in_edi, t3, in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t5 = (uint32_t)(*out_edx);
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
        ecx = (uintptr_t)(&self->f_4);
    }
E_10268e5d:;
    ((XI_AT(-24) CBaseObject_dtor(((void *)ecx), edx, out_ecx, out_edx)), 0u);
    t6 = l_c;
    *in_fs_base = t6;
    *out_esi = in_esi;
    return;
}

#undef CDispParams_dtor
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CDeferredCommand_dtor(((a0) == 0x10268e56u ? 1u : (a0) == 0x10268e5bu ? 2u : (a0) == 0x10268e5du ? 3u : 0u), (struct o_10268e10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (struct o_10268e10_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
