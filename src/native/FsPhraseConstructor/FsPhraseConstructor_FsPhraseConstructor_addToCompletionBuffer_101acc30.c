/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer_101acc30.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer_101acfb0.h"
#include "FsPhraseConstructor_fn_101acf40_101acf40.h"
#include "FsPhraseConstructor_fn_101acf60_101acf60.h"
#include "FsPhraseConstructor_fn_101acf70_101acf70.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_addToCompletionBuffer(uint32_t pnx_entry, struct FsPhraseConstructor *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101acc44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_101acc44;
    case 0x101acc55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acc55;
    case 0x101accb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101accb8;
    case 0x101accc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101accc4;
    case 0x101accd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101accd2;
    case 0x101accd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101accd6;
    case 0x101accf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101accf2;
    case 0x101acd09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd09;
    case 0x101acd2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd2b;
    case 0x101acd43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd43;
    case 0x101acd55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd55;
    case 0x101acd69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd69;
    case 0x101acd6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acd6f;
    case 0x101acd7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acd7c;
    case 0x101acdadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acdad;
    case 0x101acdbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acdbf;
    case 0x101acdc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101acdc4;
    case 0x101acdc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acdc5;
    case 0x101acdcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acdcd;
    case 0x101acdcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acdcf;
    case 0x101acdd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acdd7;
    case 0x101ace09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ace09;
    case 0x101ace1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ace1a;
    case 0x101ace26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ace26;
    case 0x101ace39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ace39;
    case 0x101ace92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101ace92;
    case 0x101ace9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101ace9f;
    case 0x101aceabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; goto E_101aceab;
    case 0x101acebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acebc;
    case 0x101acec5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acec5;
    case 0x101acee6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acee6;
    case 0x101acef0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acef0;
    case 0x101acefau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acefa;
    case 0x101acf16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPhraseConstructor *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101acf16;
    default: break;
    }

    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    eax = in_eax;
    edx = in_edx;
    ebp = 0xcu;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
L_101acc44: ;
    E_101acc44: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    *out_eax = eax;
    t1 = FsPhraseConstructor_fn_101acf40(XI_CAST(struct FsPhraseConstructor *, edi), 0u, 0u, 0u, 0u);
    t2 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t1;
        edx = t2;
        ebp = ebp - 1u;
        edi = edi + 4u;
        goto L_101acc44;
    }
    edx = t2;
    E_101acc55: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t3 = arg_0x4;
    xi_st8(pnx_sp0 + (-68), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3));
    xi_st8(pnx_sp0 + (-67), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-66), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-65), (uint8_t)(0u));
    *out_eax = t4;
    *out_edx = edx;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x54u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x10u)), 0x12u, 0u, t3, 0u, 0u);
    t6 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t7 = (TextInputFiles_GetUsed(XI_CAST(uint32_t *, t3), &pnx_callee_eax), pnx_callee_eax); }
    t8 = xi_ld32(XI_PTR(unsigned char *, t3 + 0x14u));
    xi_st8(pnx_sp0 + (-64), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-63), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-62), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-61), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    t9 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    *out_edx = t9;
    { pnx_callee_eax = t7; t10 = (FsPhraseConstructor_fn_101acf60(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    { pnx_callee_eax = t10; t12 = (FsPhraseConstructor_fn_101acf60(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != (uint8_t)t10)
    {
        ecx = t13;
        ebx = (uint8_t)t10;
        ebp = t5;
        goto L_101accf2;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    ebx = (uint8_t)t10;
    ebp = t5;
    E_101accb8: ;
    if (xi_ld8(pnx_sp0 + (-55)) != xi_ld8(pnx_sp0 + (-63)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-63));
        goto L_101accf2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-55));
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-63));
    E_101accc4: ;
    if ((uint8_t)xi_ld16(pnx_sp0 + (-54)) != (uint8_t)xi_ld16(pnx_sp0 + (-62)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(pnx_sp0 + (-62));
        goto L_101accf2;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-54));
    ecx = (ecx & 0xffff0000u) | xi_ld16(pnx_sp0 + (-62));
    E_101accd2: ;
    if ((uint8_t)(eax >> 8u) != (uint8_t)(ecx >> 8u)) goto L_101accf2;
    E_101accd6: ;
    t15 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t16 = FsPhraseConstructor_FsPhraseConstructor_addString(0u, XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), ebp, t15, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return (uint8_t)t16;
L_101accf2: ;
    E_101accf2: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x14u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
    if (t17 >> 0x18u == 0u)
    {
        eax = t17;
        edx = arg_0x4;
        goto L_101ace9f;
    }
    E_101acd09: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa50u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc74u)) + xi_ld32(pnx_sp0 + (-60))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u));
        goto L_101ace92;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa54u));
    ebx = xi_ld32(pnx_sp0 + (-60));
    E_101acd2b: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u)) + 6u) > (int32_t)eax) goto L_101ace92;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u)) + 6u;
    E_101acd43: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) >= 12)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u));
    E_101acd55: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        *out_eax = eax;
        t19 = FsPhraseConstructor_fn_101acf70(XI_CAST(struct FsPhraseConstructor *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x74u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u)) + 1u));
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    E_101acd69: ;
    if ((int32_t)ebx <= 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101acdcf;
    }
    edi = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_101acd6f: ;
    E_101acd6f: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t22 = FsTextInput_IsMarkerAt(ebp, edi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        ecx = t23;
        edx = t24;
    E_101acdc4: ;
        edi = edi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = t22;
        ecx = t23;
        edx = t24;
    E_101acd7c: ;
        t25 = xi_ld8(XI_PTR(unsigned char *, ebp + edi + 2u));
        t26 = xi_ld8(XI_PTR(unsigned char *, ebp + edi + 3u));
        t27 = xi_ld8(XI_PTR(unsigned char *, ebp + edi + 1u));
        xi_st8(pnx_sp0 + (-64), (uint8_t)((uint8_t)t27));
        t28 = xi_ld8(XI_PTR(unsigned char *, ebp + edi + 4u));
        xi_st8(pnx_sp0 + (-63), (uint8_t)((uint8_t)t25));
        xi_st8(pnx_sp0 + (-62), (uint8_t)((uint8_t)t26));
        xi_st8(pnx_sp0 + (-61), (uint8_t)((uint8_t)t28));
        t29 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t29));
        if ((int32_t)xi_ld32(pnx_sp0 + (-4)) >= 12)
        {
            ecx = (ecx & 0xffffff00u) | t26;
            edx = ((edx | t27) & 0xffffff00u) | t28;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            edx = ((edx | t27) & 0xffffff00u) | t28;
    E_101acdad: ;
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
            FsPhraseConstructor_fn_101acf70(XI_CAST(struct FsPhraseConstructor *, eax * 4u + pnx_sp0_src - 0x34u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            t32 = xi_ld32(pnx_sp0 + (-4)) + 1u;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t32));
            ecx = t30;
            edx = t31;
            loc_4 = t32;
        }
    E_101acdbf: ;
        edi = edi + 6u;
    }
    E_101acdc5: ;
    if ((int32_t)edi < (int32_t)xi_ld32(pnx_sp0 + (-60)))
    {
        eax = xi_ld32(pnx_sp0 + (-60));
        goto L_101acd6f;
    }
    eax = xi_ld32(pnx_sp0 + (-60));
    E_101acdcd: ;
    ebx = eax;
