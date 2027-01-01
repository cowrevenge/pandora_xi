/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100933c0 */
#define XI_TYPED
#include "Acter_CopyPosAndSnap_100933c0.h"
#include "Acter_SnapHeightToZoneMap_100929d0.h"

/* not converted yet: XiAtelBuff_CopyAllPos */
#ifdef XI_JUDGE32
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#ifdef XI_STACK
#define XiAtelBuff_CopyAllPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(XiAtelBuff_CopyAllPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define XiAtelBuff_CopyAllPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(XiAtelBuff_CopyAllPos)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t XiAtelBuff_CopyAllPos(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_CopyAllPos(sp, ...) (XiAtelBuff_CopyAllPos)(__VA_ARGS__)
#endif
void Acter_CopyPosAndSnap(struct o_100933c0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((self->f_120 >> 8u) & 2u) == 0u)
    {
        goto L_1009342c;
    }
    eax = self->f_120;
    if (((int8_t)eax) >= 0)
    {
        goto L_1009342c;
    }
    if (((self->f_1d0 >> 8u) & 2u) != 0u)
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
        t4 = ((XI_AT(-8) Acter_SnapHeightToZoneMap((struct o_100929d0_0 *)self, t1, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (!((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 1u))
    {
        goto L_1009342c;
    }
    if (((self->f_1d0 >> 8u) & 2u) == 0u)
    {
        goto L_1009342c;
    }
    t6 = self->f_24;
    self->f_4 = t6;
    t7 = self->f_28;
    self->f_8 = t7;
    t8 = self->f_2c;
    self->f_c = t8;
    *out_edx = t7;
    {
        pnx_callee_eax = t8;
        reg_eax = XiAtelBuff_CopyAllPos(0, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    return;
L_1009342c:;
    return;
}

#undef XiAtelBuff_CopyAllPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CopyPosAndSnap(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) Acter_CopyPosAndSnap((struct o_100933c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
