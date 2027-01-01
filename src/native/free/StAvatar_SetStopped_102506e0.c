/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102506e0 */
#define XI_TYPED
#include "StAvatar_SetStopped_102506e0.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "StModelItem_Refresh_10252c50.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

/* not converted yet: StAvatar_AdvanceTimers */
#ifdef XI_JUDGE32
#include "StAvatar_AdvanceTimers_1024fc30.h"
#ifdef XI_STACK
#define StAvatar_AdvanceTimers(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (StAvatar_AdvanceTimers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define StAvatar_AdvanceTimers(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (StAvatar_AdvanceTimers)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void StAvatar_AdvanceTimers(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_AdvanceTimers(sp, ...) (StAvatar_AdvanceTimers)(__VA_ARGS__)
#endif
uint32_t StAvatar_SetStopped(void *self, struct o_102506e0_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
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
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg1->f_4) <= 1)
    {
        goto L_10250776;
    }
    if (arg2 != 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0_1;
        if ((((uint32_t)eax) & 2u) == 0u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            (XI_AT(-32) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6666u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
        }
        eax = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint32_t)arg1->f_0_4 & 0xfdu);
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0_1;
        if ((((uint32_t)eax) & 2u) != 0u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)self;
            t1 = ((XI_AT(-16) MoTask_KillAllGlobalSlots(0x3f800000u, (*out_eax), in_edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t2 = ((void *)(*out_ecx));
            t3 = (*out_edx);
            *out_ecx = (uintptr_t)t2;
            *out_edx = t3;
            t4 = (XI_AT(-36) YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x6e696666u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
            t5 = ((void *)(*out_ecx));
            t6 = (*out_edx);
            *out_edx = t6;
            {
                l_20.f_0 = 0x81a9u;
                l_1c.f_0 = 0x6e696666u;
                l_18.f_0 = 0u;
                (StAvatar_AdvanceTimers(-44, (uintptr_t)t5, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (uintptr_t)arg1, 0x411au, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
        }
        eax = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0_4 | 2u));
    }
    arg1->f_0_4 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = (uintptr_t)(&arg1->a_78[12]);
        t11 = (XI_AT(-20) StModelItem_Refresh(0u, reg_esi, (struct o_1003b4e0_4 *)reg_esi, (uintptr_t)(&arg1->a_78[12]), (void *)arg2, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    {
        l_10.f_0 = (uintptr_t)(&arg1->a_78[12]);
        pnx_callee_eax = t11;
        (XI_AT(-28) StModelItem_Refresh(0u, reg_esi, (struct o_1003b4e0_4 *)reg_esi, (uintptr_t)(&arg1->p_cc), (void *)arg2, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    return 0u;
L_10250776:;
    return 0xffffffffu;
}

#undef StAvatar_AdvanceTimers
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetStopped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) StAvatar_SetStopped((void *)(uintptr_t)(a0), (struct o_102506e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
