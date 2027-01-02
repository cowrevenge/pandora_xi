/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017c60 */
#define XI_TYPED
#include "ErrorReport_Begin_10017c60.h"
#include "ErrorReport_Step_10017c20.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

void ErrorReport_Begin(uint32_t pnx_entry, struct o_10017c60_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_esi, struct o_10017c60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21820 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    uintptr_t l_24;
    struct o_n21820 l_20;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100030c0_v5 *t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100035b0_v27 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10017c92;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017ca4;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017cdb;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017cdf;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017cf5;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017cfd;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017d03;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017d07;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017d0e;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10017d14;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10017d17;
        default:
            break;
    }
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_24 = 0u;
    self->f_c = arg1;
    self->f_10 = arg2;
    self->f_14 = arg3;
    self->f_4 = 1u;
    l_10.f_0 = 0u;
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10017c92:;
    l_c.f_0 = 0u;
    l_8.f_0 = (uint32_t)((uint16_t)eax);
    *out_eax = (uint16_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (app_get_bg_height(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t4;
E_10017ca4:;
    l_20.f_0 = 0;
    l_4.f_0 = (uint32_t)((uint16_t)eax);
    t5 = self->f_10;
    ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = t5;
    ((struct o_100013c0_t3 *)&l_20.p_4)->f_0 = 0u;
    t6 = self->f_14;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t6;
    l_30.f_0 = (uintptr_t)(&l_24);
    l_34.f_0 = 0u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_194;
    l_38.f_0 = t7;
    *out_eax = t7;
    *out_edx = (uintptr_t)(&l_24);
    t8 = *((struct o_100035b0_v27 **)((struct o_10002040_t3 *)g_1045666c)->f_194);
    t9 = XI_CALL_AT(-44, (uintptr_t)t8->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)(&l_24));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10017cdb:;
    if (((int32_t)eax) >= 0)
    {
    E_10017cdf:;
        l_30.f_0 = (uintptr_t)(&l_20);
        l_34.f_0 = (uintptr_t)(&l_10);
        t12 = l_24;
        l_38.f_0 = t12;
        *out_edx = t12;
        (XI_AT(-60) ErrorReport_Step((struct o_10017c20_0 *)self, t12, (uintptr_t)(&l_10), (struct o_10017c20_3 *)(&l_20), (*out_eax), reg_ebx, (uint32_t)(*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx, &pnx_callee_esi));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    }
E_10017cf5:;
    if (l_24 != 0)
    {
        eax = l_24;
    E_10017cfd:;
        l_30.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t15 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-44, (uintptr_t)t15->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t16 = (*out_ecx);
        ecx = t16;
    E_10017d03:;
        l_24 = 0u;
    }
E_10017d07:;
    if (self->f_8 != 0)
    {
        eax = (uintptr_t)self->f_8;
    E_10017d0e:;
        l_30.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-44, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
    E_10017d14:;
        self->f_8 = 0;
    }
E_10017d17:;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_Begin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) ErrorReport_Begin(((a0) == 0x10017c92u ? 1u : (a0) == 0x10017ca4u ? 2u : (a0) == 0x10017cdbu ? 3u : (a0) == 0x10017cdfu ? 4u : (a0) == 0x10017cf5u ? 5u : (a0) == 0x10017cfdu ? 6u : (a0) == 0x10017d03u ? 7u : (a0) == 0x10017d07u ? 8u : (a0) == 0x10017d0eu ? 9u : (a0) == 0x10017d14u ? 10u : (a0) == 0x10017d17u ? 11u : 0u), (struct o_10017c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10017c60_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
