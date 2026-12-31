/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244990 */
#define XI_TYPED
#include "save_data_slot_write_step_pol_viewer_api_slot_740_10244990.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_17fc_fragment_10311be5.h"
#include "pol_viewer_api_slot_740_10310929.h"

/* not converted yet: YkZip_ctor */
#ifdef XI_JUDGE32
#include "YkZip_ctor_102441e0.h"
#ifdef XI_STACK
#define YkZip_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YkZip_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define YkZip_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YkZip_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t YkZip_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_ctor(sp, ...) (YkZip_ctor)(__VA_ARGS__)
#endif
uint32_t save_data_slot_write_step_pol_viewer_api_slot_740(uint32_t pnx_entry, void *self, struct o_102441e0_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(uint32_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uintptr_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uintptr_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uintptr_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uint32_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uint32_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint32_t *)(uintptr_t)(xi_my + (-272)))
#define l_103 (*(uint8_t *)(uintptr_t)(xi_my + (-259)))
#else
    uint32_t l_128;
    uintptr_t l_124;
    uintptr_t l_120;
    uintptr_t l_11c;
    uint32_t l_118;
    uint32_t l_114;
    uint32_t l_110;
    uint8_t l_103;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_114;
    uint32_t loc_118;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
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
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_118;
            in_esi = l_114;
            *out_edi = l_118;
            *out_esi = l_114;
            goto E_102449af;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449cd;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449d5;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102449e1;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102449f2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102449fe;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10244a19;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10244a33;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10244a51;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10244a61;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10244a6c;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10244a73;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_118 = l_118;
            loc_114 = l_114;
            goto E_10244a83;
        default:
            break;
    }
E_10244990:;
    l_114 = in_esi;
    l_118 = in_edi;
    l_11c = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(&l_110);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (pol_viewer_api_slot_740(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_102449af:;
    l_11c = 0xf1u;
    l_120 = 8u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t4 = XI_CALL_AT(-280, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0xf1u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_124 = t4;
    l_128 = esi;
    *out_edx = t6;
    t7 = XI_CALL_AT(-288, (uintptr_t)c_10244aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t4);
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)t7) < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    edx = t8;
E_102449cd:;
    if (l_110 != 0u)
    {
        eax = l_110;
        goto L_102449e1;
    }
    eax = l_110;
E_102449d5:;
    *out_esi = l_114;
    *out_edi = l_118;
    return 0xffffffffu;
L_102449e1:;
E_102449e1:;
    t9 = arg1->f_10;
    arg1->f_4 = eax;
    if (t9 == 0u)
    {
        ecx = t9;
    E_102449f2:;
        l_11c = eax;
        *out_eax = eax;
        t10 = (uint32_t)(XI_AT(-288) Allocator_Generic(XI_ROOM(eax), out_eax, out_ecx, out_edx));
        arg1->f_10 = t10;
    }
E_102449fe:;
    l_11c = (uintptr_t)(&l_110);
    t11 = arg1->f_4;
    l_120 = t11;
    t12 = arg1->f_10;
    l_124 = t12;
    *out_eax = t12;
    *out_ecx = (uintptr_t)(&l_110);
    *out_edx = t11;
    t13 = (pol_viewer_api_slot_17fc_fragment((void *)(*out_ecx), (uint32_t)edx), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        ecx = t14;
        edx = t15;
        goto L_10244a6c;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
E_10244a19:;
    l_11c = 0xf3u;
    l_120 = 8u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = XI_CALL_AT(-280, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0xf3u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_124 = t16;
    l_128 = edi;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = XI_CALL_AT(-288, (uintptr_t)c_10244aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)t16);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)t19) < 0)
    {
        ecx = t20;
        edx = t21;
        goto L_10244a6c;
    }
    eax = t19;
    ecx = t20;
E_10244a33:;
    t22 = ((uint32_t)ecx & 0xffffff00u) | (l_103 == 2u);
    l_11c = t22;
    t23 = arg1->f_4;
    l_120 = t23;
    l_124 = (uintptr_t)arg1;
    *out_ecx = t22;
    *out_edx = t23;
    *out_eax = ((uint32_t)YkZip_ctor(-296, (*out_ecx), (uintptr_t)arg1, t23, t22, 0u, 0u, edi, edx, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (arg1->f_10 != 0u)
    {
        eax = arg1->f_10;
        ecx = t24;
        edx = t25;
    E_10244a51:;
        l_11c = eax;
        *out_eax = (XI_AT(-288) operator_delete(eax, out_eax, out_ecx));
        arg1->f_10 = 0u;
    }
E_10244a61:;
    *out_esi = l_114;
    *out_edi = l_118;
    return 0u;
L_10244a6c:;
E_10244a6c:;
    if (arg1->f_10 == 0u)
    {
        loc_114 = l_114;
        loc_118 = l_118;
    }
    else
    {
        eax = arg1->f_10;
    E_10244a73:;
        l_11c = eax;
        *out_eax = (XI_AT(-288) operator_delete(eax, out_eax, out_ecx));
        arg1->f_10 = 0u;
        loc_114 = l_114;
        loc_118 = l_118;
    }
L_10244a83:;
E_10244a83:;
    *out_esi = loc_114;
    *out_edi = loc_118;
    return 0xfffffffeu;
    return (uint32_t)eax;
}

#undef YkZip_ctor
#undef l_103
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define save_data_slot_write_step_pol_viewer_api_slot_740(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) save_data_slot_write_step_pol_viewer_api_slot_740(((a0) == 0x102449afu ? 1u : (a0) == 0x102449cdu ? 2u : (a0) == 0x102449d5u ? 3u : (a0) == 0x102449e1u ? 4u : (a0) == 0x102449f2u ? 5u : (a0) == 0x102449feu ? 6u : (a0) == 0x10244a19u ? 7u : (a0) == 0x10244a33u ? 8u : (a0) == 0x10244a51u ? 9u : (a0) == 0x10244a61u ? 10u : (a0) == 0x10244a6cu ? 11u : (a0) == 0x10244a73u ? 12u : (a0) == 0x10244a83u ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_102441e0_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
