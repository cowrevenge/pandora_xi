/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273830 */
#define XI_TYPED
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "sqmdModelHide_10278d20.h"
#include "sqmdModelShow_10278c10.h"
#include "sqmdModelUpdate_102784b0.h"

void Mdl_do_sqmdModelShow(uint32_t pnx_entry, void *self, struct o_10273830_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_esi, struct o_10273830_11 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10273838;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10273848;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1027384e;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10273853;
        default:
            break;
    }
E_10273830:;
    if (((uint32_t)arg_0x8) == 0u)
    {
        eax = (uint32_t)arg_0x8;
        goto L_10273853;
    }
    eax = (uint32_t)arg_0x8;
E_10273838:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sqmdModelShow(((void *)(*out_ecx)), (uintptr_t)arg1, (uintptr_t)(&g_1099b13c), (uintptr_t)arg1, (uintptr_t)(&g_1099b13c), out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10273848:;
    ((XI_AT(-20) sqmdModelUpdate(0u, ((void *)(*out_ecx)), (uintptr_t)arg1, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
E_1027384e:;
    *out_esi = in_esi;
    return;
L_10273853:;
E_10273853:;
    arg_0x8 = (uintptr_t)(&g_1099b13c);
    *out_esi = in_esi;
    (XI_AT(0) sqmdModelHide(self, 0u, in_edx, (uintptr_t)arg_0x4, (uintptr_t)((struct o_1099b13c *)arg_0x8), out_eax, out_ecx, out_edx));
    return;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_sqmdModelShow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) Mdl_do_sqmdModelShow(((a0) == 0x10273838u ? 1u : (a0) == 0x10273848u ? 2u : (a0) == 0x1027384eu ? 3u : (a0) == 0x10273853u ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_10273830_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10273830_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
