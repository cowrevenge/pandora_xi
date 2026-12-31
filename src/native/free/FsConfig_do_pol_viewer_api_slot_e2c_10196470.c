/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196470 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_e2c_10196470.h"
#include "pol_viewer_api_slot_e2c_10310e30.h"
#include "pol_viewer_api_slot_e30_10310e3b.h"
#include "pol_viewer_api_slot_e34_10310e46.h"
#include "pol_viewer_api_slot_e38_10310e51.h"
#include "pol_viewer_api_slot_e3c_10310e5c.h"
#include "pol_viewer_api_slot_e40_10310e67.h"
#include "pol_viewer_api_slot_e44_10310e72.h"

uintptr_t FsConfig_do_pol_viewer_api_slot_e2c(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t *t18;
    uint32_t t19;
    void *t2;
    uintptr_t t20;
    void *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    void *t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_1019647a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10196482;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10196489;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196494;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196499;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019649e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964a3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964a8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964d4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964db;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964e6;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101964ee;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101964f5;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101964fa;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101964ff;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196504;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196509;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019650e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196513;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10196518;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019651d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1019652a;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            goto E_1019652f;
        default:
            break;
    }
E_10196470:;
    l_10 = in_esi;
    l_14 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (pol_viewer_api_slot_e2c(((void *)(*out_ecx)), edx), 0u);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_1019647a:;
    if (((uint32_t)eax) == 0u)
    {
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1019652f;
    }
E_10196482:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = (pol_viewer_api_slot_e30(((void *)(*out_ecx)), edx), 0u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10196489:;
    if (eax == 1u)
    {
        edi = g_103290f8;
        goto L_101964a8;
    }
    esi = 0u;
    edi = g_103290f8;
L_10196494:;
E_10196494:;
    if (((int32_t)esi) >= 100)
    {
        goto L_101964a8;
    }
E_10196499:;
    l_18 = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = XI_CALL_AT(-20, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0u);
    t8 = ((void *)(*out_ecx));
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    esi = (uint32_t)esi + 1u;
E_1019649e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = (pol_viewer_api_slot_e30(((void *)(*out_ecx)), edx), 0u);
    t11 = (uintptr_t)((void *)(*out_ecx));
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_101964a3:;
    if (eax != 1u)
    {
        goto L_10196494;
    }
L_101964a8:;
E_101964a8:;
    l_8 = g_10379a10;
    l_4 = (uintptr_t)g_10379a14;
    l_18 = (uintptr_t)(&l_8);
    l_c = (uint32_t)(arg1 == 0u);
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)g_10379a14;
    *out_edx = arg1 == 0u;
    t13 = (uintptr_t)g_10379a14;
    t14 = (pol_viewer_api_slot_e40(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101964d4:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1019652a;
    }
E_101964db:;
    l_18 = (uintptr_t)(&l_c);
    l_1c = (uint32_t)eax;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    t17 = (pol_viewer_api_slot_e44((void *)((uint32_t *)(*out_ecx)), (uint32_t)edx), 0u);
    t18 = ((uint32_t *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = (uintptr_t)t18;
    edx = t19;
E_101964e6:;
    if (eax != 1u)
    {
        goto L_1019652a;
    }
E_101964ee:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t20 = (pol_viewer_api_slot_e34(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
E_101964f5:;
    if (eax != 1u)
    {
        goto L_1019652a;
    }
E_101964fa:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t23 = (pol_viewer_api_slot_e38(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t24 = (uintptr_t)((void *)(*out_ecx));
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_101964ff:;
    if (eax == 1u)
    {
        goto L_10196518;
    }
    esi = 0u;
L_10196504:;
E_10196504:;
    if (((int32_t)esi) >= 100)
    {
        goto L_10196518;
    }
E_10196509:;
    l_18 = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t26 = XI_CALL_AT(-20, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0u);
    t27 = ((void *)(*out_ecx));
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = (uintptr_t)t27;
    edx = t28;
    esi = (uint32_t)esi + 1u;
E_1019650e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t29 = (pol_viewer_api_slot_e38(((void *)(*out_ecx)), (uint32_t)edx), 0u);
    t30 = (uintptr_t)((void *)(*out_ecx));
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10196513:;
    if (eax != 1u)
    {
        goto L_10196504;
    }
L_10196518:;
E_10196518:;
    (pol_viewer_api_slot_e3c(((void *)(*out_ecx)), edx), 0u);
E_1019651d:;
    *out_esi = l_10;
    *out_edi = l_14;
    return 1u;
L_1019652a:;
E_1019652a:;
    *out_eax = (uint32_t)eax;
    t32 = (pol_viewer_api_slot_e3c(((void *)(*out_ecx)), edx), 0u);
    eax = t32;
    loc_10 = l_10;
    loc_14 = l_14;
L_1019652f:;
E_1019652f:;
    *out_esi = loc_10;
    *out_edi = loc_14;
    return 0xffffffffu;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_e2c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsConfig_do_pol_viewer_api_slot_e2c(((a0) == 0x1019647au ? 1u : (a0) == 0x10196482u ? 2u : (a0) == 0x10196489u ? 3u : (a0) == 0x10196494u ? 4u : (a0) == 0x10196499u ? 5u : (a0) == 0x1019649eu ? 6u : (a0) == 0x101964a3u ? 7u : (a0) == 0x101964a8u ? 8u : (a0) == 0x101964d4u ? 9u : (a0) == 0x101964dbu ? 10u : (a0) == 0x101964e6u ? 11u : (a0) == 0x101964eeu ? 12u : (a0) == 0x101964f5u ? 13u : (a0) == 0x101964fau ? 14u : (a0) == 0x101964ffu ? 15u : (a0) == 0x10196504u ? 16u : (a0) == 0x10196509u ? 17u : (a0) == 0x1019650eu ? 18u : (a0) == 0x10196513u ? 19u : (a0) == 0x10196518u ? 20u : (a0) == 0x1019651du ? 21u : (a0) == 0x1019652au ? 22u : (a0) == 0x1019652fu ? 23u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
