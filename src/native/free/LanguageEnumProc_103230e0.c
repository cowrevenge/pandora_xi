/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103230e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LanguageEnumProc_103230e0.h"
#include "LcidFromHexString_10323477.h"
#include "TestDefaultLanguage_103232f9.h"
#include "free_strcmpi_10314060_10314060.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t LanguageEnumProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 176;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x10323116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_10323116;
    case 0x10323121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_10323121;
    case 0x10323136u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10323136;
    case 0x1032313eu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1032313e;
    case 0x10323142u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10323142;
    case 0x1032314bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1032314b;
    case 0x10323154u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10323154;
    case 0x1032316bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1032316b;
    case 0x1032316cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1032316c;
    case 0x10323178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10323178;
    case 0x1032318bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1032318b;
    case 0x10323198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323198;
    default: break;
    }
E_103230e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-128)));
    t1 = (uint32_t)(uintptr_t)(LcidFromHexString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    t3 = ((-((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) & 0xffff0000u) | (-((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) & 0xf002u)) + 0x1001u;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t1));
    *out_eax = t3;
    *out_edx = t2;
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), 0x78u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        esi = t1;
E_10323121:
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-136), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        t7 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
        xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-120)));
        t8 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (*out_eax), 0u, 0u, ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        if (t8 != 0u)
        {
            edx = t9;
            goto L_10323142;
        }
        eax = t8;
        edx = t9;
E_10323136:
        if ((XI_GLOBAL(uint32_t, 0x109b2a28u)) != eax) goto L_10323178;
E_1032313e:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        loc_84 = 1u;
L_1032316c: ;
E_1032316c:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-124)));
        t13 = TestDefaultLanguage(ecx, XI_CAST(unsigned char *, esi), loc_84, xi_ld32(pnx_sp0 + (-128)), 0u, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        if (t13 == 0u)
        {
            edx = t14;
            goto L_1032318b;
        }
        edx = t14;
L_10323178: ;
E_10323178:
        XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a34u)) | 4u);
;
        XI_GLOBAL(uint32_t, 0x109b2a38u) = (uint32_t)(esi);
;
        XI_GLOBAL(uint32_t, 0x109b2a1cu) = (uint32_t)(esi);
;
L_1032318b: ;
E_1032318b:
        eax = ~(XI_GLOBAL(uint32_t, 0x109b2a34u)) >> 2u & 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
    }
    else
    {
        eax = t4;
        edx = t6;
E_10323116:
        XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a34u)) & eax);
;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
        eax = 1u;
        loc_4 = in_ebp;
        loc_80 = in_esi;
    }
E_10323198:
    *out_esi = loc_80;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10323142: ;
E_10323142:
    if ((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) goto L_1032318b;
E_1032314b:
    if ((XI_GLOBAL(uint32_t, 0x109b2a24u)) == 0u) goto L_1032318b;
    eax = (XI_GLOBAL(uint32_t, 0x109b2a24u));
E_10323154:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-140), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-120)));
    t10 = free_strnicmp_10325d40((XI_GLOBAL(uint32_t, 0x109b2a2cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), eax, (*out_eax), 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        edx = t12;
        goto L_1032318b;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1032316b:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
    loc_84 = eax;
    goto L_1032316c;
    return eax;
}
