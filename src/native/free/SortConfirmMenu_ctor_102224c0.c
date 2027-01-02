/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102224c0 */
#define XI_TYPED
#include "SortConfirmMenu_ctor_102224c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KaMenuEvitem_ctor_10229430.h"
#include "KaMenuMagicInit_1022b080.h"
#include "MenuPanels_CreateAndLoadEntries_10227750.h"
#include "MenuPanels_CreateMessagePanels_1022f3d0.h"
#include "MenuPanels_ReadChunkDirectory_1022ec50.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Scene_GetTableValue_1025b580.h"
#include "SortConfirmMenu_create_ability_lists_10222960.h"
#include "SortConfirmMenu_ctor_step_ClearWords_1022d7a0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071050_10071050.h"

uintptr_t SortConfirmMenu_ctor(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102224c0_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102224c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_XiDateTime *l_8;
    struct o_102224c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_c;
    struct x_XiDateTime *t1;
    struct o_102217a0_v17 *t10;
    void *t11;
    uintptr_t t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    void *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uint32_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102224c0_t3 *t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_102224c0_14 *t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102224fe;
        case 2:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10222515;
        case 3:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10222529;
        case 4:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10222548;
        case 5:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1022256f;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 0x5au;
    l_8 = 0;
    t1 = ((struct x_XiDateTime *)Scene_GetTableValue(0x5au, in_edx, out_edx));
    t2 = (uint32_t)(*out_edx);
    l_14.f_0 = (uintptr_t)t1;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_102224c0_t3 *)(XI_AT(-28) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_4), (uintptr_t)t1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    l_8 = (struct x_XiDateTime *)t3->f_0;
    *out_edx = t4;
    t5 = (uintptr_t)t3->f_0;
    t6 = t3->f_0->f_0;
    t7 = (YmResource_AddRef(t6, t5, t6, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)t8;
    {
        *out_edx = t9;
        t10 = (XI_AT(-20) MenuPanels_ReadChunkDirectory((*out_eax), reg_ebp, &pnx_callee_ebp, out_ecx, out_edx));
    }
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    if (l_8 == 0)
    {
        eax = (uintptr_t)t10;
        ecx = (uintptr_t)t11;
        edx = t12;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (uintptr_t)t10;
        ecx = (uintptr_t)t11;
        edx = t12;
    E_102224fe:;
        *out_eax = (uintptr_t)((struct o_102217a0_v17 *)eax);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t13 = (XI_AT(-20) MenuPanels_CreateMessagePanels(((void *)(*out_ecx)), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t14 = ((void *)(*out_ecx));
        t15 = (*out_edx);
        *out_ecx = (uintptr_t)t14;
        *out_edx = t15;
        {
            pnx_callee_eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            t16 = (XI_AT(-20) SortConfirmMenu_ctor_step_ClearWords(0u, ((void *)(*out_ecx)), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10001520_v178 *)reg_ebx, (struct o_1022d7a0_15 *)(*out_edi), (struct o_1022d7a0_16 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        *out_ecx = (uintptr_t)t17;
        *out_edx = t18;
        (XI_AT(-20) KaMenuEvitem_ctor(((void *)(*out_ecx)), (uintptr_t)((struct o_102217a0_v17 *)(*out_eax)), (*out_edx), out_ecx, out_edx));
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        if (l_8 == 0)
        {
            eax = (uintptr_t)l_8;
            ecx = (uintptr_t)t19;
            edx = t20;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = (uintptr_t)l_8;
            edx = t20;
        E_10222515:;
            *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t21 = (XI_AT(-20) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t22 = (*out_edx);
            *out_edx = t22;
            {
                *out_ecx = (uintptr_t)(&l_8);
                t23 = (XI_AT(-20) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
            }
            t24 = ((void *)(*out_ecx));
            t25 = (*out_edx);
            l_8 = 0;
            eax = t23;
            ecx = (uintptr_t)t24;
            edx = t25;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
E_10222529:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t26 = ((XI_AT(-20) KaMenuMagicInit(((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t27 = ((void *)(*out_ecx));
    t28 = (*out_edx);
    *out_ecx = (uintptr_t)t27;
    *out_edx = t28;
    t29 = (XI_AT(-20) SortConfirmMenu_create_ability_lists(((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    *out_ecx = (uintptr_t)t30;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-20) MenuPanels_CreateAndLoadEntries(0u, ((void *)(*out_ecx)), in_cf, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    l_14.f_0 = 0x28u;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t34;
        t35 = ((struct o_102224c0_14 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t36 = (uint32_t)(*out_edx);
    if (t35 == 0)
    {
        eax = (uintptr_t)t35;
        goto L_1022256f;
    }
    eax = (uintptr_t)t35;
    edx = t36;
    esi = (uintptr_t)t35;
E_10222548:;
    *out_eax = eax;
    t37 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_102224c0_v211 *)esi)->p_4));
    ((struct o_102224c0_v211 *)esi)->f_e = (uint16_t)0xffffu;
    ((struct o_102224c0_v211 *)esi)->f_8 = 0;
    ((struct o_102224c0_v211 *)esi)->f_c = (uint8_t)1u;
    ((struct o_102224c0_v211 *)esi)->f_0 = (struct o_100013c0_t3 *)c_1033c000;
    g_10666ea4 = (struct o_101f33a0_v156 *)((struct o_102224c0_v211 *)esi);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return t37;
L_1022256f:;
E_1022256f:;
    g_10666ea4 = 0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a15) SortConfirmMenu_ctor(((a0) == 0x102224feu ? 1u : (a0) == 0x10222515u ? 2u : (a0) == 0x10222529u ? 3u : (a0) == 0x10222548u ? 4u : (a0) == 0x1022256fu ? 5u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_102224c0_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
