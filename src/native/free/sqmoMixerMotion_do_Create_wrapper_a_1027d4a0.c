/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d4a0 */
#define XI_TYPED
#include "sqmoMixerMotion_do_Create_wrapper_a_1027d4a0.h"

/* not converted yet: SqmoPlaybackChannel_Create_wrapper */
#ifdef XI_JUDGE32
#include "SqmoPlaybackChannel_Create_wrapper_10292ba0.h"
#ifdef XI_STACK
#define SqmoPlaybackChannel_Create_wrapper(sp, a0, a1, a2, a3, a5, a6, a7) (SqmoPlaybackChannel_Create_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define SqmoPlaybackChannel_Create_wrapper(sp, a0, a1, a2, a3, a5, a6, a7) (SqmoPlaybackChannel_Create_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void SqmoPlaybackChannel_Create_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoPlaybackChannel_Create_wrapper(sp, ...) (SqmoPlaybackChannel_Create_wrapper)(__VA_ARGS__)
#endif
uintptr_t sqmoMixerMotion_do_Create_wrapper_a(uint32_t pnx_entry, struct o_1027d4a0_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, struct o_1027d4a0_5 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    struct o_10001e70_v183 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_1027d4a0_5 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1027d4c7;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1027d4d0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1027d4e4;
        default:
            break;
    }
E_1027d4a0:;
    t1 = arg1->f_2c;
    t2 = arg1->f_20;
    t3 = arg1->f_1c;
    t4 = arg1->f_24;
    *out_eax = t4;
    *out_ecx = t2;
    t5 = (SqmoPlaybackChannel_Create_wrapper(-28, t4, t3, t2, (uintptr_t)t1, out_eax, out_ecx, out_edx), ((struct o_1027d4a0_5 *)(*out_eax)));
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
        ((struct o_1027d4a0_5 *)edi)->f_4c[(int32_t)((uint32_t)eax)] = t7;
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
    XI_CALL_AT(-4, (uintptr_t)c_10293060, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)arg2, (uintptr_t)in_edi);
    t8 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return edi;
    return eax;
}

#undef SqmoPlaybackChannel_Create_wrapper
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotion_do_Create_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoMixerMotion_do_Create_wrapper_a(((a0) == 0x1027d4c7u ? 1u : (a0) == 0x1027d4d0u ? 2u : (a0) == 0x1027d4e4u ? 3u : 0u), (struct o_1027d4a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1027d4a0_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
