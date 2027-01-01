/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101564f0 */
#define XI_TYPED
#include "TargetMenuSubF_get_first_form_expanded_101564f0.h"

/* not converted yet: TargetMenuSubF_do_AppendN */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#ifdef XI_STACK
#define TargetMenuSubF_do_AppendN(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22) (TargetMenuSubF_do_AppendN)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define TargetMenuSubF_do_AppendN(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22) (TargetMenuSubF_do_AppendN)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void TargetMenuSubF_do_AppendN(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenuSubF_do_AppendN(sp, ...) (TargetMenuSubF_do_AppendN)(__VA_ARGS__)
#endif
void TargetMenuSubF_get_first_form_expanded(uint32_t pnx_entry, struct o_101564f0_1 *self, struct o_10154bf0_1 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10154bf0_v69 *t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101564f0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101564f7;
        case 2:
            self = ((struct o_101564f0_1 *)(*out_ecx));
            goto E_101564fc;
        default:
            break;
    }
    if (self->f_4 != 0)
    {
        goto L_101564fc;
    }
E_101564f7:;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)self->f_0->f_10, 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
        return;
    }
L_101564fc:;
E_101564fc:;
    t1 = self->f_20;
    t2 = self->f_24;
    t3 = self->f_30;
    t4 = self->f_2c;
    t5 = self->f_28;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)t5;
        t6 = (TargetMenuSubF_do_AppendN(-36, (uintptr_t)t5, t4, t3, (uintptr_t)arg1, arg2, arg3, t2, t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    {
        *out_eax = t6;
        return;
    }
}

#undef TargetMenuSubF_do_AppendN

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_get_first_form_expanded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TargetMenuSubF_get_first_form_expanded(((a0) == 0x101564f7u ? 1u : (a0) == 0x101564fcu ? 2u : 0u), (struct o_101564f0_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
