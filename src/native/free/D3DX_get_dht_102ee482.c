/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ee482.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_dht_102ee482.h"
#include "D3DX_jpeg_alloc_huff_table_102f6946.h"

uint32_t D3DX_get_dht(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[404];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 364;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_30;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ee49fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-316)); in_esi = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-316)); *out_esi = xi_ld32(pnx_sp0 + (-312)); goto E_102ee49f;
    case 0x102ee4acu: eax = (*out_eax); in_ebx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102ee4ac;
    case 0x102ee4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee4ba;
    case 0x102ee4cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee4cb;
    case 0x102ee4d8u: eax = (*out_eax); in_ebx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102ee4d8;
    case 0x102ee4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee4e6;
    case 0x102ee4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee4f9;
    case 0x102ee4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee4ff;
    case 0x102ee50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ee50c;
    case 0x102ee51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee51a;
    case 0x102ee54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee54b;
    case 0x102ee551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee551;
    case 0x102ee55eu: eax = (*out_eax); in_ebx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102ee55e;
    case 0x102ee56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee56c;
    case 0x102ee58du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee58d;
    case 0x102ee633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ee633;
    case 0x102ee638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ee638;
    case 0x102ee647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ee647;
    case 0x102ee64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee64e;
    case 0x102ee654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee654;
    case 0x102ee661u: eax = (*out_eax); in_ebx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102ee661;
    case 0x102ee66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee66c;
    case 0x102ee684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee684;
    case 0x102ee691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee691;
    case 0x102ee6a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6a0;
    case 0x102ee6acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6ac;
    case 0x102ee6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6b0;
    case 0x102ee6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6b5;
    case 0x102ee6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6c9;
    case 0x102ee6ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6ce;
    case 0x102ee6d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ee6d7;
    case 0x102ee6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee6fa;
    case 0x102ee704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee704;
    case 0x102ee70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ee70e;
    case 0x102ee712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102ee712;
    default: break;
    }
E_102ee482:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (20))) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (20))) + (4)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (20))) + (0));
        loc_4 = in_ebp;
        loc_138 = in_esi;
        loc_13c = in_edi;
        loc_30 = t1;
        loc_8 = t2;
        goto L_102ee4ba;
    }
    eax = t2;
    esi = t1;
    loc_30 = t1;
E_102ee49f:
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-336), xi_ld32(pnx_sp0 + (-320)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_102ee712;
    }
    edx = t4;
E_102ee4ac:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    ecx = in_ebx;
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_138 = xi_ld32(pnx_sp0 + (-312));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = t5;
L_102ee4ba: ;
E_102ee4ba:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    t6 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        loc_10 = t6;
        goto L_102ee4e6;
    }
    eax = t6;
    loc_10 = t6;
E_102ee4cb:
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-320)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_102ee712;
    }
    edx = t8;
E_102ee4d8:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    ecx = in_ebx;
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_138 = xi_ld32(pnx_sp0 + (-312));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = t9;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102ee4e6: ;
E_102ee4e6:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    t10 = loc_10 + xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10 - 2u));
    eax = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    loc_8 = loc_8 - 1u;
    loc_10 = t10 - 2u;
L_102ee6fa: ;
E_102ee6fa:
    if ((int32_t)loc_10 > 0) goto L_102ee4f9;
E_102ee704:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(loc_8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102ee70e: ;
E_102ee70e:
    *out_esi = loc_138;
    *out_edi = loc_13c;
    *out_ebp = loc_4;
    return eax;
L_102ee4f9: ;
E_102ee4f9:
    if (loc_8 != 0u) goto L_102ee51a;
E_102ee4ff:
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-320)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        goto L_102ee712;
    }
    edx = t12;
E_102ee50c:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_138 = xi_ld32(pnx_sp0 + (-312));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = t13;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102ee51a: ;
E_102ee51a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, t15) + (24), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    *out_edx = edx;
    t16 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-324)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
    t18 = (*out_edx);
    xi_st8(pnx_sp0 + (-44), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    eax = t17;
    ecx = 1u;
    edx = t18;
    edi = edi + 1u;
    loc_18 = 0u;
    loc_14 = 1u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102ee54b: ;
E_102ee54b:
    if (loc_8 != 0u) goto L_102ee56c;
E_102ee551:
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-320)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t20 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        goto L_102ee712;
    }
    edx = t20;
E_102ee55e:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21));
    ecx = in_ebx;
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_8 = t21;
L_102ee56c: ;
E_102ee56c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    t22 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, loc_14 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint8_t)((uint8_t)t22));
    t23 = loc_18 + (uint8_t)t22;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi + 1u));
    if ((int32_t)(loc_14 + 1u) <= 16)
    {
        eax = (uint8_t)t22;
        ecx = (ecx & 0xffffff00u) | t22;
        edi = edi + 1u;
        loc_18 = t23;
        loc_14 = loc_14 + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102ee54b;
    }
    loc_18 = t23;
    loc_c = edi + 1u;
    loc_8 = loc_8 - 1u;
