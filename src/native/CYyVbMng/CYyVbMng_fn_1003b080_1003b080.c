/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyVbMng_fn_1003b080_1003b080.h"
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "CYyVb_Init_1003b420.h"
#include "Mem_AllocDefault_1002c890.h"

uintptr_t CYyVbMng_fn_1003b080(uint32_t pnx_entry, struct o_1003b080_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1003b080_1 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1003b080_v115 *)(uintptr_t)(xi_my + (-16)))
#else
    _Alignas(16) unsigned char xi_block[728];
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_10 (*(struct o_1003b080_v115 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1003b080_v173 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1003b080_v173 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1003b080_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1003b0a0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1003b0ae;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1003b0b4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1003b0c6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = *((uintptr_t *)&l_10.f_8);
            loc_4 = *(&l_10.a_c[0]);
            goto E_1003b0d5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = *((uintptr_t *)&l_10.f_8);
            loc_4 = *(&l_10.a_c[0]);
            goto E_1003b0d9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b0f9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b111;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b12c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b134;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b143;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b151;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003b162;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = *((uintptr_t *)&l_10.f_8);
            goto E_1003b180;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = *((uintptr_t *)&l_10.f_8);
            loc_4 = *(&l_10.a_c[0]);
            goto E_1003b193;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = 0x20u;
    self->f_0 = (struct o_10003b60_v170 *)c_1032aac4;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-40) Mem_AllocDefault(0x20u, (*out_edx), out_ecx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
    E_1003b0ae:;
        g_1047b978 = 0;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1003b0a0:;
        *out_eax = (uintptr_t)((struct o_1003b080_t3 *)eax);
        *out_edx = edx;
        t3 = ((struct o_1003b080_t3 *)CYyVb_Init((struct o_1003b420_0 *)((struct o_1003b080_t3 *)eax)));
        t4 = (*out_edx);
        g_1047b978 = (struct o_n21880 *)t3;
        edx = t4;
    }
E_1003b0b4:;
    self->f_4 = 0u;
    self->f_8 = 0;
    if (g_10351cd4 == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
    E_1003b0c6:;
        *(&l_10.a_c[0]) = (uintptr_t)(&g_10351cd4);
        esi = (uintptr_t)(&g_10351cd4);
        edi = g_103290f8;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = (uintptr_t)(&g_10351cd4);
    L_1003b0d5:;
    E_1003b0d5:;
        *((uintptr_t *)&l_10.f_8) = 0u;
        loc_8 = 0u;
    L_1003b0d9:;
    E_1003b0d9:;
        l_24.f_0 = 1u;
        l_28.f_0 = (uintptr_t)(&l_10);
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        l_34.f_0 = 0x208u;
        l_38.f_0 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0;
        *out_eax = (uintptr_t)(&l_10);
        {
            pnx_callee_eax = (uintptr_t)((struct o_1003b080_v115 *)(*out_eax));
            t5 = (XI_AT(-60) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)self, 0u, (struct o_10010d20_v859 *)(&l_10), 1u, ((struct o_10005a40_v6146 *)esi)->f_0, 0x208u, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)(*out_ebp), (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (((int32_t)t5) < 0)
        {
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            goto L_1003b193;
        }
    E_1003b0f9:;
        l_24.f_0 = 0u;
        l_28.f_0 = (uintptr_t)(((struct o_n22936 *)&l_10.f_4));
        l_2c.f_0 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0;
        l_30.f_0 = 0u;
        t6 = (uintptr_t)l_10.f_0;
        l_34.f_0 = t6;
        *out_eax = t6;
        *out_edx = l_10.f_0->f_0;
        t7 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0;
        t8 = l_10.f_0->f_0;
        t9 = XI_CALL_AT(-32, (uintptr_t)((struct o_100224d0_v779 *)t8)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 5u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)(((struct o_n22936 *)&l_10.f_4)), (uintptr_t)0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0)
        {
            edx = t11;
            goto L_1003b12c;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
    L_1003b111:;
    E_1003b111:;
        l_24.f_0 = 0u;
        XI_CALL_AT(-32, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
        l_24.f_0 = 0u;
        l_28.f_0 = (uintptr_t)(((struct o_n22936 *)&l_10.f_4));
        l_2c.f_0 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0;
        l_30.f_0 = 0u;
        t12 = (uintptr_t)l_10.f_0;
        l_34.f_0 = t12;
        *out_eax = t12;
        *out_edx = l_10.f_0->f_0;
        t13 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0;
        t14 = l_10.f_0->f_0;
        t15 = XI_CALL_AT(-32, (uintptr_t)((struct o_100224d0_v779 *)t14)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 5u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)(((struct o_n22936 *)&l_10.f_4)), (uintptr_t)0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 != 0)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            goto L_1003b111;
        }
        edx = t17;
    L_1003b12c:;
    E_1003b12c:;
        if (((int32_t)((struct o_10005a40_v6146 *)esi)->f_0) <= 0)
        {
            goto L_1003b143;
        }
        eax = 0u;
    L_1003b134:;
    E_1003b134:;
        t18 = ((struct o_n22936 *)&l_10.f_4)->f_0;
        *(uint8_t *)(eax + t18) = (uint8_t)0u;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_10005a40_v6146 *)esi)->f_0))
        {
            eax = (uint32_t)eax + 1u;
            goto L_1003b134;
        }
        edx = t18;
    L_1003b143:;
    E_1003b143:;
        t19 = l_10.f_0;
        l_24.f_0 = (uintptr_t)t19;
        *out_eax = (uintptr_t)t19;
        *out_edx = edx;
        t20 = t19->f_0;
        t21 = XI_CALL_AT(-32, (uintptr_t)((struct o_100224d0_v779 *)t20)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 1u, (uintptr_t)t19);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 == 0)
        {
            edx = t23;
            goto L_1003b162;
        }
        eax = t21;
        ecx = t22;
        edx = t23;
    L_1003b151:;
    E_1003b151:;
        l_24.f_0 = 0u;
        XI_CALL_AT(-32, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t24 = (*out_ecx);
        t25 = l_10.f_0;
        l_24.f_0 = (uintptr_t)t25;
        *out_eax = (uintptr_t)t25;
        *out_edx = t25->f_0;
        t26 = t25->f_0;
        t27 = XI_CALL_AT(-32, (uintptr_t)((struct o_100224d0_v779 *)t26)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 1u, (uintptr_t)t25);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (t27 != 0)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            goto L_1003b151;
        }
        edx = t29;
    L_1003b162:;
    E_1003b162:;
        l_24.f_0 = (uintptr_t)(&l_10);
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)(&l_10));
        t30 = (*out_edx);
        t31 = (uint32_t)(*((uintptr_t *)&l_10.f_8)) + 1u;
        t32 = *((uintptr_t *)&l_10.f_8);
        *((uintptr_t *)&l_10.f_8) = t31;
        if (((int32_t)((uint32_t)t32 + 1u)) < 50)
        {
            edx = t30;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_4 = *(&l_10.a_c[0]);
            loc_8 = t31;
            goto L_1003b0d9;
        }
        edx = t30;
    E_1003b180:;
        t33 = (uint32_t)(*(&l_10.a_c[0])) + 4u;
        *(&l_10.a_c[0]) = t33;
        if (((struct o_100013c0_t3 *)t33)->f_0 != 0u)
        {
            esi = t33;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_4 = t33;
            goto L_1003b0d5;
        }
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
    }
L_1003b193:;
E_1003b193:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_fn_1003b080(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CYyVbMng_fn_1003b080(((a0) == 0x1003b0a0u ? 1u : (a0) == 0x1003b0aeu ? 2u : (a0) == 0x1003b0b4u ? 3u : (a0) == 0x1003b0c6u ? 4u : (a0) == 0x1003b0d5u ? 5u : (a0) == 0x1003b0d9u ? 6u : (a0) == 0x1003b0f9u ? 7u : (a0) == 0x1003b111u ? 8u : (a0) == 0x1003b12cu ? 9u : (a0) == 0x1003b134u ? 10u : (a0) == 0x1003b143u ? 11u : (a0) == 0x1003b151u ? 12u : (a0) == 0x1003b162u ? 13u : (a0) == 0x1003b180u ? 14u : (a0) == 0x1003b193u ? 15u : 0u), (struct o_1003b080_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1003b080_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
