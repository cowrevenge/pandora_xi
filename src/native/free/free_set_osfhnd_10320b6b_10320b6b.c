/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320b6b */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_set_osfhnd_10320b6b_10320b6b.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_set_osfhnd_10320b6b(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320b79;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320b98;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320ba6;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bab;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bae;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bb1;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bb6;
        case 8:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bbb;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            loc_14 = l_14.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bbe;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bc4;
        case 11:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bce;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320be4;
        default:
            break;
    }
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        eax = in_eax;
        goto L_10320bce;
    }
E_10320b79:;
    if ((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_0_4 != 0xffffffffu)
    {
        eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_10320bce;
    }
    eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
E_10320b98:;
    if (g_109b2718 != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_10320ba6:;
        if (arg1 == 0)
        {
            goto L_10320bbb;
        }
    E_10320bab:;
        if (arg1 == 1u)
        {
            goto L_10320bb6;
        }
    E_10320bae:;
        if (arg1 != 2u)
        {
            edx = in_edx;
            goto L_10320bc4;
        }
    E_10320bb1:;
        ecx = (uint32_t)arg1 - 2u;
        loc_14 = 0xfffffff4u;
    L_10320bbe:;
    E_10320bbe:;
        *out_edx = in_edx;
        XI_CALL_AT(-12, (uintptr_t)g_103292d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_14, (uintptr_t)arg2);
        t1 = (*out_edx);
        edx = t1;
    }
L_10320bc4:;
E_10320bc4:;
    (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_0_4 = arg2;
    eax = 0u;
L_10320be4:;
E_10320be4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
L_10320bb6:;
E_10320bb6:;
    ecx = (uint32_t)arg1 - 1u;
    loc_14 = 0xfffffff5u;
    goto L_10320bbe;
L_10320bbb:;
E_10320bbb:;
    ecx = arg1;
    loc_14 = 0xfffffff6u;
    goto L_10320bbe;
L_10320bce:;
E_10320bce:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = arg1;
        *out_edx = in_edx;
        t2 = ((XI_AT(-12) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t2->f_0 = 9u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t3;
        *out_edx = t4;
        t5 = ((XI_AT(-12) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    t5->f_0 = 0u;
    eax = 0xffffffffu;
    edx = t6;
    goto L_10320be4;
    return 0u;
}

#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_set_osfhnd_10320b6b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) free_set_osfhnd_10320b6b(((a0) == 0x10320b79u ? 1u : (a0) == 0x10320b98u ? 2u : (a0) == 0x10320ba6u ? 3u : (a0) == 0x10320babu ? 4u : (a0) == 0x10320baeu ? 5u : (a0) == 0x10320bb1u ? 6u : (a0) == 0x10320bb6u ? 7u : (a0) == 0x10320bbbu ? 8u : (a0) == 0x10320bbeu ? 9u : (a0) == 0x10320bc4u ? 10u : (a0) == 0x10320bceu ? 11u : (a0) == 0x10320be4u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
