/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100364a0 */
#define XI_TYPED
#include "CYySoundElem_UpdateOne_100364a0.h"
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"

/* not converted yet: CYySoundElem_UpdateTimerAndPosition */
#ifdef XI_JUDGE32
#include "CYySoundElem_UpdateTimerAndPosition_100364e0.h"
#ifdef XI_STACK
#define CYySoundElem_UpdateTimerAndPosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CYySoundElem_UpdateTimerAndPosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CYySoundElem_UpdateTimerAndPosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CYySoundElem_UpdateTimerAndPosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CYySoundElem_UpdateTimerAndPosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CYySoundElem_UpdateTimerAndPosition(sp, ...) (CYySoundElem_UpdateTimerAndPosition)(__VA_ARGS__)
#endif
void CYySoundElem_UpdateOne(struct o_100364a0_0 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = ((uint32_t)CYySoundElem_UpdateTimerAndPosition(-8, 0x0u, (uintptr_t)self, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_100364d2;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = CYySoundElem_IsTimerPositive((struct o_100367c0_0 *)self, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        goto L_100364d2;
    }
    ecx = t4;
    edx = t5;
    t6 = self->f_104;
    *out_eax = t6;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (CYySoundElem_QueueIfAbsent((struct o_10036870_v3 **)t6, (uintptr_t *)reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        goto L_100364d2;
    }
    eax = t7;
    edx = t8;
    *out_edx = edx;
    *out_eax = YmSoundElem_YmSoundElem_stop_sep((struct o_10036420_0 *)self, out_edx, eax);
    return;
L_100364d2:;
    return;
}

#undef CYySoundElem_UpdateTimerAndPosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateOne(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CYySoundElem_UpdateOne((struct o_100364a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
