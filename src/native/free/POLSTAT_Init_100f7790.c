/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7790 */
#define XI_TYPED
#include "POLSTAT_Init_100f7790.h"
#include "NetCellFont_AllocRecord_100f1300.h"
#include "POL_ComClear_100f10c0.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "POL_STATUS_ActiveContentsGet_100f1950.h"
#include "pol_viewer_api_slot_2f4_10310065.h"
#include "pol_viewer_api_slot_330_1031010a.h"
#include "pol_viewer_api_slot_338_10310120.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"

uint32_t POLSTAT_Init(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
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
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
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
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100f77bb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f77d5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f77d8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f77eb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f7803;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f780c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f7812;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f7817;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f782f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f7848;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f7861;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f788f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_100f78a8;
        default:
            break;
    }
    edi = (uintptr_t)(&g_109f7640);
    eax = 0u;
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104df90c = (uintptr_t)(&g_109f7640);
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (NetCellFont_AllocRecord(3u, 0u, (uintptr_t)c_100f18d0, (uintptr_t)c_100f1900, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
E_100f77bb:;
    t2 = g_104df90c;
    ((struct o_100f7790_v63 *)t2)->f_30 = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    if (((struct o_100f7790_v63 *)g_104df90c)->f_30 != 0)
    {
        eax = ((struct o_100f7790_v63 *)g_104df90c)->f_30;
        ecx = t2;
        edx = g_104df90c;
        goto L_100f77d8;
    }
    eax = ((struct o_100f7790_v63 *)g_104df90c)->f_30;
E_100f77d5:;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100f77d8:;
E_100f77d8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (NetCellFont_AllocRecord(1u, 0u, (uintptr_t)c_100f16b0, (uintptr_t)c_100f16c0, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100f77eb:;
    ((struct o_100f7790_v63 *)g_104df90c)->f_40 = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    if (((struct o_100f7790_v63 *)g_104df90c)->f_40 != 0)
    {
        eax = g_104df90c;
        ecx = ((struct o_100f7790_v63 *)g_104df90c)->f_40;
        goto L_100f7812;
    }
    eax = g_104df90c;
    ecx = ((struct o_100f7790_v63 *)g_104df90c)->f_40;
E_100f7803:;
    t5 = ((struct o_100f7790_v76 *)eax)->f_30;
    *out_eax = (uintptr_t)((struct o_100f7790_v76 *)eax);
    t6 = POL_ComClear((struct o_100f10c0_0 *)t5);
    eax = t6;
E_100f780c:;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100f7812:;
E_100f7812:;
    *out_eax = eax;
    t7 = sqPlayOnlineGetActiveHandleNameNumber(((void *)(*out_ecx)), (*out_edx));
    eax = t7;
E_100f7817:;
    t8 = g_104df90c;
    ((struct o_100f7790_v63 *)t8)->f_18 = eax;
    t9 = ((struct o_100f7790_v63 *)g_104df90c)->f_18;
    t10 = g_104df90c;
    ((struct o_100f7790_v63 *)t10)->f_0 = t9;
    *out_eax = t10;
    t11 = pol_viewer_api_slot_2f4(((void *)(*out_ecx)), (*out_edx));
    eax = t11;
E_100f782f:;
    t12 = g_104df90c;
    ((struct o_100f7790_v63 *)t12)->f_1c = eax;
    t13 = ((struct o_100f7790_v63 *)g_104df90c)->f_1c;
    t14 = g_104df90c;
    ((struct o_100f7790_v63 *)t14)->f_4 = t13;
    *out_eax = t14;
    t15 = pol_viewer_api_slot_330(((void *)(*out_ecx)), (*out_edx));
    eax = t15;
E_100f7848:;
    t16 = g_104df90c;
    ((struct o_100f7790_v63 *)t16)->f_20 = eax;
    t17 = ((struct o_100f7790_v63 *)g_104df90c)->f_20;
    t18 = g_104df90c;
    ((struct o_100f7790_v63 *)t18)->f_8 = t17;
    *out_eax = t18;
    t19 = pol_viewer_api_slot_338(((void *)(*out_ecx)), (*out_edx));
    eax = t19;
E_100f7861:;
    ((struct o_100f7790_v63 *)g_104df90c)->f_24 = eax;
    t20 = ((struct o_100f7790_v63 *)g_104df90c)->f_24;
    t21 = g_104df90c;
    ((struct o_100f7790_v63 *)t21)->f_c = t20;
    t22 = g_104df90c;
    ((struct o_100f7790_v63 *)t22)->f_28 = 0xffffffffu;
    t23 = g_104df90c;
    ((struct o_100f7790_v63 *)t23)->f_10 = 0xffffffffu;
    *out_eax = 0xffffffffu;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t24 = (POL_STATUS_ActiveContentsGet(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t24;
E_100f788f:;
    t25 = g_104df90c;
    ((struct o_100f7790_v63 *)t25)->f_2c = eax;
    t26 = ((struct o_100f7790_v63 *)g_104df90c)->f_2c;
    t27 = g_104df90c;
    ((struct o_100f7790_v63 *)t27)->f_14 = t26;
    *out_eax = t27;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-4) POL_HANDLE_OpenLevelGet(0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t28;
E_100f78a8:;
    ((struct o_100f7790_v63 *)g_104df90c)->f_3c = eax;
    t29 = ((struct o_100f7790_v63 *)g_104df90c)->f_3c;
    t30 = g_104df90c;
    ((struct o_100f7790_v63 *)t30)->f_38 = t29;
    *out_edi = in_edi;
    return ((uint32_t)t30 & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) POLSTAT_Init(((a0) == 0x100f77bbu ? 1u : (a0) == 0x100f77d5u ? 2u : (a0) == 0x100f77d8u ? 3u : (a0) == 0x100f77ebu ? 4u : (a0) == 0x100f7803u ? 5u : (a0) == 0x100f780cu ? 6u : (a0) == 0x100f7812u ? 7u : (a0) == 0x100f7817u ? 8u : (a0) == 0x100f782fu ? 9u : (a0) == 0x100f7848u ? 10u : (a0) == 0x100f7861u ? 11u : (a0) == 0x100f788fu ? 12u : (a0) == 0x100f78a8u ? 13u : 0u), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
