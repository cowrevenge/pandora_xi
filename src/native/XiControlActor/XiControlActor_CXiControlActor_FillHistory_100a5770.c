/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5770 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiControlActor_CXiControlActor_FillHistory_100a5770.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void XiControlActor_CXiControlActor_FillHistory(uint32_t pnx_entry, struct o_100a5770_1 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_100a5770_1 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a5785;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a5790;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a5795;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a57af;
        default:
            break;
    }
    self->f_8 = 0u;
    edx = in_edx;
    edi = 4u;
L_100a5785:;
E_100a5785:;
    if (((int32_t)((uint32_t)self->f_8 & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)self->f_8 & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)self->f_8 & 0x80000003u;
    E_100a5790:;
        eax = (((uint32_t)eax - 1u) | 0xfffffffcu) + 1u;
    }
E_100a5795:;
    t1 = (uintptr_t)(((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)eax)) * XI_BY(12, 24)));
    *out_edx = edx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)t1, (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    t3 = (uint32_t)self->f_8 + 1u;
    self->f_8 = t3;
    if (edi != 1u)
    {
        edx = t2;
        edi = (uint32_t)edi - 1u;
        goto L_100a5785;
    }
    edx = t2;
E_100a57af:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_CXiControlActor_FillHistory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) XiControlActor_CXiControlActor_FillHistory(((a0) == 0x100a5785u ? 1u : (a0) == 0x100a5790u ? 2u : (a0) == 0x100a5795u ? 3u : (a0) == 0x100a57afu ? 4u : 0u), (struct o_100a5770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100a5770_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
