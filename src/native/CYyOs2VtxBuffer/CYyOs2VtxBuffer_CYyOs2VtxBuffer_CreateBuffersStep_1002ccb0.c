/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002ccb0 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_CreateBuffersStep_1002ccb0.h"
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_CreateBuffersStep(uint32_t pnx_entry, struct o_1002ccb0_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1002ccb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10004f10_18 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100108b0_v490 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ccc2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ccce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ccd5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cced;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ccf6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd08;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd34;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd43;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd52;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd71;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd75;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd84;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd93;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cd9a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cda6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cdb0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cdb9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cdc3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cdd1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cde5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002cdf4;
        default:
            break;
    }
    if (self->f_58 == 0)
    {
        eax = self->f_58;
        goto L_1002cdf4;
    }
    eax = self->f_58;
E_1002ccc2:;
    if ((uint32_t)self->f_3c > 6u)
    {
        goto L_1002cdf4;
    }
    ecx = self->f_3c;
E_1002ccce:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1002ccd5;
        case 1:
            goto L_1002cd17;
        case 2:
            goto L_1002cd34;
        case 3:
            goto L_1002cd43;
        case 4:
            goto L_1002cd52;
        case 5:
            goto L_1002cd84;
        case 6:
            goto L_1002cde5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1002ccd5:;
E_1002ccd5:;
    t12 = ((struct o_10004f10_18 *)(XI_AT(-24) Mem_AllocObject(ecx, (uint32_t)eax * 2u, 4u, in_edx, out_ecx, out_edx)));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    self->f_5c = (uint16_t *)t12;
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        goto L_1002cd93;
    }
E_1002cced:;
    if (self->f_58 == 0)
    {
        goto L_1002cd75;
    }
    eax = 0u;
L_1002ccf6:;
E_1002ccf6:;
    self->f_5c[(int32_t)((uint32_t)eax)] = (uint16_t)0xffffu;
    if (((uint32_t)eax + 1u) < (uint32_t)self->f_58)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1002ccf6;
    }
E_1002cd08:;
    t15 = (uint32_t)self->f_3c + 1u;
    self->f_3c = t15;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)t15 & 0xffffff00u;
L_1002cd17:;
E_1002cd17:;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = (uint32_t)eax * 2u;
    *out_edx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    t8 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    t9 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t8)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 6u, (uintptr_t)t7, (uintptr_t)((uint32_t)eax * 2u), (uintptr_t)8u, (uintptr_t)0x65u, (uintptr_t)0u, (uintptr_t)(&self->f_40));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
L_1002cd71:;
E_1002cd71:;
    if (((int32_t)eax) < 0)
    {
        goto L_1002cd93;
    }
L_1002cd75:;
E_1002cd75:;
    t16 = (uint32_t)self->f_3c + 1u;
    self->f_3c = t16;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)t16 & 0xffffff00u;
L_1002cd34:;
E_1002cd34:;
    self->f_3c = 3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1002cd43:;
E_1002cd43:;
    self->f_3c = 4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1002cd52:;
E_1002cd52:;
    t2 = ((uint32_t)eax * 8u) + 4u;
    *out_eax = eax;
    *out_edx = t2;
    t3 = g_1047b974;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-40) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)t3, 0u, (struct o_10010d20_v859 *)(&self->f_4c), 0u, t2, 0x208u, 0u, in_cf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)reg_ebp, (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_1002cd71;
L_1002cd84:;
E_1002cd84:;
    self->f_3c = 6u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1002cd93:;
E_1002cd93:;
    if (self->f_5c != 0)
    {
        eax = (uintptr_t)self->f_5c;
    E_1002cd9a:;
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t17 = (*out_edx);
        self->f_5c = 0;
        edx = t17;
    }
E_1002cda6:;
    t18 = self->f_40;
    self->f_60 = 0u;
    if (t18 != 0)
    {
        eax = t18;
    E_1002cdb0:;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t19 = (*out_edx);
        self->f_40 = 0u;
        edx = t19;
    }
E_1002cdb9:;
    if (self->f_4c == 0)
    {
        eax = self->f_4c;
    }
    else
    {
        eax = self->f_4c;
    E_1002cdc3:;
        *out_eax = eax;
        t20 = CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)(&self->f_4c));
        self->f_4c = 0u;
        eax = t20;
    }
E_1002cdd1:;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_50 = 0u;
    self->f_54 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1002cde5:;
E_1002cde5:;
    self->f_3c = 7u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1002cdf4:;
E_1002cdf4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_CreateBuffersStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CYyOs2VtxBuffer_CYyOs2VtxBuffer_CreateBuffersStep(((a0) == 0x1002ccc2u ? 1u : (a0) == 0x1002ccceu ? 2u : (a0) == 0x1002ccd5u ? 3u : (a0) == 0x1002ccedu ? 4u : (a0) == 0x1002ccf6u ? 5u : (a0) == 0x1002cd08u ? 6u : (a0) == 0x1002cd17u ? 7u : (a0) == 0x1002cd34u ? 8u : (a0) == 0x1002cd43u ? 9u : (a0) == 0x1002cd52u ? 10u : (a0) == 0x1002cd71u ? 11u : (a0) == 0x1002cd75u ? 12u : (a0) == 0x1002cd84u ? 13u : (a0) == 0x1002cd93u ? 14u : (a0) == 0x1002cd9au ? 15u : (a0) == 0x1002cda6u ? 16u : (a0) == 0x1002cdb0u ? 17u : (a0) == 0x1002cdb9u ? 18u : (a0) == 0x1002cdc3u ? 19u : (a0) == 0x1002cdd1u ? 20u : (a0) == 0x1002cde5u ? 21u : (a0) == 0x1002cdf4u ? 22u : 0u), (struct o_1002ccb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1002ccb0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
