/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(uint32_t pnx_entry, struct FsPhraseConstructor *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x101acad9u: in_eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101acad9;
    case 0x101acae6u: in_eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(struct FsPhraseConstructor *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101acae6;
    case 0x101acaf7u: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(struct FsPhraseConstructor *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101acaf7;
    case 0x101acaffu: eax = machine_eax; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(struct FsPhraseConstructor *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101acaff;
    case 0x101acb0bu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(struct FsPhraseConstructor *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101acb0b;
    case 0x101acb0fu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb0f;
    case 0x101acb17u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb17;
    case 0x101acb2au: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101acb2a;
    case 0x101acb2eu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb2e;
    case 0x101acb35u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb35;
    case 0x101acb3au: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb3a;
    case 0x101acb48u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acb48;
    case 0x101acb5cu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101acb5c;
    case 0x101acb8cu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101acb8c;
    case 0x101acb99u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; goto E_101acb99;
    case 0x101acba9u: ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; goto E_101acba9;
    case 0x101acbabu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; goto E_101acbab;
    default: break;
    }
E_101acac0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(1u));
    if ((int32_t)arg2 >= 2) goto L_101acae6;
E_101acad9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101acae6: ;
E_101acae6:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x20u)
    {
        eax = in_eax;
        ebx = 0u;
        ebp = 0u;
    }
    else
    {
E_101acaf7:
        eax = arg1;
        ebx = 0u;
        ebp = 0u;
L_101acaff: ;
E_101acaff:
        xi_st8(XI_PTR(unsigned char *, arg3 + eax - arg1), (uint8_t)(0x20u));
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0x20u)
        {
            eax = eax + 1u;
            ebx = ebx + 1u;
            ebp = ebp + 1u;
            goto L_101acaff;
        }
        eax = eax + 1u;
        ebx = ebx + 1u;
        ebp = ebp + 1u;
    }
E_101acb0b:
    if ((int32_t)ebp >= (int32_t)arg2)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101acb48;
    }
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = (uint32_t)(uintptr_t)(self);
    loc_4 = 0u;
L_101acb0f: ;
E_101acb0f:
    if (xi_ld8(pnx_sp0 + (-9)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
        goto L_101acb2e;
    }
E_101acb17:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + ebp));
    *out_eax = arg1 + ebp;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-28)));
    t1 = FsTextInput_IsMarkerAt(arg1 + ebp, 0u);
    if ((uint8_t)t1 != 0u) goto L_101acb5c;
    eax = t1;
E_101acb2a:
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_101acb2e: ;
E_101acb2e:
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ebp)) != 0x20u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ebp));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ebp));
E_101acb35:
        xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
    }
E_101acb3a:
    xi_st8(XI_PTR(unsigned char *, arg3 + ebx), (uint8_t)((uint8_t)eax));
    if ((int32_t)(ebp + 1u) < (int32_t)arg2)
    {
        ebx = ebx + 1u;
        ebp = ebp + 1u;
        goto L_101acb0f;
    }
    ebx = ebx + 1u;
L_101acb48: ;
E_101acb48:
    xi_st8(XI_PTR(unsigned char *, arg3 + ebx), (uint8_t)(0u));
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return ebx;
L_101acb5c: ;
E_101acb5c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4 - ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2 - ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + ebp));
    *out_eax = arg1 + ebp;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t2 = FsTextInput_ExpandMarkedPhrase(xi_ld32(pnx_sp0 + (-8)), XI_CAST(unsigned char *, arg1 + ebp), arg2 - ebp, arg3 + ebx, arg4 - ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, 0u, eax, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), edi, 0u, esi, 0u, 0u, eax, ebp, ebx, edi, 0u, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        goto L_101acb99;
    }
    eax = t2;
E_101acb8c:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 0xffffffffu;
L_101acb99: ;
E_101acb99:
    if (arg5 == 0u)
    {
        ebx = eax + ebx;
        ebp = ebp + xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        ebx = eax + ebx;
        ebp = ebp + xi_ld32(pnx_sp0 + (-4));
E_101acba9:
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(ebx));
    }
E_101acbab:
    esi = arg1 + ebp;
    edi = arg3 + ebx;
    ecx = (arg2 - ebp) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 - ebp & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t3 = xi_ld32(pnx_sp0 + (-28));
    xi_st8(XI_PTR(unsigned char *, arg2 + arg3 + ebx - ebp), (uint8_t)(0u));
    t4 = arg2 + ebx - ebp;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t3;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return t4;
    return eax;
}