L_101acdcf: ;
    E_101acdcf: ;
    if (loc_4 == 0u) goto L_101ace39;
    eax = loc_4;
    E_101acdd7: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax - 1u));
    t33 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x38u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
    xi_st8(pnx_sp0 + (-68), (uint8_t)((uint8_t)t33));
    xi_st8(pnx_sp0 + (-67), (uint8_t)((uint8_t)(t33 >> 8u)));
    xi_st8(pnx_sp0 + (-66), (uint8_t)((uint8_t)(t33 >> 0x10u)));
    xi_st8(pnx_sp0 + (-65), (uint8_t)(t33 >> 0x18u));
    t34 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t34));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) >= 12)
    {
        edi = t34;
        loc_4 = eax - 1u;
    }
    else
    {
        edi = t34;
        loc_4 = eax - 1u;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101ace09: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        FsPhraseConstructor_fn_101acf70(XI_CAST(struct FsPhraseConstructor *, eax * 4u + (uint32_t)(uintptr_t)(self) + 8u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u));
        ecx = t35;
        edx = t36;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    E_101ace1a: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) < 12)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    E_101ace26: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        FsPhraseConstructor_fn_101acf70(XI_CAST(struct FsPhraseConstructor *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x40u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) + 1u));
        ecx = t37;
        edx = t38;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    goto L_101acdcf;
L_101ace39: ;
    E_101ace39: ;
    t39 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u)) + 0xc2cu), (uint8_t)(0xfdu));
    t40 = xi_ld32(XI_PTR(unsigned char *, t39 + 0x14u));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t41 + 0xc2du), (uint32_t)(t40));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u)) + 0xc31u), (uint8_t)(0xfdu));
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u)) + 6u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc70u), (uint32_t)(t42));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t42 + 0xc2cu), (uint8_t)(0u));
    t43 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc74u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc74u), (uint32_t)(t43));
    edx = t41;
L_101acebc: ;
    E_101acebc: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) != 0u) goto L_101acee6;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101acec5: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(0u));
    FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer(XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return 1u;
L_101ace92: ;
    E_101ace92: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return 0xffffffffu;
L_101ace9f: ;
    E_101ace9f: ;
    arg_0x4 = eax;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) < 12)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101aceab: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        FsPhraseConstructor_fn_101acf70(XI_CAST(struct FsPhraseConstructor *, eax * 4u + (uint32_t)(uintptr_t)(self) + 8u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        t44 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 1u));
        edx = t44;
    }
    goto L_101acebc;
L_101acee6: ;
    E_101acee6: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint8_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101acefa: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(eax - 1u));
        t45 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 4u));
        arg_0x4 = t45;
        eax = (eax - 1u & 0xffffff00u) | (uint8_t)(arg_0x4 >> 24);
        ecx = (uint8_t)(arg_0x4 >> 16);
        edx = (t45 & 0xffffff00u) | (uint8_t)(arg_0x4 >> 8);
        ebx = (ebx & 0xffffff00u) | (uint8_t)arg_0x4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101acef0: ;
        eax = eax & 0xffffff00u;
        ecx = 0u;
        edx = edx & 0xffffff00u;
        ebx = ebx & 0xffffff00u;
    }
    E_101acf16: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 1u), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 3u), (uint8_t)((uint8_t)ecx));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)((uint8_t)eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return 1u;
}
