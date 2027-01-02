/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324cd6 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_setmode_10324cd6_10324cd6.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_setmode_lk_10324d2f_10324d2f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_setmode_10324cd6(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10324ce3;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10324cfe;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10324d1f;
        default:
            break;
    }
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        goto L_10324d1f;
    }
E_10324ce3:;
    if (!((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 1u))
    {
        eax = ((uint32_t)arg1 & 0x1fu) * 9u;
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_10324d1f;
    }
    ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
E_10324cfe:;
    *out_eax = ((uint32_t)arg1 & 0x1fu) * 9u;
    *out_ecx = ecx;
    t1 = (uint32_t)((XI_AT(-16) free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_c.f_0 = arg1;
        l_8.f_0 = in_edi;
        t4 = (XI_AT(-24) free_setmode_lk_10324d2f(arg1, arg2, &pnx_callee_eax, out_edx));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t6, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t4;
L_10324d1f:;
E_10324d1f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        *out_edx = in_edx;
        t8 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t9 = (uint32_t)(*out_edx);
    t8->f_0 = 9u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return 0xffffffffu;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setmode_10324cd6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) free_setmode_10324cd6(((a0) == 0x10324ce3u ? 1u : (a0) == 0x10324cfeu ? 2u : (a0) == 0x10324d1fu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
