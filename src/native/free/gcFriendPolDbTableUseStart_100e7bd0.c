/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7bd0 */
#define XI_TYPED
#include "gcFriendPolDbTableUseStart_100e7bd0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "free_stat_wrapper_102536d0_102536d0.h"
#include "pol_viewer_api_slot_408_1031033b.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uint32_t gcFriendPolDbTableUseStart(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6732 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_10005a40_v6732 l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100e7a20_v7 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            goto E_100e7bf4;
        case 2:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            goto E_100e7bfe;
        case 3:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100e7c1b;
        case 4:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100e7c3a;
        case 5:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100e7c4c;
        case 6:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100e7c83;
        case 7:
            eax = (uintptr_t)((struct o_100e7bd0_2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100e7c8c;
        default:
            break;
    }
    ((struct o_100e19a0_v0 *)g_104df770)->f_5ec = 0;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_3d4 == 0u)
    {
        eax = g_104df770;
        goto L_100e7bfe;
    }
    eax = g_104df770;
E_100e7bf4:;
    return 0xffffffffu;
L_100e7bfe:;
E_100e7bfe:;
    l_204.f_0 = 0u;
    l_208.f_0 = 0x200u;
    l_20c.f_0 = (uintptr_t)(&l_200);
    l_210.f_0 = 0x14u;
    ((struct o_100e7bd0_v19 *)eax)->f_3d4 = 1u;
    *out_ecx = (uintptr_t)(&l_200);
    sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
    t1 = (uintptr_t)((void *)(*out_ecx));
    ecx = t1;
E_100e7c1b:;
    l_214.f_0 = (uintptr_t)(&l_200);
    l_218.f_0 = (uintptr_t)(&g_10361e10);
    l_21c.f_0 = 0x200u;
    t2 = g_104df770 + 0x3d8u;
    l_220.f_0 = t2;
    *out_eax = t2;
    *out_edx = (uintptr_t)(&l_200);
    t3 = pol_viewer_api_slot_408(((void *)(*out_ecx)), (*out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100e7c3a:;
    t5 = g_104df770 + 0x3d8u;
    l_224.f_0 = t5;
    *out_eax = eax;
    t6 = (XI_AT(-552) free_stat_wrapper_102536d0(t5, (*out_eax), (*out_edx)));
    eax = t6;
E_100e7c4c:;
    t7 = g_104df770;
    ((struct o_100e19a0_v0 *)t7)->f_5e0 = eax;
    l_204.f_0 = (uintptr_t)c_100e7cf0;
    t8 = g_104df770 + 0x5d8u;
    l_208.f_0 = t8;
    t9 = g_104df770 + 0x3d8u;
    l_20c.f_0 = t9;
    l_210.f_0 = (uintptr_t)c_100f19b0;
    l_214.f_0 = (uintptr_t)c_100f19a0;
    l_218.f_0 = 0xau;
    *out_eax = t9;
    *out_ecx = t8;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = reg_edi;
        t10 = (NetCellFont_AcquireIfFree(0xau, (uintptr_t)c_100f19a0, (uintptr_t)c_100f19b0, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = (uintptr_t)t10;
    ecx = t11;
    edx = t12;
E_100e7c83:;
    l_210.f_0 = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    *out_edx = edx;
    (NetCellFont_InitEntry((struct o_100f1340_0 *)((struct o_100e7a20_v7 *)eax), l_20c.f_0, l_208.f_0, (uintptr_t)c_100e7cf0, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t13 = (*out_edx);
    edx = t13;
E_100e7c8c:;
    *out_edx = edx;
    return 0u;
}

#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPolDbTableUseStart(a0, a1, a2, a3, a4) (XI_SP(a1) gcFriendPolDbTableUseStart(((a0) == 0x100e7bf4u ? 1u : (a0) == 0x100e7bfeu ? 2u : (a0) == 0x100e7c1bu ? 3u : (a0) == 0x100e7c3au ? 4u : (a0) == 0x100e7c4cu ? 5u : (a0) == 0x100e7c83u ? 6u : (a0) == 0x100e7c8cu ? 7u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
