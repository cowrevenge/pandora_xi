/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244b60 */
#define XI_TYPED
#include "save_data_slot_write_zip_10244b60.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkZip_ctor_alt_10244870.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_17fc_10311bda.h"
#include "save_data_show_progress_menu_10244aa0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t save_data_slot_write_zip(uint32_t pnx_entry, struct o_10244b60_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244b74;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244b7b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bb2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bcc;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bd3;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bdf;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244be6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bf2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bf8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244bff;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244c0b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244c12;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10244c1e;
        default:
            break;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t1 = (XI_AT(-20) YkZip_ctor_alt((struct o_10244870_0 *)arg1, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_10244b7b;
    }
    eax = t1;
E_10244b74:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10244b7b:;
E_10244b7b:;
    t3 = arg1->f_14;
    *out_ecx = arg2;
    {
        l_14.f_0 = arg2;
        l_10.f_0 = (uint32_t)t3;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)(&arg1->p_118), (uintptr_t)(&g_103888b8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg1->p_118), (uintptr_t)(&g_103888b8)));
    }
    t4 = ((void *)(*out_ecx));
    t5 = ((struct o_10244b60_v92 *)arg1->f_c)->f_8;
    t6 = arg1->f_10;
    *out_eax = t6;
    *out_ecx = (uintptr_t)t4;
    *out_edx = arg1->f_c;
    t7 = arg1->f_c;
    t8 = pol_viewer_api_slot_17fc(((void *)(*out_ecx)), (*out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        ecx = (uintptr_t)t9;
        edx = t10;
        goto L_10244bf8;
    }
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    edi = t8;
E_10244bb2:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = StringPageDestroyAll(((void *)(*out_ecx)), 0xf2u, (*out_edx), 8u, 0xf2u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ebx = 0u;
    *out_ecx = t12;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-32) save_data_show_progress_menu(0u, edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_edi), (*out_esi), t11, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int32_t)t14) < 0)
    {
        ecx = t15;
        edx = t16;
        goto L_10244bf8;
    }
    ecx = t15;
    edx = t16;
E_10244bcc:;
    if (arg1->f_c != 0)
    {
        eax = arg1->f_c;
    E_10244bd3:;
        *out_ecx = ecx;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), eax, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        arg1->f_c = 0u;
        ecx = t17;
        edx = t18;
    }
E_10244bdf:;
    if (arg1->f_10 != 0)
    {
        eax = arg1->f_10;
    E_10244be6:;
        (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_10244bf2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10244bf8:;
E_10244bf8:;
    if (arg1->f_c != 0)
    {
        eax = arg1->f_c;
    E_10244bff:;
        *out_ecx = ecx;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), eax, out_edx);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        arg1->f_c = 0u;
        ecx = t19;
        edx = t20;
    }
E_10244c0b:;
    if (arg1->f_10 != 0)
    {
        eax = arg1->f_10;
    E_10244c12:;
        (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_10244c1e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_write_zip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) save_data_slot_write_zip(((a0) == 0x10244b74u ? 1u : (a0) == 0x10244b7bu ? 2u : (a0) == 0x10244bb2u ? 3u : (a0) == 0x10244bccu ? 4u : (a0) == 0x10244bd3u ? 5u : (a0) == 0x10244bdfu ? 6u : (a0) == 0x10244be6u ? 7u : (a0) == 0x10244bf2u ? 8u : (a0) == 0x10244bf8u ? 9u : (a0) == 0x10244bffu ? 10u : (a0) == 0x10244c0bu ? 11u : (a0) == 0x10244c12u ? 12u : (a0) == 0x10244c1eu ? 13u : 0u), (struct o_10244b60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
