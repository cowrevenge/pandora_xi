/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299a90 */
#define XI_TYPED
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxPass_10283fe0.h"

void SqsdGlow_do_ApplyShader(uint32_t pnx_entry, struct o_10288e80_v401 *arg1, struct o_10288e80_v346 **arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10288e80_v346 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299aa2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299aa9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299ab3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299abd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299ac2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299ac9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10299acc;
        default:
            break;
    }
    *out_eax = (uintptr_t)(*arg2);
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (uintptr_t)(*arg2);
    t2 = (XI_AT(-16) SqsdGlow_ApplyShader((struct o_102999c0_0 *)arg1, (struct o_102993d0_v15 *)t1, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10299aa2:;
    if (((uint8_t)eax) != 0u)
    {
    E_10299aa9:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            *out_edx = edx;
            t5 = sqgxBlendAdd((*out_eax), out_ecx, out_edx);
        }
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
    E_10299ab3:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(*arg2);
        t7 = *arg2;
        t8 = (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, (uintptr_t)t7), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_10299abd:;
        *out_eax = eax;
        *out_ecx = ecx;
        t11 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_10299ac2:;
        sqgxPass(0u, out_ecx, out_edx);
    E_10299ac9:;
    }
E_10299acc:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGlow_do_ApplyShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) SqsdGlow_do_ApplyShader(((a0) == 0x10299aa2u ? 1u : (a0) == 0x10299aa9u ? 2u : (a0) == 0x10299ab3u ? 3u : (a0) == 0x10299abdu ? 4u : (a0) == 0x10299ac2u ? 5u : (a0) == 0x10299ac9u ? 6u : (a0) == 0x10299accu ? 7u : 0u), (struct o_10288e80_v401 *)(uintptr_t)(a1), (struct o_10288e80_v346 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
