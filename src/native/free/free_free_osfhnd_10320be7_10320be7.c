/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320be7 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_free_osfhnd_10320be7_10320be7.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_free_osfhnd_10320be7(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320bf5;
        case 2:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c16;
        case 3:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c1b;
        case 4:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c24;
        case 5:
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c2a;
        case 6:
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c2d;
        case 7:
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c30;
        case 8:
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c35;
        case 9:
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c3a;
        case 10:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c3d;
        case 11:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c43;
        case 12:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c4d;
        case 13:
            eax = (uintptr_t)((struct o_10320be7_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_10 = l_10.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10320c63;
        default:
            break;
    }
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        eax = in_eax;
        goto L_10320c4d;
    }
E_10320bf5:;
    if (!((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 1u))
    {
        eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)]);
        goto L_10320c4d;
    }
    eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)]);
E_10320c16:;
    if (((struct o_10320be7_v31 *)eax)->a_0[0].f_0 == 0xffffffffu)
    {
        goto L_10320c4d;
    }
E_10320c1b:;
    if (g_109b2718 != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_10320c24:;
        if (arg1 == 0)
        {
            goto L_10320c3a;
        }
    E_10320c2a:;
        if (arg1 == 1u)
        {
            goto L_10320c35;
        }
    E_10320c2d:;
        if (arg1 != 2u)
        {
            edx = in_edx;
            goto L_10320c43;
        }
    E_10320c30:;
        ecx = (uint32_t)arg1 - 2u;
        loc_10 = 0xfffffff4u;
    L_10320c3d:;
    E_10320c3d:;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)g_103292d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_10, (uintptr_t)0u);
        t1 = (*out_edx);
        edx = t1;
    }
L_10320c43:;
E_10320c43:;
    (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_0_4 = 0xffffffffu;
    eax = 0u;
L_10320c63:;
E_10320c63:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10320c35:;
E_10320c35:;
    ecx = (uint32_t)arg1 - 1u;
    loc_10 = 0xfffffff5u;
    goto L_10320c3d;
L_10320c3a:;
E_10320c3a:;
    ecx = arg1;
    loc_10 = 0xfffffff6u;
    goto L_10320c3d;
L_10320c4d:;
E_10320c4d:;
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
    goto L_10320c63;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_free_osfhnd_10320be7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) free_free_osfhnd_10320be7(((a0) == 0x10320bf5u ? 1u : (a0) == 0x10320c16u ? 2u : (a0) == 0x10320c1bu ? 3u : (a0) == 0x10320c24u ? 4u : (a0) == 0x10320c2au ? 5u : (a0) == 0x10320c2du ? 6u : (a0) == 0x10320c30u ? 7u : (a0) == 0x10320c35u ? 8u : (a0) == 0x10320c3au ? 9u : (a0) == 0x10320c3du ? 10u : (a0) == 0x10320c43u ? 11u : (a0) == 0x10320c4du ? 12u : (a0) == 0x10320c63u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
