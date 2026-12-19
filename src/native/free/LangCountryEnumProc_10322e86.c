/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322e86.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LangCountryEnumProc_10322e86.h"
#include "LcidFromHexString_10323477.h"
#include "TestDefaultCountry_103232da.h"
#include "TestDefaultLanguage_103232f9.h"
#include "fn_10317480_10317480.h"
#include "free_strcmpi_10314060_10314060.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t LangCountryEnumProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10322ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); in_edi = xi_ld32(pnx_sp0 + (-136)); in_esi = xi_ld32(pnx_sp0 + (-132)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-136)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_10322ec2;
    case 0x10322ee5u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322ee5;
    case 0x10322f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322f08;
    case 0x10322f1du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322f1d;
    case 0x10322f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322f2c;
    case 0x10322f34u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322f34;
    case 0x10322f3du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322f3d;
    case 0x10322f46u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322f46;
    case 0x10322f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10322f5d;
    case 0x10322f7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10322f7e;
    case 0x10322f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322f80;
    case 0x10322f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322f89;
    case 0x10322f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10322f94;
    case 0x10322fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322fa1;
    case 0x10322fb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322fb6;
    case 0x10322fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10322fd5;
    case 0x10322fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10322fe4;
    case 0x10322ff9u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10322ff9;
    case 0x1032300au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1032300a;
    case 0x10323012u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10323012;
    case 0x10323026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10323026;
    case 0x1032302au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1032302a;
    case 0x10323034u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10323034;
    case 0x1032303du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1032303d;
    case 0x10323054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10323054;
    case 0x10323055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10323055;
    case 0x10323061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10323061;
    case 0x10323070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10323070;
    case 0x10323076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10323076;
    case 0x10323083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323083;
    default: break;
    }
E_10322e86:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-136)));
    t1 = (uint32_t)(uintptr_t)(LcidFromHexString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    t3 = ((-((XI_GLOBAL(uint32_t, 0x109b2a20u)) != 0u) & 0xffff0000u) | (-((XI_GLOBAL(uint32_t, 0x109b2a20u)) != 0u) & 0xf005u)) + 0x1002u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t1));
    *out_eax = t3;
    *out_edx = t2;
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), 0x78u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t6;
        loc_4 = in_ebp;
        loc_80 = in_ebx;
        loc_84 = in_esi;
        loc_88 = in_edi;
        goto L_10322fd5;
    }
    ecx = t5;
    edx = t6;
    esi = t1;
E_10322ec2:
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a30u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    t7 = (XI_GLOBAL(uint32_t, 0x109b2a30u));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-128)));
    t8 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (*out_eax), 0u, 0u, ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        edx = t9;
        goto L_10322fa1;
    }
    edx = t9;
E_10322ee5:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    t10 = (-((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) & 0xfffff002u) + 0x1001u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(esi));
    *out_eax = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), 0x78u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0u)
    {
        edx = t13;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        goto L_10322fd5;
    }
    ecx = t12;
    edx = t13;
E_10322f08:
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_ebx = 0xfffff002u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    t14 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-128)));
    t15 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (*out_eax), 0u, 0u, ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if (t15 != 0u)
    {
        edx = t16;
        goto L_10322f34;
    }
    edx = t16;
E_10322f1d:
    XI_GLOBAL(uint16_t, 0x109b2a34u) = (uint16_t)((XI_GLOBAL(uint16_t, 0x109b2a34u)) | 0x304u);
;
    XI_GLOBAL(uint32_t, 0x109b2a38u) = (uint32_t)(esi);
;
L_10322f2c: ;
E_10322f2c:
    XI_GLOBAL(uint32_t, 0x109b2a1cu) = (uint32_t)(esi);
;
L_10322fa1: ;
E_10322fa1:
    if (((XI_GLOBAL(uint32_t, 0x109b2a34u)) & 0x300u) == 0x300u) goto L_10323076;
    ecx = (XI_GLOBAL(uint32_t, 0x109b2a34u)) & 0x300u;
E_10322fb6:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    t25 = (-((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) & 0xfffff002u) + 0x1001u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(esi));
    *out_eax = t25;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))), 0x78u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_10322fe4;
    }
    edx = t28;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
L_10322fd5: ;
E_10322fd5:
    XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    eax = 1u;
L_10323083: ;
E_10323083:
    *out_ebx = loc_80;
    *out_esi = loc_84;
    *out_edi = loc_88;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10322f34: ;
