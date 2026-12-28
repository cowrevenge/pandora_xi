/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102224c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void SortConfirmMenu_ctor(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102224feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102224fe;
    case 0x10222515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10222515;
    case 0x10222529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10222529;
    case 0x10222548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10222548;
    case 0x1022256fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1022256f;
    default: break;
    }
E_102224c0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x5au));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = Scene_GetTableValue(0x5au, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t2;
    t3 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t1, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
    *out_edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (0));
    t7 = (YmResource_AddRef(t6, t5, t6, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    t10 = (MenuPanels_ReadChunkDirectory((*out_eax), in_ebp, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
E_102224fe:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t13 = (MenuPanels_CreateMessagePanels(XI_CAST(unsigned char *, (*out_ecx)), in_af, in_cf, in_df, in_ebp, in_ebx, 0u, edx, esi, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_ecx = t14;
        *out_edx = t15;
        t16 = (SortConfirmMenu_ctor_step_ClearWords(0u, XI_CAST(unsigned char *, (*out_ecx)), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        *out_eax = KaMenuEvitem_ctor(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-8)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            ecx = t19;
            edx = t20;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            edx = t20;
E_10222515:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t21 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t22 = (*out_edx);
            *out_edx = t22;
            t23 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            eax = t23;
            ecx = t24;
            edx = t25;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
E_10222529:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t26 = (KaMenuMagicInit(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    t29 = SortConfirmMenu_create_ability_lists(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    t32 = (MenuPanels_CreateAndLoadEntries(0u, XI_CAST(unsigned char *, (*out_ecx)), in_cf, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x28u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t35 = Allocator_Generic(0x28u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    if (t35 == 0u)
    {
        eax = t35;
        goto L_1022256f;
    }
    eax = t35;
    edx = t36;
    esi = t35;
E_10222548:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t37 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
    xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c000u));
    XI_GLOBAL(uint32_t, 0x10666ea4u) = (uint32_t)(esi);
;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
L_1022256f: ;
E_1022256f:
    XI_GLOBAL(uint32_t, 0x10666ea4u) = (uint32_t)(0u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
}
