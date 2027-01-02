/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a090 */
#define XI_TYPED
#include "text_format_int_1010a090.h"
#include "text_do__expand_10109fe0.h"

void text_format_int(uint32_t pnx_entry, struct o_10109160_4 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_eax = (uint32_t)in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    int64_t q2;
    uintptr_t t1;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0a5;
        case 2:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0aa;
        case 3:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0af;
        case 4:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0b4;
        case 5:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0b7;
        case 6:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0bd;
        case 7:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0bf;
        case 8:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0da;
        case 9:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0e4;
        case 10:
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0ea;
        case 11:
            eax = in_eax;
            self = ((struct o_10109160_4 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0ee;
        case 12:
            eax = in_eax;
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010a0fe;
        default:
            break;
    }
    t1 = (((int32_t)arg1) < 0) + 1u;
    if (((int32_t)arg1) >= 100)
    {
        edi = t1;
        goto L_1010a0b7;
    }
    edi = t1;
E_1010a0a5:;
    if (((int32_t)arg1) <= (-100))
    {
        goto L_1010a0b7;
    }
E_1010a0aa:;
    if (((int32_t)arg1) >= 10)
    {
        goto L_1010a0b4;
    }
E_1010a0af:;
    if (((int32_t)arg1) > (-10))
    {
        edx = in_edx;
        goto L_1010a0e4;
    }
L_1010a0b4:;
E_1010a0b4:;
    edx = in_edx;
    edi = (uint32_t)edi + 1u;
L_1010a0e4:;
E_1010a0e4:;
    if (((int32_t)arg1) >= 0)
    {
        eax = arg1;
    }
    else
    {
    E_1010a0ea:;
        eax = -(uint32_t)arg1;
    }
E_1010a0ee:;
    t4 = ((((int32_t)arg1) >= 0) - 1u) & 0x2du;
    (XI_AT(-24) text_do__expand(self, eax, edi, t4, 0u, 0u, 0u, reg_eax, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u));
E_1010a0fe:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1010a0b7:;
E_1010a0b7:;
    if (((int32_t)arg1) > 0)
    {
        edx = arg1;
    }
    else
    {
    E_1010a0bd:;
        edx = -(uint32_t)arg1;
    }
E_1010a0bf:;
    q2 = (int64_t)cow_muls(0x51eb851fu, (uint32_t)edx);
    t3 = (uint32_t)(((int32_t)cow_qhi(q2)) >> 5u);
    if ((t3 + (t3 >> 0x1fu)) < 1u)
    {
        edx = t3 + (t3 >> 0x1fu);
        edi = (uint32_t)edi + 1u;
        goto L_1010a0e4;
    }
    eax = 1u;
    edx = t3 + (t3 >> 0x1fu);
    edi = (uint32_t)edi + 1u;
L_1010a0da:;
E_1010a0da:;
    if (((uint32_t)eax * 0xau) <= (uint32_t)edx)
    {
        eax = (uint32_t)eax * 0xau;
        edi = (uint32_t)edi + 1u;
        goto L_1010a0da;
    }
    edi = (uint32_t)edi + 1u;
    goto L_1010a0e4;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_format_int(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) text_format_int(((a0) == 0x1010a0a5u ? 1u : (a0) == 0x1010a0aau ? 2u : (a0) == 0x1010a0afu ? 3u : (a0) == 0x1010a0b4u ? 4u : (a0) == 0x1010a0b7u ? 5u : (a0) == 0x1010a0bdu ? 6u : (a0) == 0x1010a0bfu ? 7u : (a0) == 0x1010a0dau ? 8u : (a0) == 0x1010a0e4u ? 9u : (a0) == 0x1010a0eau ? 10u : (a0) == 0x1010a0eeu ? 11u : (a0) == 0x1010a0feu ? 12u : 0u), (struct o_10109160_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
