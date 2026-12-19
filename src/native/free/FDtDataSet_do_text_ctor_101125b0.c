/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101125b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_text_ctor_101125b0.h"
#include "FDtDataSet_do_Empty_1010c590.h"
#include "FDtDataSet_do_text_ctor_101125b0.h"
#include "FDtDataSet_wraps__copyData_10109c60.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_decode_copy_10109e50.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtDataSet_do_text_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[516];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 476;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18c;
    uint32_t loc_1a0;
    uint32_t loc_1a4;
    uint32_t loc_1a8;
    uint32_t loc_1ac;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101125c9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-428)); in_esi = xi_ld32(pnx_sp0 + (-424)); in_ebp = xi_ld32(pnx_sp0 + (-420)); in_ebx = xi_ld32(pnx_sp0 + (-416)); *out_ebp = xi_ld32(pnx_sp0 + (-420)); *out_ebx = xi_ld32(pnx_sp0 + (-416)); *out_edi = xi_ld32(pnx_sp0 + (-428)); *out_esi = xi_ld32(pnx_sp0 + (-424)); goto E_101125c9;
    case 0x101125d5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_1a0 = xi_ld32(pnx_sp0 + (-416)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_101125d5;
    case 0x101125dcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101125dc;
    case 0x101125e2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101125e2;
    case 0x101125eeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101125ee;
    case 0x101125f6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101125f6;
    case 0x1011260bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011260b;
    case 0x10112616u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112616;
    case 0x1011261cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011261c;
    case 0x1011262au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011262a;
    case 0x10112636u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112636;
    case 0x10112644u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112644;
    case 0x10112648u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112648;
    case 0x10112659u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112659;
    case 0x10112661u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112661;
    case 0x10112666u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112666;
    case 0x10112679u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112679;
    case 0x10112683u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112683;
    case 0x1011268cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011268c;
    case 0x10112695u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112695;
    case 0x10112699u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112699;
    case 0x101126a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126a2;
    case 0x101126bfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101126bf;
    case 0x101126c3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101126c3;
    case 0x101126d8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126d8;
    case 0x101126dcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126dc;
    case 0x101126e5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126e5;
    case 0x101126f1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126f1;
    case 0x101126f9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101126f9;
    case 0x10112705u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112705;
    case 0x1011270fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011270f;
    case 0x10112712u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112712;
    case 0x1011271bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011271b;
    case 0x1011272au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011272a;
    case 0x10112736u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112736;
    case 0x10112740u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112740;
    case 0x10112743u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112743;
    case 0x1011274cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011274c;
    case 0x1011275bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011275b;
    case 0x10112764u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112764;
    case 0x10112770u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10112770;
    case 0x1011277au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011277a;
    case 0x1011277du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011277d;
    default: break;
    }
E_101125b0:
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-448), xi_ld32(pnx_sp0 + (-428)));
    t1 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101125c9:
    ebx = 0x20u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_1a0 = in_ebx;
    loc_1a4 = in_ebp;
    loc_1a8 = in_esi;
    loc_1ac = in_edi;
    loc_18c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101125d5: ;
