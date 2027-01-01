/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252040 */
#define XI_TYPED
#include "StMemWindowScroll_10252040.h"
#include "StMemWindowDraw_shared_step_102520c0.h"

void StMemWindowScroll(uint32_t pnx_entry, struct o_10252040_1 *arg1, uint32_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    void *t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252055;
        case 2:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252068;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025206d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252074;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252096;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025209d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102520b5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102520bc;
        default:
            break;
    }
    t1 = arg2 + (uint32_t)arg1->f_2c;
    t2 = (uint32_t)arg1->f_2c;
    arg1->f_2c = t1;
    if (((int32_t)(arg2 + t2)) >= 0)
    {
        eax = t1;
        goto L_1025206d;
    }
    eax = t1;
E_10252055:;
    t3 = ((uint32_t)eax) + arg1->f_14;
    arg1->f_14 = t3;
    arg1->f_2c = 0u;
    if (((int32_t)t3) >= 0)
    {
        goto L_102520bc;
    }
E_10252068:;
    arg1->f_14 = 0u;
    *out_esi = in_esi;
    return;
L_1025206d:;
E_1025206d:;
    if (((int32_t)eax) >= ((int32_t)arg1->f_30))
    {
        ecx = arg1->f_30;
    E_10252074:;
        t4 = ((((uint32_t)eax) + arg1->f_14) - (uint32_t)ecx) + 1u;
        arg1->f_14 = t4;
        t5 = ((uint32_t)ecx + arg1->f_14) - 1u;
        t6 = arg1->f_c;
        arg1->f_2c = (uint32_t)((uint32_t)ecx - 1u);
        *out_eax = t5;
        *out_ecx = (uintptr_t)t6;
        t7 = (XI_AT(-16) StMemWindowDraw_shared_step(((void *)(*out_ecx)), t6, t5, reg_edi, reg_edx, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx));
        t8 = ((void *)(*out_ecx));
        eax = t7;
        ecx = (uintptr_t)t8;
    E_10252096:;
        if (eax != 0)
        {
            goto L_102520bc;
        }
    L_1025209d:;
    E_1025209d:;
        t9 = arg1->f_14 - 1u;
        t10 = arg1->f_30;
        arg1->f_14 = t9;
        t11 = ((uint32_t)t10 + t9) - 1u;
        t12 = arg1->f_c;
        *out_eax = (uintptr_t)t12;
        *out_ecx = (uintptr_t)((void *)ecx);
        t13 = (XI_AT(-16) StMemWindowDraw_shared_step(((void *)(*out_ecx)), t12, t11, reg_edi, reg_edx, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx));
        t14 = ((void *)(*out_ecx));
        eax = t13;
        ecx = (uintptr_t)t14;
    E_102520b5:;
        if (eax == 0)
        {
            goto L_1025209d;
        }
    }
L_102520bc:;
E_102520bc:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowScroll(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) StMemWindowScroll(((a0) == 0x10252055u ? 1u : (a0) == 0x10252068u ? 2u : (a0) == 0x1025206du ? 3u : (a0) == 0x10252074u ? 4u : (a0) == 0x10252096u ? 5u : (a0) == 0x1025209du ? 6u : (a0) == 0x102520b5u ? 7u : (a0) == 0x102520bcu ? 8u : 0u), (struct o_10252040_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
