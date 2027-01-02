/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d4a0 */
#define XI_TYPED
#include "sqmoMixerMotion_do_Create_wrapper_a_1027d4a0.h"
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a_10293060.h"

uintptr_t sqmoMixerMotion_do_Create_wrapper_a(uint32_t pnx_entry, struct o_1027d4a0_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, struct o_1027d4a0_5 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    struct o_10001520_v178 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1027d4a0_5 *t5;
    uintptr_t t6;
    struct o_10111a60_12 *t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027d4c7;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027d4d0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1027d4e4;
        default:
            break;
    }
    t1 = arg1->f_2c;
    t2 = arg1->f_20;
    t3 = arg1->f_1c;
    t4 = arg1->f_24;
    *out_eax = t4;
    *out_ecx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((XI_AT(-28) SqmoPlaybackChannel_Create_wrapper(t4, t3, t2, t1, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027d4a0_5 *)pnx_callee_eax));
    }
    t6 = (*out_ecx);
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = t6;
        edi = (uintptr_t)t5;
    }
    else
    {
        edi = (uintptr_t)t5;
    E_1027d4c7:;
        if (((int32_t)arg1->f_1c) <= 0)
        {
            eax = 0u;
            ecx = arg1->f_1c;
            goto L_1027d4e4;
        }
        eax = 0u;
    L_1027d4d0:;
    E_1027d4d0:;
        t7 = arg1->f_34[(int32_t)((uint32_t)eax)];
        ((struct o_1027d4a0_v34 *)edi)->f_4c[(int32_t)((uint32_t)eax)] = (struct o_10293a20_v260 *)t7;
        if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_1027d4d0;
        }
        eax = ((uint32_t)eax) + 1u;
        ecx = arg1->f_1c;
    }
L_1027d4e4:;
E_1027d4e4:;
    *out_edx = arg2;
    {
        l_8.f_0 = in_edi;
        (XI_AT(-20) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_a(((struct o_1027d4a0_v43 *)edi), reg_ebp, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_edx), (*out_esi), 0u, xi_as_f32(arg2), out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uintptr_t)((struct o_1027d4a0_v43 *)edi);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_do_Create_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoMixerMotion_do_Create_wrapper_a(((a0) == 0x1027d4c7u ? 1u : (a0) == 0x1027d4d0u ? 2u : (a0) == 0x1027d4e4u ? 3u : 0u), (struct o_1027d4a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1027d4a0_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
