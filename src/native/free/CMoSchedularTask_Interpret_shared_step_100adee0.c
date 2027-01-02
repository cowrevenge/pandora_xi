/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100adee0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_shared_step_100adee0.h"
#include "ElemIdle_do_call_helper_for_DrawPet_100adf90.h"

void CMoSchedularTask_Interpret_shared_step(uintptr_t param_1, struct o_10057fb0_v26951 *param_2, uintptr_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (!((uint32_t)param_3 & 1u))
    {
        goto L_100adf0e;
    }
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170 == 1u)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_100adf17;
    }
    eax = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_170;
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    if (eax != 3u)
    {
        esi = 0u;
        goto L_100adf62;
    }
L_100adf17:;
    *out_eax = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) ElemIdle_do_call_helper_for_DrawPet(0u, (struct o_100adf90_1 *)param_2, reg_ebp, reg_ebx, reg_edi, (uintptr_t)param_2, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t1;
    edx = (uintptr_t)(&g_10330188);
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_100adf30:;
    if (((uint32_t)param_3 & (1u << (((uint32_t *)edx)[-1] & 0x1fu))) == 0u)
    {
        goto L_100adf47;
    }
    t2 = *((uint32_t *)edx);
    if ((t2 & (uint32_t)eax) == 0u)
    {
        goto L_100adf47;
    }
    t3 = ((uint32_t *)edx)[1];
    if ((t3 & (uint32_t)eax) != 0u)
    {
        goto L_100adf5d;
    }
L_100adf47:;
    if ((uintptr_t)(((uint32_t *)edx) + (3)) < (uintptr_t)(&g_10330254))
    {
        cf = (uintptr_t)(((uint32_t *)edx) + (3)) < (uintptr_t)(&g_10330254);
        pf = PARITY((uint8_t)((uint32_t)((uintptr_t)(((uint32_t *)edx) + (3)) - (uintptr_t)(&g_10330254))));
        zf = (uintptr_t)(((uint32_t *)edx) + (3)) == (uintptr_t)(&g_10330254);
        sf = ((int32_t)((uint32_t)((uintptr_t)(((uint32_t *)edx) + (3)) - (uintptr_t)(&g_10330254)))) < 0;
        of = (((uint32_t)(((uintptr_t)(((uint32_t *)edx) + (3))) ^ (uintptr_t)(&g_10330254))) & ((uint32_t)(((uintptr_t)(((uint32_t *)edx) + (3))) ^ ((uint32_t)((uintptr_t)(((uint32_t *)edx) + (3)) - (uintptr_t)(&g_10330254)))))) >> 0x1fu;
        edx = (uintptr_t)(((uint32_t *)edx) + (3));
        goto L_100adf30;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
L_100adf0e:;
    if (param_3 == 0)
    {
        esi = 0u;
        goto L_100adf62;
    }
    ecx = self;
    goto L_100adf17;
L_100adf5d:;
    esi = 1u;
L_100adf62:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = esi == 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CMoSchedularTask_Interpret_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_10057fb0_v26951 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
