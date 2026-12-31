/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299a90 */
#define XI_TYPED
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "sqDrawableDraw_10285870.h"

/* not converted yet: sqgxBlendAdd */
#ifdef XI_JUDGE32
#include "sqgxBlendAdd_102826e0.h"
#define sqgxBlendAdd(a0, a1, a2) (sqgxBlendAdd)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendAdd(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxBlendOff */
#ifdef XI_JUDGE32
#include "sqgxBlendOff_10283240.h"
#define sqgxBlendOff(a0, a1, a2) (sqgxBlendOff)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendOff(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxPass */
#ifdef XI_JUDGE32
#include "sqgxPass_10283fe0.h"
#define sqgxPass(a0, a1, a2) (sqgxPass)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxPass(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqsdGlow_ApplyShader */
#ifdef XI_JUDGE32
#include "SqsdGlow_ApplyShader_102999c0.h"
#ifdef XI_STACK
#define SqsdGlow_ApplyShader(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(SqsdGlow_ApplyShader)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define SqsdGlow_ApplyShader(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(SqsdGlow_ApplyShader)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t SqsdGlow_ApplyShader(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsdGlow_ApplyShader(sp, ...) (SqsdGlow_ApplyShader)(__VA_ARGS__)
#endif
void SqsdGlow_do_ApplyShader(uint32_t pnx_entry, struct o_10178610_9 *arg1, struct o_1001ab60_v14 **arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1001ab60_v14 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1001ab60_v14 *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299aa2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299aa9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299ab3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299abd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299ac2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299ac9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10299acc;
        default:
            break;
    }
E_10299a90:;
    *out_eax = (uintptr_t)(*arg2);
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = *arg2;
    t2 = SqsdGlow_ApplyShader(-16, (uintptr_t)arg1, (uintptr_t)t1, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10299aa2:;
    if (((uint8_t)eax) != 0u)
    {
    E_10299aa9:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        t5 = (sqgxBlendAdd((*out_eax), out_ecx, out_edx), 0u);
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
    E_10299ab3:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(*arg2);
        t7 = *arg2;
        t8 = (sqDrawableDraw((struct o_100441a0_v4 *)t7, eax, ecx, out_eax, out_ecx), (uint32_t)(*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_10299abd:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        t11 = (sqgxBlendOff((*out_eax), out_ecx, out_edx), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_10299ac2:;
        (sqgxPass(0u, out_ecx, out_edx), 0u);
    E_10299ac9:;
    }
E_10299acc:;
    *out_esi = in_esi;
    return;
}

#undef sqgxBlendAdd
#undef sqgxBlendOff
#undef sqgxPass
#undef SqsdGlow_ApplyShader
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGlow_do_ApplyShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) SqsdGlow_do_ApplyShader(((a0) == 0x10299aa2u ? 1u : (a0) == 0x10299aa9u ? 2u : (a0) == 0x10299ab3u ? 3u : (a0) == 0x10299abdu ? 4u : (a0) == 0x10299ac2u ? 5u : (a0) == 0x10299ac9u ? 6u : (a0) == 0x10299accu ? 7u : 0u), (struct o_10178610_9 *)(uintptr_t)(a1), (struct o_1001ab60_v14 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
