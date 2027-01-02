/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2b80 */
#define XI_TYPED
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "XiErrReport_100182c0.h"

void FFMsg_MsgOperation_AbortStep(uint32_t pnx_entry, struct o_100f2b80_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100f2b80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t *t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2b92;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2ba6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2bc4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2bcd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2bd7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2bef;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2bf9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2c13;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2c1e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f2c31;
        default:
            break;
    }
    if (self->f_105c == 0)
    {
        eax = (uintptr_t)self->f_105c;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_105c;
    E_100f2b92:;
        if (((uintptr_t **)eax)[self->f_105a] == 0)
        {
            eax = (uintptr_t)((uintptr_t **)eax)[self->f_105a];
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)((uintptr_t **)eax)[self->f_105a];
            ecx = self->f_105a;
        E_100f2ba6:;
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)2u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            self->f_105c = 0;
            if (((int32_t)self->f_8) >= 0)
            {
                edx = t3;
                edi = t1;
            }
            else
            {
                eax = self->f_8;
                ecx = t2;
                edx = t3;
                edi = t1;
            E_100f2bc4:;
                *out_edx = edx;
                (XI_AT(-20) XiErrReport(eax, (*out_eax), out_ecx, out_edx));
                t4 = (*out_edx);
                edx = t4;
            }
        E_100f2bcd:;
            if (self->f_104c != 0)
            {
                ecx = self->f_104c;
            E_100f2bd7:;
                t5 = (uint32_t)(-(edi != 0) & (uintptr_t)(&self->f_8));
                t6 = self->f_1048;
                *out_edx = t6;
                XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)t5);
                t7 = (*out_edx);
                edx = t7;
            }
        E_100f2bef:;
            if (self->f_1050 != 0u)
            {
                ecx = self->f_1050;
            E_100f2bf9:;
                t8 = (uint32_t)(-(edi != 0) & (uintptr_t)(&self->f_8));
                t9 = self->f_1048;
                *out_edx = edx;
                XI_CALL_AT(-12, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)t8);
                t10 = (*out_edx);
                edx = t10;
            }
        E_100f2c13:;
            if (self->f_1054 == 0)
            {
                eax = (uintptr_t)self->f_1054;
            }
            else
            {
                eax = (uintptr_t)self->f_1054;
            E_100f2c1e:;
                t11 = self->f_1048;
                *out_eax = eax;
                *out_edx = edx;
                t12 = (uintptr_t *)XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 5u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)0u);
                t13 = (*out_edx);
                eax = (uintptr_t)t12;
                edx = t13;
            }
        }
    }
E_100f2c31:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)eax);
        *out_eax = ((XI_AT(0) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, (*out_ebx), edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_AbortStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) FFMsg_MsgOperation_AbortStep(((a0) == 0x100f2b92u ? 1u : (a0) == 0x100f2ba6u ? 2u : (a0) == 0x100f2bc4u ? 3u : (a0) == 0x100f2bcdu ? 4u : (a0) == 0x100f2bd7u ? 5u : (a0) == 0x100f2befu ? 6u : (a0) == 0x100f2bf9u ? 7u : (a0) == 0x100f2c13u ? 8u : (a0) == 0x100f2c1eu ? 9u : (a0) == 0x100f2c31u ? 10u : 0u), (struct o_100f2b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100f2b80_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
