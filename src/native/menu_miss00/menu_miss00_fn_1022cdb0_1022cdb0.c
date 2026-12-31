/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cdb0 */
#define XI_TYPED
#include "menu_miss00_fn_1022cdb0_1022cdb0.h"

uintptr_t menu_miss00_fn_1022cdb0(uint32_t pnx_entry, struct o_1022cdb0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_58;
    uint32_t l_54;
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uintptr_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022ce42;
        case 2:
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022ce46;
        default:
            break;
    }
E_1022cdb0:;
    l_34 = in_esi;
    l_38 = in_edi;
    l_3c = 0x4au;
    l_40 = 9u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-56, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x4au);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_44 = 0xecu;
    l_48 = 9u;
    l_30 = t1;
    l_2c = 0xau;
    l_28 = 0x14u;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = XI_CALL_AT(-64, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0xecu);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_4c = 0x4bu;
    l_50 = 9u;
    l_24 = t4;
    l_20 = 0xau;
    l_1c = 0x28u;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = XI_CALL_AT(-72, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x4bu);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_54 = 0x4cu;
    l_58 = 9u;
    l_18 = t7;
    l_14 = 0xau;
    l_10 = 0x14u;
    t10 = XI_CALL_AT(-80, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x4cu);
    l_c = t10;
    l_8 = 0xau;
    l_4 = 0x28u;
    l_34 = 2u;
    l_38 = arg2;
    l_3c = arg1;
    if (self->f_bd != 0u)
    {
        edx = (uintptr_t)(&l_30);
    }
    else
    {
    E_1022ce42:;
        edx = (uintptr_t)(&l_18);
    }
E_1022ce46:;
    l_40 = edx;
    *out_eax = arg2;
    *out_edx = edx;
    t11 = XI_CALL_AT(-40, (uintptr_t)c_10220d90, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)edx, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)2u, (uintptr_t)l_30, (uintptr_t)0xau);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022cdb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_miss00_fn_1022cdb0(((a0) == 0x1022ce42u ? 1u : (a0) == 0x1022ce46u ? 2u : 0u), (struct o_1022cdb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
