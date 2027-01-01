/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcf0d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_init_3_102bcf0d.h"
#include "fn_103169e0_103169e0.h"
#include "png_set_read_fn_102c3cd4.h"
#include "fn_10316dd0_10316dd0.h"
#include "inflateInit__102c3e87.h"
#include "png_create_struct_102c4348.h"
#include "png_destroy_struct_102c43b8.h"
#include "png_error_102bc97e.h"
#include "png_malloc_102c43fc.h"
#include "png_warning_102bca0a.h"

void png_read_init_3(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_54;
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
    switch (pnx_entry)
    {
    case 0x102bcf25u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102bcf25;
    case 0x102bcf2cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102bcf2c;
    case 0x102bcf31u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102bcf31;
    case 0x102bcf33u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102bcf33;
    case 0x102bcf44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102bcf44;
    case 0x102bcf5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102bcf5d;
    case 0x102bcf70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102bcf70;
    case 0x102bcfd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfd0;
    case 0x102bcfd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfd5;
    case 0x102bcfdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfda;
    case 0x102bcfdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfde;
    case 0x102bcfe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfe5;
    case 0x102bcfecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcfec;
    case 0x102bcff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102bcff1;
    case 0x102bcff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bcff9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    eax = 0x10342de8u;
    edx = in_edx;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1));
L_102bcf25: ;
    E_102bcf25: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + eax - 0x10342de8u)) != xi_ld8(XI_PTR(unsigned char *, eax)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        goto L_102bcf33;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    E_102bcf2c: ;
    if ((uint8_t)edx != 0u)
    {
        eax = eax + 1u;
        goto L_102bcf25;
    }
    E_102bcf31: ;
    ecx = arg2 - 0x10342de8u;
L_102bcf44: ;
    E_102bcf44: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); t2 = fn_103169e0(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), esi, 0x40u, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (arg3 >= 0x260u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_102bcf5d: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); *out_ecx = ecx; *out_edx = edx; png_destroy_struct(esi, (*out_eax), (pnx_sp0_src - 0x58u), out_ecx, out_edx); t5 = 0u; }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
        { xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); *out_ecx = t6; *out_edx = t7; t8 = (png_create_struct(1u, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t8));
        eax = t8;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t9;
        esi = t8;
    }
    E_102bcf70: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x260u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    fn_10316dd0(esi, 0u, 0x260u, 0u, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    *out_ecx = t10;
    *out_edx = t11;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(0u)); fn_103169e0(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), 0x40u, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi + 0xb0u), (uint32_t)(0x2000u));
    *out_eax = 0x2000u;
    { xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); pnx_callee_eax = (*out_eax); t14 = png_malloc(0u, XI_CAST(unsigned char *, t12), esi, 0x2000u, (*out_ebx), (*out_edi), t13, (*out_esi), (*out_edi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0xacu), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x38u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103c7c4cu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x74u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x94u), (uint32_t)(0x102c35cdu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x98u), (uint32_t)(0x102c3642u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x9cu), (uint32_t)(esi));
    *out_eax = esi + 0x74u;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(0x2000u)); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68)))); pnx_callee_eax = (*out_eax); *out_ecx = t15; *out_edx = t16; t17 = (inflateInit_(esi + 0x74u, 0x103c7c4cu, 0x38u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0xfffffffau)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_102bcfec;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    E_102bcfd0: ;
    if (eax == 0xfffffffcu) goto L_102bcfe5;
    E_102bcfd5: ;
    if (eax == 0xfffffffeu) goto L_102bcfe5;
    E_102bcfda: ;
    if (eax == 0u) goto L_102bcff9;
    E_102bcfde: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103c7c38u));
    loc_54 = 0x103c7c38u;
L_102bcff1: ;
    E_102bcff1: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), esi, loc_54, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    ecx = xi_ld32(pnx_sp0 + (-84));
    edx = t20;
L_102bcff9: ;
    E_102bcff9: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0xacu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x80u), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x84u), (uint32_t)(t22));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); (png_set_read_fn(esi, 0u, 0u, (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102bcf33: ;
    E_102bcf33: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x44u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103c7dc0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_edx = edx;
    png_warning(0u, esi, 0x103c7dc0u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x5cu), out_ecx, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    ecx = 0x103c7dc0u;
    edx = t1;
    goto L_102bcf44;
L_102bcfe5: ;
    E_102bcfe5: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103c7db0u));
    loc_54 = 0x103c7db0u;
    goto L_102bcff1;
L_102bcfec: ;
    E_102bcfec: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103c7da0u));
    loc_54 = 0x103c7da0u;
    goto L_102bcff1;
    return;
}
