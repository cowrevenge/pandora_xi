/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259780 */
#define XI_TYPED
#include "DmsgCodeNode_do_Append_10259780.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

uintptr_t DmsgCodeNode_do_Append(uint32_t pnx_entry, struct o_10259340_1 *self, struct o_10259780_2 *arg1, struct o_10259780_3 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10015ab0_v137 *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10259780_9 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259790;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259797;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025979c;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597a4;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597ac;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597b1;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597bb;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597c0;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597c6;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597c9;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102597d0;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102597d1;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10259780_9 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102597d7;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = DmsgText_Append((struct o_10259120_0 *)self, (struct o_100141c0_0 *)arg1, out_edx);
    t2 = ((struct o_10259780_9 *)(*out_ecx));
    t3 = (*out_edx);
    if (t2->f_0 != 1u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)t2;
        edx = t3;
    E_10259790:;
        if (((struct o_10259780_v62 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)((struct o_10259780_v62 *)ecx)->f_4;
        }
        else
        {
            eax = (uintptr_t)((struct o_10259780_v62 *)ecx)->f_4;
        E_10259797:;
            edi = (uintptr_t)arg1;
        L_1025979c:;
        E_1025979c:;
            if (((struct o_100215c0_v96 *)eax)->f_8 != 2u)
            {
                edx = ((struct o_100215c0_v96 *)eax)->f_8;
                goto L_102597ac;
            }
        E_102597a4:;
            t4 = (uint32_t)((struct o_10259780_v68 *)eax)->f_c;
            ((struct o_10259780_v68 *)eax)->f_10 = (uintptr_t)arg1;
            edx = t4;
        L_102597c6:;
        E_102597c6:;
            arg1->f_14 = edx;
        L_102597c9:;
        E_102597c9:;
            if (((struct o_10259780_v74 *)eax)->f_4 != 0)
            {
                eax = (uintptr_t)((struct o_10259780_v74 *)eax)->f_4;
                goto L_1025979c;
            }
            eax = (uintptr_t)((struct o_10259780_v74 *)eax)->f_4;
        E_102597d0:;
        }
    E_102597d1:;
        *((uint32_t *)ecx) = 0u;
    }
E_102597d7:;
    {
        pnx_callee_eax = reg_eax;
        (DmsgText_IsEmpty((uint32_t *)((struct o_1018a760_0 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return reg_eax;
L_102597ac:;
E_102597ac:;
    if (edx != 3u)
    {
        goto L_102597bb;
    }
E_102597b1:;
    t5 = (uint32_t)((struct o_10259780_v86 *)eax)->f_c;
    ((struct o_10259780_v86 *)eax)->f_10 = (uintptr_t)arg1;
    edx = t5;
    edi = (uintptr_t)((struct o_10259780_v86 *)eax);
    goto L_102597c6;
L_102597bb:;
E_102597bb:;
    if (edx != 4u)
    {
        goto L_102597c9;
    }
E_102597c0:;
    ((struct o_101dfa50_v38 *)eax)->f_10 = (uintptr_t)arg1;
    edx = ((struct o_101e0190_0 *)edi)->f_c;
    goto L_102597c6;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_do_Append(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) DmsgCodeNode_do_Append(((a0) == 0x10259790u ? 1u : (a0) == 0x10259797u ? 2u : (a0) == 0x1025979cu ? 3u : (a0) == 0x102597a4u ? 4u : (a0) == 0x102597acu ? 5u : (a0) == 0x102597b1u ? 6u : (a0) == 0x102597bbu ? 7u : (a0) == 0x102597c0u ? 8u : (a0) == 0x102597c6u ? 9u : (a0) == 0x102597c9u ? 10u : (a0) == 0x102597d0u ? 11u : (a0) == 0x102597d1u ? 12u : (a0) == 0x102597d7u ? 13u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (struct o_10259780_2 *)(uintptr_t)(a2), (struct o_10259780_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10015ab0_v137 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
