/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261fc0 */
#define XI_TYPED
#include "CEnumPins_Reset_10261fc0.h"
#include "CBaseList_RemoveAll_10269b20.h"

uint32_t CEnumPins_Reset(uint32_t pnx_entry, struct o_10261fc0_1 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10261bd0_v27 *t1;
    uintptr_t t2;
    struct o_10261bd0_v27 **t3;
    struct o_10261bd0_v27 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261fcd;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261fd8;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10261fea;
        default:
            break;
    }
    *out_eax = (uintptr_t)(*arg1->f_c);
    t1 = *arg1->f_c;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_c, (uintptr_t)0u, 0u);
    eax = t2;
E_10261fcd:;
    t3 = arg1->f_c;
    arg1->f_10 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*t3);
    t4 = *t3;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10261fd8:;
    arg1->f_8 = eax;
    arg1->f_4 = 0u;
    {
        pnx_callee_edi = reg_edi;
        *out_edx = edx;
        (XI_AT(-8) CBaseList_RemoveAll((struct o_10269b20_0 *)(&arg1->f_18), (*out_eax), &reg_ecx, &pnx_callee_edi, out_edx));
    }
    t7 = (*out_edx);
    edx = t7;
E_10261fea:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Reset(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CEnumPins_Reset(((a0) == 0x10261fcdu ? 1u : (a0) == 0x10261fd8u ? 2u : (a0) == 0x10261feau ? 3u : 0u), (struct o_10261fc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