E_101125d5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t3 = (GNString_fn_10109110(esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101125dc:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 8u;
        loc_1a0 = xi_ld32(pnx_sp0 + (-416));
        loc_1a4 = xi_ld32(pnx_sp0 + (-420));
        loc_1a8 = xi_ld32(pnx_sp0 + (-424));
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_18c = xi_ld32(pnx_sp0 + (-396));
        goto L_101125d5;
    }
    ebx = ebx - 1u;
E_101125e2:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t5 = FDtDataSet_do_Empty(XI_CAST(unsigned char *, arg2), eax, edi, (*out_edx), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101125ee:
    if (eax == 0u) goto L_101126f9;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101125f6: ;
E_101125f6:
    xi_st32(pnx_sp0 + (-432), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t7 = (FDtDataSet_wraps__copyData(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384)), 0x20u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), 0x23u, eax, ebx, edi, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1011260b:
    if ((uint16_t)eax == 0u) goto L_101126e5;
    ebp = eax;
E_10112616:
    if ((uint16_t)ebp < 2u) goto L_10112661;
E_1011261c:
    t9 = xi_ld32(pnx_sp0 + (-384));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t10 = (GNString_ctor_PCUc((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392)), t9, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1011262a:
    xi_st32(pnx_sp0 + (-432), (uint32_t)(0x1036bf28u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t12 = GNString_GetAt(XI_CAST(unsigned char *, eax), 0x1036bf28u, ebx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10112636:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t14 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392))), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    edx = t15;
    ebx = (ebx & 0xffffff00u) | eax == 0u;
    eax = t14;
E_10112644:
    if ((uint8_t)ebx == 0u) goto L_10112661;
E_10112648:
    t16 = xi_ld32(pnx_sp0 + (-380));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t16));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t17 = GNString_GetAt(XI_CAST(unsigned char *, arg3), t16, ebx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10112659:
    if (eax == 0u) goto L_1011272a;
L_10112661: ;
E_10112661:
    if ((uint16_t)ebp != 0u)
    {
E_10112666:
        ebx = (uint16_t)ebp;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
L_10112679: ;
E_10112679:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-432), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
        t23 = GNString__copyData(XI_CAST(unsigned char *, esi), t22, 0u, eax, ebx, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
E_10112683:
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
        *out_ebx = ebx;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
        t25 = GNString_decode_copy(XI_CAST(unsigned char *, esi), 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
E_1011268c:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 8u;
            edi = edi + 4u;
            goto L_10112679;
        }
        ebx = ebx - 1u;
E_10112695:
        edi = xi_ld32(pnx_sp0 + (-396));
    }
E_10112699:
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-404)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101126a2:
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_101126bf:
    if (eax == 0u) goto L_101126dc;
E_101126c3:
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t30 = FDtDataSet_do_text_ctor(0u, XI_CAST(unsigned char *, eax), arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)), ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101126d8:
    if ((uint8_t)eax == 0u) goto L_1011275b;
L_101126dc: ;
E_101126dc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t36 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_101126e5: ;
E_101126e5:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t38 = FDtDataSet_do_Empty(XI_CAST(unsigned char *, arg2), eax, edi, (*out_edx), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101126f1:
    if (eax != 0u) goto L_101125f6;
L_101126f9: ;
E_101126f9:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    edi = 0x20u;
L_10112705: ;
E_10112705:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t40 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
    esi = esi - 8u;
E_1011270f:
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_10112705;
    }
L_10112712: ;
E_10112712:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t42 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t42;
E_1011271b:
    *out_ebx = xi_ld32(pnx_sp0 + (-416));
    *out_esi = xi_ld32(pnx_sp0 + (-424));
    *out_edi = xi_ld32(pnx_sp0 + (-428));
    *out_ebp = xi_ld32(pnx_sp0 + (-420));
    return eax & 0xffffff00u;
L_1011272a: ;
E_1011272a:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    edi = 0x20u;
L_10112736: ;
E_10112736:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t19 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    esi = esi - 8u;
E_10112740:
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_10112736;
    }
E_10112743:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t21 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t21;
E_1011274c:
    *out_ebx = xi_ld32(pnx_sp0 + (-416));
    *out_esi = xi_ld32(pnx_sp0 + (-424));
    *out_edi = xi_ld32(pnx_sp0 + (-428));
    *out_ebp = xi_ld32(pnx_sp0 + (-420));
    return (eax & 0xffffff00u) | 1u;
L_1011275b: ;
E_1011275b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t32 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10112764:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    edi = 0x20u;
L_10112770: ;
E_10112770:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-428)));
    t34 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    esi = esi - 8u;
E_1011277a:
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_10112770;
    }
E_1011277d:
    goto L_10112712;
    return eax;
}
