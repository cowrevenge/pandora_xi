/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112240 */
#define XI_TYPED
#include "FDtQuestionNode_wraps_free_10112240.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtQuestionNode_wraps_free(uint32_t pnx_entry, struct o_1010b790_v114 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b790_v114 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1010b790_v114 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10112249;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010b790_v114 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10112252;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010b790_v114 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1011225f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010b790_v114 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10112266;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010b790_v114 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1011226d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010b790_v114 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10112276;
        default:
            break;
    }
E_10112240:;
    if (self->f_0 == 0u)
    {
        eax = self->f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->f_0;
    E_10112249:;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_10112252:;
    t3 = self->f_8;
    self->f_0 = 0xefefefefu;
    if (t3 == 0u)
    {
        ecx = t3;
    }
    else
    {
        ecx = t3;
    E_1011225f:;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-12) FDtQuestionNode_wraps_free(0u, (struct o_1010b790_v114 *)ecx, 1u, edx, in_esi, (struct o_1010b790_v114 *)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10112266:;
    if (arg1 & 1u)
    {
    E_1011226d:;
        XI_CALL_AT(-4, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
E_10112276:;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_wraps_free(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtQuestionNode_wraps_free(((a0) == 0x10112249u ? 1u : (a0) == 0x10112252u ? 2u : (a0) == 0x1011225fu ? 3u : (a0) == 0x10112266u ? 4u : (a0) == 0x1011226du ? 5u : (a0) == 0x10112276u ? 6u : 0u), (struct o_1010b790_v114 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1010b790_v114 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
