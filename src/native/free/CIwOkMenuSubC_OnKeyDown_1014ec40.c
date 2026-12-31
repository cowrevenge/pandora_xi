/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ec40 */
#define XI_TYPED
#include "CIwOkMenuSubC_OnKeyDown_1014ec40.h"
#include "item_bag_window_open_by_container_101daf70.h"

/* not converted yet: item_bag_window_open */
#ifdef XI_JUDGE32
#include "item_bag_window_open_101dae10.h"
#ifdef XI_STACK
#define item_bag_window_open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(item_bag_window_open)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define item_bag_window_open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(item_bag_window_open)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t item_bag_window_open(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_bag_window_open(sp, ...) (item_bag_window_open)(__VA_ARGS__)
#endif
uintptr_t CIwOkMenuSubC_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            in_edx = (*out_edx);
            goto E_1014ec4c;
        case 2:
            in_edx = (*out_edx);
            goto E_1014ec5b;
        case 3:
            eax = machine_eax;
            in_edx = (*out_edx);
            goto E_1014ec62;
        case 4:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ec73;
        case 5:
            in_edx = (*out_edx);
            goto E_1014ec79;
        case 6:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ec8b;
        case 7:
            edx = (*out_edx);
            goto E_1014ec91;
        case 8:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014eca6;
        case 9:
            in_edx = (*out_edx);
            goto E_1014ecac;
        case 10:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ecb7;
        case 11:
            in_edx = (*out_edx);
            goto E_1014ecbd;
        case 12:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ecc8;
        case 13:
            in_edx = (*out_edx);
            goto E_1014ecce;
        case 14:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ecd9;
        case 15:
            in_edx = (*out_edx);
            goto E_1014ecdf;
        case 16:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ecea;
        case 17:
            in_edx = (*out_edx);
            goto E_1014ecf0;
        case 18:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ecfb;
        case 19:
            in_edx = (*out_edx);
            goto E_1014ed01;
        case 20:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed0c;
        case 21:
            in_edx = (*out_edx);
            goto E_1014ed12;
        case 22:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed1d;
        case 23:
            in_edx = (*out_edx);
            goto E_1014ed23;
        case 24:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed2e;
        case 25:
            in_edx = (*out_edx);
            goto E_1014ed34;
        case 26:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed3f;
        case 27:
            in_edx = (*out_edx);
            goto E_1014ed45;
        case 28:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed50;
        case 29:
            in_edx = (*out_edx);
            goto E_1014ed56;
        case 30:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed61;
        case 31:
            eax = machine_eax;
            in_edx = (*out_edx);
            goto E_1014ed67;
        case 32:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed78;
        case 33:
            eax = machine_eax;
            edx = (*out_edx);
            goto E_1014ed7b;
        default:
            break;
    }
E_1014ec40:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014ed7b;
    }
E_1014ec4c:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1014ed7b;
    }
E_1014ec5b:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1014ec62;
        case 1:
            goto L_1014ec79;
        case 2:
            goto L_1014ec91;
        case 3:
            goto L_1014ecac;
        case 4:
            goto L_1014ecbd;
        case 5:
            goto L_1014ecce;
        case 6:
            goto L_1014ecdf;
        case 8:
            goto L_1014ecf0;
        case 9:
            goto L_1014ed01;
        case 10:
            goto L_1014ed12;
        case 11:
            goto L_1014ed23;
        case 12:
            goto L_1014ed34;
        case 13:
            goto L_1014ed45;
        case 14:
            goto L_1014ed56;
        case 7:
            goto L_1014ed67;
        default:
            XI_TRAP(0x14ec5bu, "switch");
    }
    return 0;
