/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100933c0 */
#define XI_TYPED
#include "Acter_CopyPosAndSnap_100933c0.h"
#include "Acter_SnapHeightToZoneMap_100929d0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"

uintptr_t Acter_CopyPosAndSnap(struct o_100933c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
        goto L_1009342c;
    }
    eax = self->f_120;
    if (((int8_t)eax) >= 0)
    {
        goto L_1009342c;
    }
    if ((((uint32_t)self->f_1d0 >> 8u) & 2u) != 0u)
    {
        eax = self->f_1d0;
        edx = in_edx;
    }
    else
    {
        t1 = self->f_24;
        self->f_4 = t1;
        t2 = self->f_28;
        self->f_8 = t2;
        t3 = self->f_2c;
        self->f_c = t3;
        *out_edx = t3;
        t4 = ((XI_AT(-8) Acter_SnapHeightToZoneMap((struct o_100929d0_0 *)self, t1, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (!((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 1u))
    {
        eax = (((uint32_t)eax & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
        goto L_1009342c;
    }
    if ((((uint32_t)self->f_1d0 >> 8u) & 2u) == 0u)
    {
        eax = self->f_1d0;
        goto L_1009342c;
    }
    t6 = self->f_24;
    self->f_4 = t6;
    t7 = self->f_28;
    self->f_8 = t7;
    t8 = self->f_2c;
    self->f_c = t8;
    reg_esi = in_esi;
    *out_edx = t7;
    {
        pnx_callee_eax = t8;
        return (XI_AT(0) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)self, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, in_fswx, reg_ebp, reg_ebx, (struct o_10092c20_1 *)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_1009342c:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CopyPosAndSnap(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) Acter_CopyPosAndSnap((struct o_100933c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
