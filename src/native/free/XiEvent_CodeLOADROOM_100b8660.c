/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8660 */
#define XI_TYPED
#include "XiEvent_CodeLOADROOM_100b8660.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiZone_IsReadingExtData_1018ba60.h"
#include "XiZone_OpenIndoorNoSend_1018baa0.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void XiEvent_CodeLOADROOM(uint32_t pnx_entry, struct o_100b62b0_0 *self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_100b62b0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b8672;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b867b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b869c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b869f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b86a2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b86c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b86ce;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b86df;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b86eb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100b8708;
        default:
            break;
    }
    t1 = XiZone_IsReadingExtData((*out_eax), out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_100b867b;
    }
E_100b8672:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b867b:;
E_100b867b:;
    t2 = ((uint32_t)eax & 0xffff0000u) | self->f_256;
    t3 = ((struct o_100b1fa0_t3 *)self->f_20)->a_1[(uint16_t)t2];
    if (t3 == 0)
    {
        eax = t2;
        edx = self->f_20;
        goto L_100b86eb;
    }
    eax = t2;
    ecx = t3;
    edx = self->f_20;
E_100b869c:;
    if (ecx == 1u)
    {
        goto L_100b86df;
    }
    ecx = (uint32_t)ecx - 1u;
E_100b869f:;
    if (ecx != 1u)
    {
        goto L_100b8708;
    }
E_100b86a2:;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)eax - 6u));
    *out_eax = (uint32_t)eax - 6u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t4 = ((XI_AT(-12) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (uintptr_t)((struct o_100b62b0_0 *)(*out_ecx));
    t6 = (*out_edx);
    t7 = gcZoneSubMapChangeSet((void *)((struct o_100b62b0_0 *)(*out_ecx)), 2u, t4, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    if (((uint8_t)t7) != 1u)
    {
        goto L_100b86ce;
    }
E_100b86c4:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86ce:;
E_100b86ce:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86df:;
E_100b86df:;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)eax + 2u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86eb:;
E_100b86eb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t8 = ((XI_AT(-12) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    ((XI_AT(-12) XiZone_OpenIndoorNoSend(t8, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
L_100b8708:;
E_100b8708:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADROOM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) XiEvent_CodeLOADROOM(((a0) == 0x100b8672u ? 1u : (a0) == 0x100b867bu ? 2u : (a0) == 0x100b869cu ? 3u : (a0) == 0x100b869fu ? 4u : (a0) == 0x100b86a2u ? 5u : (a0) == 0x100b86c4u ? 6u : (a0) == 0x100b86ceu ? 7u : (a0) == 0x100b86dfu ? 8u : (a0) == 0x100b86ebu ? 9u : (a0) == 0x100b8708u ? 10u : 0u), (struct o_100b62b0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100b62b0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
