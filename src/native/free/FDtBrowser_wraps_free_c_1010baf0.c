/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010baf0 */
#define XI_TYPED
#include "FDtBrowser_wraps_free_c_1010baf0.h"
#include "GNHeap_free_filled_10108600.h"

void FDtBrowser_wraps_free_c(uint32_t pnx_entry, struct o_1010b970_v176 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b970_v176 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1010baf9;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1010baff;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1010bb0c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1010bb1c;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_0;
    E_1010baf9:;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = in_edx;
        t1 = *((uintptr_t *)ecx);
        t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_1010baff:;
    self->f_0 = (uintptr_t *)(uintptr_t)0xefefefefu;
    if (self->f_8 != 0)
    {
        esi = (uintptr_t)self->f_8;
    E_1010bb0c:;
        t4 = ((XI_AT(-8) FDtBrowser_wraps_free_c(0u, ((struct o_1010b970_v176 *)esi), eax, edx, (*out_esi), (struct o_1010b970_v176 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) GNHeap_free_filled(0u, (uintptr_t)((struct o_1010b970_v176 *)esi), 0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_1010bb1c:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_wraps_free_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FDtBrowser_wraps_free_c(((a0) == 0x1010baf9u ? 1u : (a0) == 0x1010baffu ? 2u : (a0) == 0x1010bb0cu ? 3u : (a0) == 0x1010bb1cu ? 4u : 0u), (struct o_1010b970_v176 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1010b970_v176 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