E_102ee58d:
    t24 = xi_ld8(pnx_sp0 + (-43));
    t25 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, t25) + (24), (uint32_t)(t24));
    t26 = xi_ld8(pnx_sp0 + (-42));
    xi_st32(XI_PTR(unsigned char *, t25) + (28), (uint32_t)(t26));
    t27 = xi_ld8(pnx_sp0 + (-41));
    xi_st32(XI_PTR(unsigned char *, t25) + (32), (uint32_t)(t27));
    t28 = xi_ld32(pnx_sp0 + (-16)) - 0x11u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t28));
    t29 = xi_ld8(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, t25) + (36), (uint32_t)(t29));
    t30 = xi_ld8(pnx_sp0 + (-39));
    xi_st32(XI_PTR(unsigned char *, t25) + (40), (uint32_t)(t30));
    t31 = xi_ld8(pnx_sp0 + (-38));
    xi_st32(XI_PTR(unsigned char *, t25) + (44), (uint32_t)(t31));
    t32 = xi_ld8(pnx_sp0 + (-37));
    xi_st32(XI_PTR(unsigned char *, t25) + (48), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x55u));
    t33 = xi_ld8(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, t25) + (52), (uint32_t)(t33));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x55u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-324)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t33));
    t34 = (*out_edx);
    t35 = xi_ld8(pnx_sp0 + (-35));
    t36 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, t36) + (24), (uint32_t)(t35));
    t37 = xi_ld8(pnx_sp0 + (-34));
    xi_st32(XI_PTR(unsigned char *, t36) + (28), (uint32_t)(t37));
    t38 = xi_ld8(pnx_sp0 + (-33));
    xi_st32(XI_PTR(unsigned char *, t36) + (32), (uint32_t)(t38));
    t39 = xi_ld8(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, t36) + (36), (uint32_t)(t39));
    t40 = xi_ld8(pnx_sp0 + (-31));
    xi_st32(XI_PTR(unsigned char *, t36) + (40), (uint32_t)(t40));
    t41 = xi_ld8(pnx_sp0 + (-30));
    xi_st32(XI_PTR(unsigned char *, t36) + (44), (uint32_t)(t41));
    t42 = xi_ld8(pnx_sp0 + (-29));
    xi_st32(XI_PTR(unsigned char *, t36) + (48), (uint32_t)(t42));
    t43 = xi_ld8(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, t36) + (52), (uint32_t)(t43));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x55u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
    *out_edx = t34;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-332)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t43));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-24)) > 256)
    {
        ecx = t44;
        edx = t45;
        goto L_102ee638;
    }
    eax = xi_ld32(pnx_sp0 + (-24));
    ecx = t44;
    edx = t45;
E_102ee633:
    if ((int32_t)eax <= (int32_t)xi_ld32(pnx_sp0 + (-16))) goto L_102ee647;
L_102ee638: ;
E_102ee638:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    *out_edx = edx;
    t46 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-320)));
    t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t48 = (*out_edx);
    eax = t47;
    ecx = in_ebx;
    edx = t48;
L_102ee647: ;
E_102ee647:
    if ((int32_t)xi_ld32(pnx_sp0 + (-24)) <= 0)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102ee684;
    }
    edi = 0u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102ee64e: ;
E_102ee64e:
    if (loc_8 != 0u) goto L_102ee66c;
E_102ee654:
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-320)));
    t49 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t50 = (*out_edx);
    if ((uint8_t)t49 == 0u)
    {
        eax = t49;
        goto L_102ee712;
    }
    edx = t50;
E_102ee661:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t51));
    ecx = in_ebx;
    loc_c = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    loc_8 = t51;
L_102ee66c: ;
E_102ee66c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
    t52 = xi_ld8(XI_PTR(unsigned char *, loc_c) + (0));
    xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))), (uint8_t)((uint8_t)t52));
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-24)))
    {
        eax = (loc_c & 0xffffff00u) | t52;
        edi = edi + 1u;
        loc_c = loc_c + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102ee64e;
    }
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
L_102ee684: ;
E_102ee684:
    t53 = xi_ld32(pnx_sp0 + (-16)) - xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t53));
    if ((xi_ld32(pnx_sp0 + (-52)) & 0x10u) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-52));
        loc_10 = t53;
E_102ee6a0:
        t55 = eax * 4u + in_ebx + 0xa0u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t55));
        ecx = t55;
        edi = t55;
        loc_14 = t55;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-52));
        loc_10 = t53;
E_102ee691:
        t54 = eax * 4u + in_ebx + 0x70u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t54));
        eax = eax - 0x10u;
        edi = t54;
        loc_14 = t54;
    }
E_102ee6ac:
    if ((int32_t)eax < 0) goto L_102ee6b5;
E_102ee6b0:
    if ((int32_t)eax < 4) goto L_102ee6c9;
L_102ee6b5: ;
E_102ee6b5:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x1du));
    t56 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, t56) + (24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    *out_edx = edx;
    t57 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-320)));
    t58 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t56));
    t59 = (*out_edx);
    eax = t58;
    ecx = in_ebx;
    edx = t59;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102ee6c9: ;
E_102ee6c9:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
E_102ee6ce:
        xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-316)));
        t60 = (D3DX_jpeg_alloc_huff_table(in_ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t61 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t60));
        edx = t61;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_102ee6d7:
    t62 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    edi = t62;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x40u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308));
    edi = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) + 0x11u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = loc_14;
    esi = xi_ld32(pnx_sp0 + (-48));
    edi = loc_c;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_138 = xi_ld32(pnx_sp0 + (-312));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_102ee6fa;
L_102ee712: ;
E_102ee712:
    eax = eax & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_138 = xi_ld32(pnx_sp0 + (-312));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    goto L_102ee70e;
    return eax;
}
