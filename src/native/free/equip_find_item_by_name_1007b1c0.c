/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_find_item_by_name_1007b1c0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uint32_t equip_find_item_by_name(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t3;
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
    case 0x1007b1d4u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b1d4;
    case 0x1007b201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b201;
    case 0x1007b209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b209;
    case 0x1007b219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b219;
    case 0x1007b227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b227;
    case 0x1007b236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b236;
    case 0x1007b23eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b23e;
    case 0x1007b246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b246;
    case 0x1007b24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b24e;
    case 0x1007b256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b256;
    case 0x1007b25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b25e;
    case 0x1007b266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b266;
    case 0x1007b26eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b26e;
    case 0x1007b276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b276;
    case 0x1007b27cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b27c;
    case 0x1007b280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1007b280;
    case 0x1007b28du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1007b28d;
    case 0x1007b299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1007b299;
    case 0x1007b2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1007b2a3;
    case 0x1007b2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1007b2b1;
    case 0x1007b2bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1007b2ba;
    case 0x1007b2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1007b2d1;
    default: break;
    }
E_1007b1c0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1007b1d4:
    if ((int8_t)arg1 < 0)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
E_1007b1e0:
    if ((int8_t)arg1 >= 16)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
E_1007b1e8:
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a58u)) == 0u)
    {
        eax = ((uint32_t)(int8_t)arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a58u));
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = ((uint32_t)(int8_t)arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a58u));
    ebx = ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a54u;
E_1007b201:
    if ((int8_t)arg3 < 0) goto L_1007b219;
    eax = (eax & 0xffffff00u) | (uint8_t)arg3;
E_1007b209:
    if ((uint32_t)(int8_t)eax != xi_ld8(XI_PTR(unsigned char *, ebx) + (5)))
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
L_1007b219: ;
E_1007b219:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (5)) > 0x10u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (5));
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (5));
E_1007b227:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1007b348u + xi_ld8(XI_PTR(unsigned char *, 0x1007b370u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1007b236u: goto L_1007b236;
    case 0x1007b23eu: goto L_1007b23e;
    case 0x1007b246u: goto L_1007b246;
    case 0x1007b24eu: goto L_1007b24e;
    case 0x1007b256u: goto L_1007b256;
    case 0x1007b25eu: goto L_1007b25e;
    case 0x1007b266u: goto L_1007b266;
    case 0x1007b26eu: goto L_1007b26e;
    case 0x1007b276u: goto L_1007b276;
    case 0x1007b2b1u: loc_10 = in_ebx; loc_14 = in_esi; loc_18 = in_edi; goto L_1007b2b1;
    default: XI_TRAP(0x1007b22fu, "switch");
    }
    return 0;
L_1007b236: ;
E_1007b236:
    esi = (XI_GLOBAL(uint32_t, 0x10666e2cu));
L_1007b27c: ;
E_1007b27c:
    if (esi == 0u)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
E_1007b280:
    if (xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u));
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    edi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1007b28d: ;
E_1007b28d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = (FaqHelp_GetSlotForEntry(esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u) goto L_1007b2a3;
    eax = t2;
    ecx = t3;
    edx = t4;
E_1007b299:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (4)) == xi_ld8(XI_PTR(unsigned char *, eax) + (2)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        goto L_1007b2ba;
    }
L_1007b2a3: ;
E_1007b2a3:
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        edi = edi + 1u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1007b28d;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1007b2b1: ;
E_1007b2b1:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    return eax & 0xffffff00u;
L_1007b23e: ;
E_1007b23e:
    esi = (XI_GLOBAL(uint32_t, 0x10666e4cu));
    goto L_1007b27c;
L_1007b246: ;
E_1007b246:
    esi = (XI_GLOBAL(uint32_t, 0x10666e50u));
    goto L_1007b27c;
L_1007b24e: ;
E_1007b24e:
    esi = (XI_GLOBAL(uint32_t, 0x10666e54u));
    goto L_1007b27c;
L_1007b256: ;
E_1007b256:
    esi = (XI_GLOBAL(uint32_t, 0x10666e58u));
    goto L_1007b27c;
L_1007b25e: ;
E_1007b25e:
    esi = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    goto L_1007b27c;
L_1007b266: ;
E_1007b266:
    esi = (XI_GLOBAL(uint32_t, 0x10666e60u));
    goto L_1007b27c;
L_1007b26e: ;
E_1007b26e:
    esi = (XI_GLOBAL(uint32_t, 0x10666e64u));
    goto L_1007b27c;
L_1007b276: ;
E_1007b276:
    esi = (XI_GLOBAL(uint32_t, 0x10666e68u));
    goto L_1007b27c;
L_1007b2ba: ;
E_1007b2ba:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t5 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, eax) + (0)), edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1007b2b1;
    }
    eax = t5;
    edx = t6;
    esi = t5;
E_1007b2d1:
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t7 + 1u)));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)(t7 + 1u);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t8 = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = CTkEquip_do_ResetState(esi, edi, t10, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t13 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, t11), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t15 = (CTkItemDataMenber_GetKansi(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t13, in_cf, ebx, in_zf, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x1b4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_eax = esi + 0x1b4u;
    *out_edx = t18;
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662f60u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(esi + 0x1b4u), (uint32_t)(uintptr_t)(t17));
    t20 = (*out_edx);
    t21 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t21 - 1u)));
    *out_eax = (t19 & 0xffffff00u) | (uint8_t)(t21 - 1u);
    t22 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return (t22 & 0xffffff00u) | (uint8_t)t19;
    return eax;
}