E_10322f34:
    if (((XI_GLOBAL(uint8_t, 0x109b2a34u)) & 2u) != 0u) goto L_10322fa1;
E_10322f3d:
    if ((XI_GLOBAL(uint32_t, 0x109b2a24u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2a24u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        goto L_10322f80;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b2a24u));
E_10322f46:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_ebx = 0xfffff002u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-128)));
    t17 = free_strnicmp_10325d40((XI_GLOBAL(uint32_t, 0x109b2a2cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), eax, (*out_eax), 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10322f80;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_10322f5d:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-140), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    t20 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a34u)) | 2u);
;
    XI_GLOBAL(uint32_t, 0x109b2a38u) = (uint32_t)(esi);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    t21 = fn_10317480(t20, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    if (t21 != (XI_GLOBAL(uint32_t, 0x109b2a24u)))
    {
        edx = t22;
        goto L_10322fa1;
    }
    edx = t22;
E_10322f7e:
    goto L_10322f2c;
L_10322f80: ;
E_10322f80:
    if (!((XI_GLOBAL(uint8_t, 0x109b2a34u)) & 1u))
    {
E_10322f89:
        xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
        t23 = TestDefaultCountry(XI_CAST(unsigned char *, ecx), esi);
        t24 = (*out_edx);
        if (t23 == 0u)
        {
            edx = t24;
        }
        else
        {
            edx = t24;
E_10322f94:
            XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a34u)) | 1u);
;
            XI_GLOBAL(uint32_t, 0x109b2a38u) = (uint32_t)(esi);
;
        }
    }
    goto L_10322fa1;
L_10322fe4: ;
E_10322fe4:
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_ebx = 0xfffff002u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    t29 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-128)));
    t30 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), t29, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (*out_eax), 0u, 0u, ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    if (t30 != 0u)
    {
        edx = t31;
        goto L_1032302a;
    }
    eax = t30;
    edx = t31;
E_10322ff9:
    XI_GLOBAL(uint8_t, 0x109b2a35u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x109b2a35u)) | 2u);
;
    if ((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) goto L_10323061;
E_1032300a:
    if ((XI_GLOBAL(uint32_t, 0x109b2a24u)) == 0u) goto L_10323061;
E_10323012:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-140), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_edx = edx;
    t32 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
    t33 = fn_10317480(t32, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    if (t33 != (XI_GLOBAL(uint32_t, 0x109b2a24u)))
    {
        edx = t34;
        goto L_10323061;
    }
    eax = t33;
    ecx = xi_ld32(pnx_sp0 + (-140));
    edx = t34;
E_10323026:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    loc_8c = 1u;
L_10323055: ;
E_10323055:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-132)));
    t38 = TestDefaultLanguage(ecx, XI_CAST(unsigned char *, esi), loc_8c, xi_ld32(pnx_sp0 + (-136)), 0u, edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_edx);
    if (t38 == 0u)
    {
        edx = t39;
        goto L_10323076;
    }
    edx = t39;
L_10323061: ;
E_10323061:
    XI_GLOBAL(uint8_t, 0x109b2a35u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x109b2a35u)) | 1u);
;
    if ((XI_GLOBAL(uint32_t, 0x109b2a1cu)) == 0u)
    {
E_10323070:
        XI_GLOBAL(uint32_t, 0x109b2a1cu) = (uint32_t)(esi);
;
    }
L_10323076: ;
E_10323076:
    eax = ~(XI_GLOBAL(uint32_t, 0x109b2a34u)) >> 2u & 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    goto L_10323083;
L_1032302a: ;
E_1032302a:
    if ((XI_GLOBAL(uint32_t, 0x109b2a28u)) != 0u) goto L_10323076;
E_10323034:
    if ((XI_GLOBAL(uint32_t, 0x109b2a24u)) == 0u) goto L_10323076;
    eax = (XI_GLOBAL(uint32_t, 0x109b2a24u));
E_1032303d:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a2cu))));
    *out_ebx = 0xfffff002u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-128)));
    t35 = free_strnicmp_10325d40((XI_GLOBAL(uint32_t, 0x109b2a2cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), eax, (*out_eax), 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0u)
    {
        edx = t37;
        goto L_10323076;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
E_10323054:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    loc_8c = 0u;
    goto L_10323055;
    return eax;
}
