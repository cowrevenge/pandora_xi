/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_FsWordCategory_load_entries_101ba830.h"
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t FsWordCategory_FsWordCategory_load_entries(uint32_t pnx_entry, struct FsWordCategory *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x101ba85fu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(struct FsWordCategory *, xi_ld32(pnx_sp0 + (-20))); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101ba85f;
    case 0x101ba86eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba86e;
    case 0x101ba8aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8aa;
    case 0x101ba8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8b3;
    case 0x101ba8d9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8d9;
    case 0x101ba8e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8e1;
    case 0x101ba8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8e9;
    case 0x101ba8f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba8f1;
    case 0x101ba919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ba919;
    case 0x101ba930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ba930;
    case 0x101ba95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101ba95f;
    case 0x101ba967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101ba967;
    case 0x101ba983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba983;
    case 0x101ba998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba998;
    case 0x101ba99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ba99a;
    case 0x101ba9a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba9a3;
    case 0x101ba9b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ba9b8;
    case 0x101ba9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101ba9c4;
    default: break;
    }
E_101ba830:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-24), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-23), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-22), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((int32_t)arg1 <= 0)
    {
        eax = 0u;
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_101ba9b8;
    }
E_101ba85f:
    eax = arg_0x14;
    edx = in_edx;
    ebp = arg_0x14 * 4u;
    esi = 0u;
    edi = arg_0x8;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_14 = (uint32_t)(uintptr_t)(self);
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_c = 0u;
L_101ba86e: ;
E_101ba86e:
    t1 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u));
    t2 = xi_ld8(XI_PTR(unsigned char *, edi + esi));
    t3 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u));
    xi_st8(pnx_sp0 + (-23), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u));
    xi_st8(pnx_sp0 + (-22), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-21), (uint8_t)((uint8_t)t4));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (20), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + esi + 4u))));
    t5 = arg_0x14;
    xi_st8(pnx_sp0 + (-24), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 < 7u)
    {
        ecx = (arg1 & 0xffffff00u) | t2;
        edx = esi + 5u;
        esi = esi + (uint8_t)t5 + 5u;
        goto L_101ba8b3;
    }
    eax = (uint8_t)t5;
    ecx = (arg1 & 0xffffff00u) | t2;
    edx = esi + 5u;
    esi = esi + (uint8_t)t5 + 5u;
E_101ba8aa:
    if ((uint8_t)ecx < 0x13u) goto L_101ba983;
L_101ba8b3: ;
E_101ba8b3:
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + esi))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi + 1u));
    if ((int32_t)edx >= (int32_t)arg3)
    {
        esi = esi + (uint8_t)arg_0x8 + 1u;
        goto L_101ba9a3;
    }
    eax = esi + 1u;
    ebx = (uint8_t)arg_0x8;
    loc_8 = esi + 1u;
    esi = esi + (uint8_t)arg_0x8 + 1u;
E_101ba8d9:
    if ((int32_t)eax >= (int32_t)arg3) goto L_101ba9a3;
E_101ba8e1:
    if ((int32_t)edx < 0) goto L_101ba9a3;
E_101ba8e9:
    if ((int32_t)eax < 0) goto L_101ba9a3;
E_101ba8f1:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + edx));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
    *out_ecx = loc_14;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-40)));
    t7 = FsWordCategory_FsWordCategory_parse_eng_entries(0u, edi + edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), in_af, in_cf, in_df, ebx, edi, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    if (arg_0x8 > 1u)
    {
        eax = t7;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (24))));
        loc_4 = t7;
        goto L_101ba930;
    }
    eax = t7;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (24))));
E_101ba919:
    t9 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    t10 = (uint8_t)arg_0x14 - 1u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    edx = t10;
    ebp = ebp + 4u;
    loc_2c = t9;
    loc_30 = t10;
    loc_34 = eax;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_101ba99a: ;
E_101ba99a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t17 = TextInputFiles_Set(XI_CAST(unsigned char *, ecx), loc_34, loc_30, loc_2c);
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        goto L_101ba9c4;
    }
    edx = t18;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_101ba9a3: ;
E_101ba9a3:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
    if ((int32_t)(loc_c + 1u) < (int32_t)arg1)
    {
        eax = loc_c + 1u;
        loc_c = loc_c + 1u;
        goto L_101ba86e;
    }
    eax = loc_c + 1u;
L_101ba9b8: ;
E_101ba9b8:
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return (eax & 0xffffff00u) | 1u;
L_101ba930: ;
E_101ba930:
    t11 = (uint8_t)arg_0x14 - 1u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx - 1u));
    t13 = edi + xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t14 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID(XI_CAST(struct FsWordEntry *, ecx), eax, t11, t13, ebx - 1u, t12);
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        goto L_101ba9c4;
    }
    eax = t14;
    edx = t15;
    ebp = ebp + 4u;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
E_101ba95f:
    if ((uint8_t)arg4 == 0u)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101ba9a3;
    }
E_101ba967:
    t16 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    eax = loc_10;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (24))));
    edx = xi_ld32(pnx_sp0 + (-4));
    ebp = ebp + 4u;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = t16;
L_101ba998: ;
E_101ba998:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
    loc_30 = eax;
    loc_34 = edx;
    goto L_101ba99a;
L_101ba983: ;
E_101ba983:
    t6 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_14) + (24))));
    edx = edi + edx;
    ebp = ebp + 4u;
    loc_2c = t6;
    goto L_101ba998;
L_101ba9c4: ;
E_101ba9c4:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return eax & 0xffffff00u;
    return eax;
}
