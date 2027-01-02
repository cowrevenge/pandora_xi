/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b72c0 */
#define XI_TYPED
#include "XiEvent_CodeMultiDispatch5F_100b72c0.h"
#include "XiEvent_CodeLOADEXTSCHEDULERMain_100b5210.h"
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"

void XiEvent_CodeMultiDispatch5F(struct o_100b72c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)in_edi & 0xffff0000u) | self->f_256;
    t2 = ((uint32_t)self->f_20 & 0xffffff00u) | (*(uint8_t *)((intptr_t)(int32_t)((uint16_t)t1) + self->f_20 + 1));
    if (((uint8_t)t2) > 7u)
    {
        goto L_100b73c1;
    }
    eax = (uint8_t)t2;
    ecx = t2;
    edi = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_100b72f0;
        case 2:
            goto L_100b7328;
        case 3:
            goto L_100b733d;
        case 4:
            goto L_100b7356;
        case 5:
            goto L_100b736f;
        case 6:
            goto L_100b7388;
        case 7:
            goto L_100b73a1;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b72f0:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[self->f_2_2];
        t10 = (uint32_t)((struct o_10077950_v12 *)eax)->f_124 ^ (((((uint32_t)((int8_t)ecx)) << 0x1du) ^ (uint32_t)((struct o_10077950_v12 *)eax)->f_124) & 0x20000000u);
        ((struct o_10077950_v12 *)eax)->f_124 = t10;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    return;
L_100b7328:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = eax;
    t9 = (XI_AT(-16) XiEvent_XiEvent_KillEntityLastAction((struct o_100b0380_0 *)self, 0u, reg_ebp, reg_edi, reg_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t9;
L_100b73b6:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        self->f_256 = (uint16_t)((uint16_t)edi);
    }
L_100b73c1:;
    return;
L_100b733d:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = edi + 1u;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-24) XiEvent_CodeLOADEXTSCHEDULERMain(0u, (uintptr_t)self, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t8;
    goto L_100b73b6;
L_100b7356:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-24) XiEvent_CodeLOADEXTSCHEDULERMain(0u, (uintptr_t)self, 1u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t7;
    goto L_100b73b6;
L_100b736f:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-24) XiEvent_CodeLOADEXTSCHEDULERMain(0u, (uintptr_t)self, 0u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t6;
    goto L_100b73b6;
L_100b7388:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = edi + 1u;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-24) XiEvent_CodeLOADEXTSCHEDULERMain(0u, (uintptr_t)self, 1u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t5;
    goto L_100b73b6;
L_100b73a1:;
    self->f_256 = (uint16_t)((uint16_t)(edi + 1u));
    *out_eax = eax;
    t4 = (XI_AT(-20) XiEvent_CodeWAITSCHEDULOR((struct o_100b0380_0 *)self, 0u, 1u, reg_ebp, reg_edi, reg_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t4;
    goto L_100b73b6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMultiDispatch5F(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) XiEvent_CodeMultiDispatch5F((struct o_100b72c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
