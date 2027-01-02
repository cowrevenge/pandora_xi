/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10243ff0 */
#define XI_TYPED
#include "save_data_slot_write_10243ff0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "operator_delete_10311bf0.h"
#include "save_data_slot_compress_102447e0.h"
#include "save_data_slot_read_zip_10244140.h"
#include "save_data_slot_write_step_pol_viewer_api_slot_740_10244990.h"
#include "save_data_slot_write_zip_10244b60.h"
#include "xiGetTime_100dbe10.h"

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
uintptr_t save_data_slot_write(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10243ff0_v101 *)(uintptr_t)(xi_my + (-536)))
#else
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6146 l_228;
    struct o_10005a40_v6146 l_224;
    struct o_10005a40_v6146 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_10243ff0_v101 l_218;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebx = l_21c.f_0;
            *out_ebx = l_21c.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_1024403e;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebx = l_21c.f_0;
            *out_ebx = l_21c.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_10244047;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebx = l_21c.f_0;
            *out_ebx = l_21c.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_1024405e;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebx = l_21c.f_0;
            *out_ebx = l_21c.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_1024406a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10244089;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440a0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440aa;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440ad;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440bb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440c8;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440d0;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102440d9;
        default:
            break;
    }
    l_21c.f_0 = in_ebx;
    l_220.f_0 = in_esi;
    l_224.f_0 = in_edi;
    l_218.f_0 = (uintptr_t)c_1033cb7c;
    *(&l_218.f_4) = 0u;
    *((uintptr_t *)&l_218.f_8) = 0u;
    *(&l_218.f_c) = 0u;
    *((uintptr_t *)&l_218.f_10) = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-552) xiGetTime(0u, self, (*out_edx), out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *(&l_218.f_14) = t1;
    *((uintptr_t *)&l_218.f_8) = arg1;
    *((uint8_t *)&l_218.p_18) = (uint8_t)0u;
    *((uint8_t *)&l_218.p_118) = (uint8_t)0u;
    if (arg2 != 0)
    {
        edx = t3;
        goto L_1024406a;
    }
    ecx = (uintptr_t)t2;
    edx = t3;
E_1024403e:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_1024405e;
    }
E_10244047:;
    l_228.f_0 = arg4;
    l_22c.f_0 = (uintptr_t)(&l_218);
    *out_ebx = 0u;
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = (uintptr_t)(&l_218);
    {
        l_224.f_0 = in_edi;
        l_220.f_0 = in_esi;
        l_21c.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-560) save_data_slot_write_zip(0u, (struct o_10244b60_1 *)(&l_218), arg4, reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (uint32_t)(*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_102440ad:;
E_102440ad:;
    l_218.f_0 = (uintptr_t)c_1033cb7c;
    if ((*(&l_218.f_c)) == 0)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
        eax = *(&l_218.f_c);
    E_102440bb:;
        l_228.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), eax, out_edx);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *(&l_218.f_c) = 0u;
        ecx = t19;
        edx = t20;
    }
E_102440c8:;
    if ((*((uintptr_t *)&l_218.f_10)) != 0)
    {
        eax = *((uintptr_t *)&l_218.f_10);
    E_102440d0:;
        l_228.f_0 = eax;
        (XI_AT(-556) operator_delete(eax, &pnx_callee_eax, out_ecx));
    }
E_102440d9:;
    *out_ebx = l_21c.f_0;
    *out_esi = l_220.f_0;
    *out_edi = l_224.f_0;
    return edi;
L_1024405e:;
E_1024405e:;
    l_228.f_0 = (uintptr_t)(&l_218);
    *out_eax = (uintptr_t)(&l_218);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-556) save_data_slot_write_step_pol_viewer_api_slot_740(0u, ((void *)(*out_ecx)), (struct o_10244990_2 *)(&l_218), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_102440aa:;
E_102440aa:;
    goto L_102440ad;
L_1024406a:;
E_1024406a:;
    l_228.f_0 = (uint32_t)((uint32_t)arg2 - 1u);
    l_22c.f_0 = (uintptr_t)(&g_10388378);
    l_230.f_0 = (uintptr_t)(((uint8_t *)&l_218.p_18));
    *out_ebx = 0u;
    *out_eax = (uint32_t)arg2 - 1u;
    *out_ecx = (uintptr_t)(((uint8_t *)&l_218.p_18));
    *out_edx = edx;
    {
        l_228.f_0 = (uint32_t)((uint32_t)arg2 - 1u);
        l_224.f_0 = in_edi;
        l_220.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = ((uint32_t)fn_10312031(-564, 0x0u, (*out_ecx), (uintptr_t)(((uint8_t *)&l_218.p_18)), (uintptr_t)(&g_10388378), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((uint8_t *)&l_218.p_18)), (uintptr_t)(&g_10388378)));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)arg3) == 0u)
    {
        eax = (t10 & 0xffffff00u) | ((uint8_t)arg3);
        edx = t12;
        goto L_102440a0;
    }
    ecx = t11;
E_10244089:;
    l_228.f_0 = arg4;
    l_22c.f_0 = (uintptr_t)(&l_218);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_218);
    *out_ecx = ecx;
    *out_edx = arg4;
    {
        l_224.f_0 = l_224.f_0;
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-560) save_data_slot_compress(0u, (struct o_102447e0_1 *)(&l_218), arg4, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_102440ad;
L_102440a0:;
E_102440a0:;
    l_228.f_0 = (uintptr_t)(&l_218);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_218);
    *out_edx = edx;
    {
        l_224.f_0 = l_224.f_0;
        l_220.f_0 = l_220.f_0;
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-556) save_data_slot_read_zip(0u, (struct o_10244140_1 *)(&l_218), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    goto L_102440aa;
    return 0u;
}

#undef fn_10312031
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) save_data_slot_write(((a0) == 0x1024403eu ? 1u : (a0) == 0x10244047u ? 2u : (a0) == 0x1024405eu ? 3u : (a0) == 0x1024406au ? 4u : (a0) == 0x10244089u ? 5u : (a0) == 0x102440a0u ? 6u : (a0) == 0x102440aau ? 7u : (a0) == 0x102440adu ? 8u : (a0) == 0x102440bbu ? 9u : (a0) == 0x102440c8u ? 10u : (a0) == 0x102440d0u ? 11u : (a0) == 0x102440d9u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
