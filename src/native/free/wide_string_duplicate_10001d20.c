/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001d20 */
#define XI_TYPED
#include "wide_string_duplicate_10001d20.h"
#include "fn_10311eaa_10311eaa.h"
#include "fn_10311ecf_10311ecf.h"

void wide_string_duplicate(uint32_t pnx_entry, struct o_100013c0_v172 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100013c0_v172 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d2f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d42;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d4b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d52;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d5c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d66;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d6c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d75;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001d7b;
        default:
            break;
    }
E_10001d20:;
    *out_ecx = (uintptr_t)self;
    t1 = fn_10311ecf((struct o_1011d1b0_v98 *)arg1);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10001d2f:;
    t4 = (((uint32_t)eax) * 2u) + 2u;
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)g_10329114, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x2002u, (uintptr_t)t4);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10001d42:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t8 = XI_CALL_AT(-12, (uintptr_t)g_10329110, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    ecx = t9;
    edx = t10;
    esi = eax;
    eax = t8;
E_10001d4b:;
    *out_eax = eax;
    *out_ecx = ecx;
    t11 = (fn_10311eaa((struct o_1011d1b0_v98 *)eax, (uint16_t *)arg1, edx), 0u);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10001d52:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329108, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    ecx = t14;
    edx = t15;
E_10001d5c:;
    t16 = self->f_18;
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t17 = XI_CALL_AT(-12, (uintptr_t)g_1032938c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10001d66:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t20 = XI_CALL_AT(-12, (uintptr_t)g_10329390, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10001d6c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t23 = XI_CALL_AT(-12, (uintptr_t)g_10329394, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xdu, (uintptr_t)esi);
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10001d75:;
    XI_CALL_AT(-12, (uintptr_t)g_10329398, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
E_10001d7b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_duplicate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) wide_string_duplicate(((a0) == 0x10001d2fu ? 1u : (a0) == 0x10001d42u ? 2u : (a0) == 0x10001d4bu ? 3u : (a0) == 0x10001d52u ? 4u : (a0) == 0x10001d5cu ? 5u : (a0) == 0x10001d66u ? 6u : (a0) == 0x10001d6cu ? 7u : (a0) == 0x10001d75u ? 8u : (a0) == 0x10001d7bu ? 9u : 0u), (struct o_100013c0_v172 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_100013c0_v172 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
