/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4550 */
#define XI_TYPED
#include "XiEvent_CodeCastMagicScheduler2_100b4550.h"
#include "CodeMAGICSCHEDULOR_7XiEventFv_native_100b4590.h"

void XiEvent_CodeCastMagicScheduler2(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_100afee0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b456b;
        case 2:
            eax = in_eax;
            self = ((struct o_100afee0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b456e;
        case 3:
            eax = in_eax;
            self = ((struct o_100afee0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b4571;
        case 4:
            eax = in_eax;
            self = ((struct o_100afee0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b457b;
        case 5:
            eax = in_eax;
            self = ((struct o_100afee0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b4585;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            goto E_100b458e;
        default:
            break;
    }
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0)
    {
        eax = t1;
        edx = (uintptr_t)self->f_20;
        goto L_100b4585;
    }
    eax = t1;
    edx = (uintptr_t)self->f_20;
E_100b456b:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100b457b;
    }
    eax = (uint32_t)eax - 1u;
E_100b456e:;
    if (eax != 1u)
    {
        goto L_100b458e;
    }
    eax = (uint32_t)eax - 1u;
E_100b4571:;
    ((XI_AT(-12) CodeMAGICSCHEDULOR_7XiEventFv_native(0u, (struct o_100afcf0_0 *)self, 1u, 0x12u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (struct o_100afcf0_0 *)reg_ebp, reg_edi, (struct o_100b4590_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_100b457b:;
E_100b457b:;
    ((XI_AT(-12) CodeMAGICSCHEDULOR_7XiEventFv_native(0u, (struct o_100afcf0_0 *)self, 1u, 0x11u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (struct o_100afcf0_0 *)reg_ebp, reg_edi, (struct o_100b4590_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = in_ebx;
    return;
L_100b4585:;
E_100b4585:;
    ((XI_AT(-12) CodeMAGICSCHEDULOR_7XiEventFv_native(0u, (struct o_100afcf0_0 *)self, 1u, 0x10u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (struct o_100afcf0_0 *)reg_ebp, reg_edi, (struct o_100b4590_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
L_100b458e:;
E_100b458e:;
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCastMagicScheduler2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) XiEvent_CodeCastMagicScheduler2(((a0) == 0x100b456bu ? 1u : (a0) == 0x100b456eu ? 2u : (a0) == 0x100b4571u ? 3u : (a0) == 0x100b457bu ? 4u : (a0) == 0x100b4585u ? 5u : (a0) == 0x100b458eu ? 6u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