L_1014ec62:;
E_1014ec62:;
    t32 = *(&g_10662e98.a_8c4[0].f_4);
    t33 = item_bag_window_open(-20, 0x0u, 0u, t32, 1u, 0u, in_af, in_cf, in_df, t32, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_1014ec73:;
    *out_edx = edx;
    return eax;
L_1014ec79:;
E_1014ec79:;
    t30 = item_bag_window_open(-20, 0x0u, 0u, *(&g_10662e98.a_8c4[0].f_c), 2u, 0u, in_af, in_cf, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1014ec8b:;
    *out_edx = edx;
    return eax;
L_1014ec91:;
E_1014ec91:;
    t27 = ((struct o_10663764 *)&g_10662e98.a_8c4[0].f_8)->a_0[0].f_0;
    t28 = item_bag_window_open(-20, 0x0u, 0u, t27, 4u, (uintptr_t)c_101dadd0, in_af, in_cf, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, t27, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1014eca6:;
    *out_edx = edx;
    return eax;
L_1014ecac:;
E_1014ecac:;
    t25 = (XI_AT(-16) item_bag_window_open_by_container(5u, 1u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1014ecb7:;
    *out_edx = edx;
    return eax;
L_1014ecbd:;
E_1014ecbd:;
    t23 = (XI_AT(-16) item_bag_window_open_by_container(6u, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1014ecc8:;
    *out_edx = edx;
    return eax;
L_1014ecce:;
E_1014ecce:;
    t21 = (XI_AT(-16) item_bag_window_open_by_container(7u, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_1014ecd9:;
    *out_edx = edx;
    return eax;
L_1014ecdf:;
E_1014ecdf:;
    t19 = (XI_AT(-16) item_bag_window_open_by_container(8u, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1014ecea:;
    *out_edx = edx;
    return eax;
L_1014ecf0:;
E_1014ecf0:;
    t17 = (XI_AT(-16) item_bag_window_open_by_container(0xau, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1014ecfb:;
    *out_edx = edx;
    return eax;
L_1014ed01:;
E_1014ed01:;
    t15 = (XI_AT(-16) item_bag_window_open_by_container(0xbu, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1014ed0c:;
    *out_edx = edx;
    return eax;
L_1014ed12:;
E_1014ed12:;
    t13 = (XI_AT(-16) item_bag_window_open_by_container(0xcu, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1014ed1d:;
    *out_edx = edx;
    return eax;
L_1014ed23:;
E_1014ed23:;
    t11 = (XI_AT(-16) item_bag_window_open_by_container(0xdu, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1014ed2e:;
    *out_edx = edx;
    return eax;
L_1014ed34:;
E_1014ed34:;
    t9 = (XI_AT(-16) item_bag_window_open_by_container(0xeu, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1014ed3f:;
    *out_edx = edx;
    return eax;
L_1014ed45:;
E_1014ed45:;
    t7 = (XI_AT(-16) item_bag_window_open_by_container(0xfu, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1014ed50:;
    *out_edx = edx;
    return eax;
L_1014ed56:;
E_1014ed56:;
    t5 = (XI_AT(-16) item_bag_window_open_by_container(0x10u, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1014ed61:;
    *out_edx = edx;
    return eax;
L_1014ed67:;
E_1014ed67:;
    t2 = *(&g_10662e98.f_8e0);
    t3 = item_bag_window_open(-20, 0x0u, 0u, t2, 9u, 0u, in_af, in_cf, in_df, t2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1014ed78:;
L_1014ed7b:;
E_1014ed7b:;
    *out_edx = edx;
    return eax;
}

#undef item_bag_window_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenuSubC_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a17) CIwOkMenuSubC_OnKeyDown(((a0) == 0x1014ec4cu ? 1u : (a0) == 0x1014ec5bu ? 2u : (a0) == 0x1014ec62u ? 3u : (a0) == 0x1014ec73u ? 4u : (a0) == 0x1014ec79u ? 5u : (a0) == 0x1014ec8bu ? 6u : (a0) == 0x1014ec91u ? 7u : (a0) == 0x1014eca6u ? 8u : (a0) == 0x1014ecacu ? 9u : (a0) == 0x1014ecb7u ? 10u : (a0) == 0x1014ecbdu ? 11u : (a0) == 0x1014ecc8u ? 12u : (a0) == 0x1014ecceu ? 13u : (a0) == 0x1014ecd9u ? 14u : (a0) == 0x1014ecdfu ? 15u : (a0) == 0x1014eceau ? 16u : (a0) == 0x1014ecf0u ? 17u : (a0) == 0x1014ecfbu ? 18u : (a0) == 0x1014ed01u ? 19u : (a0) == 0x1014ed0cu ? 20u : (a0) == 0x1014ed12u ? 21u : (a0) == 0x1014ed1du ? 22u : (a0) == 0x1014ed23u ? 23u : (a0) == 0x1014ed2eu ? 24u : (a0) == 0x1014ed34u ? 25u : (a0) == 0x1014ed3fu ? 26u : (a0) == 0x1014ed45u ? 27u : (a0) == 0x1014ed50u ? 28u : (a0) == 0x1014ed56u ? 29u : (a0) == 0x1014ed61u ? 30u : (a0) == 0x1014ed67u ? 31u : (a0) == 0x1014ed78u ? 32u : (a0) == 0x1014ed7bu ? 33u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
