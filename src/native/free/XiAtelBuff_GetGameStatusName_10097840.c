/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_GetGameStatusName_10097840.h"
#include "XiAtelBuff_GetHeadIcon_100977a0.h"
#include "XiAtelBuff_IsInvis_10097730.h"
#include "XiAtelBuff_fn_10097500_10097500.h"
#include "XiAtelBuff_fn_100977f0_100977f0.h"
#include "fn_10313560_10313560.h"

uint32_t XiAtelBuff_GetGameStatusName(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
    case 0x1009786cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_1009786c;
    case 0x10097875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10097875;
    case 0x10097881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10097881;
    case 0x10097886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10097886;
    case 0x10097892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10097892;
    case 0x100978a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978a5;
    case 0x100978a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978a6;
    case 0x100978acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978ac;
    case 0x100978b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978b2;
    case 0x100978c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978c2;
    case 0x100978c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978c3;
    case 0x100978c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978c9;
    case 0x100978d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978d8;
    case 0x100978dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978df;
    case 0x100978e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978e3;
    case 0x100978edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978ed;
    case 0x100978f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978f1;
    case 0x100978f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100978f9;
    case 0x10097902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097902;
    case 0x10097908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097908;
    case 0x1009790cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1009790c;
    case 0x10097912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097912;
    case 0x1009791au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1009791a;
    case 0x10097921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097921;
    case 0x10097926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097926;
    case 0x1009792eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1009792e;
    case 0x10097945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097945;
    case 0x10097948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10097948;
    case 0x10097963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10097963;
    case 0x10097983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10097983;
    case 0x10097996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10097996;
    default: break;
    }
E_10097840:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x104855b0u) = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(XiAtelBuff_fn_100977f0((struct XiAtelBuff *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, in_edx, esi, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        goto L_10097996;
    }
    eax = t1;
    edx = t2;
E_1009786c:
    if ((xi_ld32(self + (120)) & 0xff000000u) == 0u)
    {
E_10097875:
        if ((xi_ld32(self + (292)) & 0x8000000u) != 0u)
        {
E_10097881:
            xi_st8(pnx_sp0 + (-8), (uint8_t)(0x92u));
        }
    }
E_10097886:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = 0u;
L_10097892: ;
E_10097892:
    t3 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t4 = (uint32_t)(uintptr_t)(XiAtelBuff_fn_10097500((struct XiAtelBuff *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, t3, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
E_100978a5:
        edi = edi + 1u;
    }
E_100978a6:
    if (esi + 1u < 2u)
    {
        esi = esi + 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_10097892;
    }
E_100978ac:
    edx = 0u;
    edi = xi_ld32(pnx_sp0 + (-4));
L_100978b2: ;
E_100978b2:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(XiAtelBuff_IsInvis((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx));
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
E_100978c2:
        edi = edi + 1u;
    }
E_100978c3:
    if (edx + 1u < 2u)
    {
        edx = edx + 1u;
        goto L_100978b2;
    }
    edx = edx + 1u;
E_100978c9:
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t8 = (uint32_t)(uintptr_t)(XiAtelBuff_GetHeadIcon((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        edx = t9;
        esi = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
E_100978d8:
        if (xi_ld8(pnx_sp0 + (-8)) != 0xabu)
        {
E_100978df:
            xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
        }
E_100978e3:
        XI_GLOBAL(uint8_t, 0x104855b0u) = (uint8_t)((uint8_t)eax);
;
        esi = 1u;
    }
E_100978ed:
    ecx = 0u;
    edx = edx & 0xffffff00u;
L_100978f1: ;
E_100978f1:
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
E_100978f9:
        xi_st8(XI_PTR(unsigned char *, 0x104855b0u + esi), (uint8_t)((uint8_t)eax));
        edx = (edx & 0xffffff00u) | 1u;
        esi = esi + 1u;
    }
E_10097902:
    if (ecx + 1u < 2u)
    {
        ecx = ecx + 1u;
        goto L_100978f1;
    }
    ecx = ecx + 1u;
E_10097908:
    if ((uint8_t)edx != 0u)
    {
E_1009790c:
        if (edi == 0u)
        {
            ecx = 0u;
            goto L_10097926;
        }
        ecx = 0u;
L_10097912: ;
E_10097912:
        if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6)))) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
E_1009791a:
            xi_st8(XI_PTR(unsigned char *, 0x104855b0u + esi), (uint8_t)((uint8_t)eax));
            esi = esi + 1u;
        }
E_10097921:
        if (ecx + 1u < edi)
        {
            ecx = ecx + 1u;
            goto L_10097912;
        }
        ecx = ecx + 1u;
L_10097926: ;
E_10097926:
        xi_st8(XI_PTR(unsigned char *, 0x104855b0u + esi), (uint8_t)(0x20u));
        esi = esi + 1u;
    }
E_1009792e:
    xi_st8(XI_PTR(unsigned char *, 0x104855b0u + esi), (uint8_t)(0u));
    if (xi_ld16(self + (528)) != 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u);
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
E_10097945:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu);
    }
E_10097948:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x104855b0u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t10 = fn_10313560(0x104855b0u, eax, 0x80u, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld8(pnx_sp0 + (-8)) != 0x92u) goto L_10097983;
E_10097963:
    t11 = xi_ld32(self + (468));
    t12 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (124), (uint32_t)(t11));
    XI_GLOBAL(uint8_t, 0x1048562fu) = (uint8_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = t12;
    return 0x104855b0u;
L_10097983: ;
E_10097983:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (124), (uint32_t)(0x80808080u));
    XI_GLOBAL(uint8_t, 0x1048562fu) = (uint8_t)(0u);
;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_10097996: ;
E_10097996:
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_10;
    return 0x104855b0u;
    return eax;
}
