/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcc5f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_create_read_struct_2_102bcc5f.h"
#include "fn_10312031_10312031.h"
#include "fn_10317251_10317251.h"
#include "inflateInit__102c3e87.h"
#include "png_create_struct_2_102c4359.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_init_mmx_flags_102c3c60.h"
#include "png_malloc_102c43fc.h"
#include "png_set_error_fn_102bcc09.h"
#include "png_set_mem_fn_102c450e.h"
#include "png_set_read_fn_102c3cd4.h"
#include "png_warning_102bca0a.h"

uint32_t png_create_read_struct_2(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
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
    case 0x102bcc75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_102bcc75;
    case 0x102bcc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-100)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_102bcc81;
    case 0x102bcc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bcc87;
    case 0x102bcc8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcc8f;
    case 0x102bcc96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcc96;
    case 0x102bcca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcca7;
    case 0x102bccb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bccb6;
    case 0x102bccb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bccb9;
    case 0x102bccc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bccc0;
    case 0x102bccd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bccd2;
    case 0x102bcce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcce1;
    case 0x102bccf9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bccf9;
    case 0x102bcd03u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd03;
    case 0x102bcd06u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd06;
    case 0x102bcd0du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd0d;
    case 0x102bcd12u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd12;
    case 0x102bcd16u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd16;
    case 0x102bcd20u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd20;
    case 0x102bcd24u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd24;
    case 0x102bcd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd2f;
    case 0x102bcd33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd33;
    case 0x102bcd39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd39;
    case 0x102bcd3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd3d;
    case 0x102bcd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bcd4c;
    case 0x102bcd56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bcd56;
    case 0x102bcd59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd59;
    case 0x102bcd68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcd68;
    case 0x102bcd72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcd72;
    case 0x102bcd81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcd81;
    case 0x102bcd84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bcd84;
    case 0x102bcd96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcd96;
    case 0x102bcdc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdc6;
    case 0x102bcdceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdce;
    case 0x102bcdd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdd3;
    case 0x102bcdd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdd8;
    case 0x102bcddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcddc;
    case 0x102bcde3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcde3;
    case 0x102bcdeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdea;
    case 0x102bcdefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_102bcdef;
    case 0x102bcdf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdf5;
    case 0x102bcdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bcdf7;
    case 0x102bce19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bce19;
    case 0x102bce20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bce20;
    case 0x102bce27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bce27;
    case 0x102bce2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bce2c;
    case 0x102bce2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bce2f;
    default: break;
    }
E_102bcc5f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    t1 = arg_0x14;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t1));
    t2 = arg_0x18;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-104)));

    t3 = (uint32_t)(uintptr_t)(png_create_struct_2(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, t2, t1, (*out_eax), in_ebp, edi, in_edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102bcc75:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_102bccb9;
    }
    esi = eax;
    loc_c = eax;
E_102bcc81:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

    t6 = (png_init_mmx_flags(XI_CAST(uint32_t *, esi)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102bcc87:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    *out_esi = esi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));

    t9 = pnx_gcall(0x10316224u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102bcc8f:
    if (eax == 0u) goto L_102bccc0;
E_102bcc96:
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (172));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t13));
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));

    t15 = (png_free(0u, t13, t12, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t14 + 0xacu;
    edi = t13;
E_102bcca7:
    t18 = arg_0x14;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    t20 = arg_0x1c;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));

    (png_destroy_struct_2(XI_CAST(unsigned char *, ecx), edi, t20, xi_ld32(pnx_sp0 + (-116)), (*out_eax), 0u, edx), 0u);
E_102bccb6:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
L_102bccb9: ;
E_102bccb9:
    eax = 0u;
L_102bce2f: ;
E_102bce2f:
    *out_ebx = loc_60;
    *out_esi = loc_64;
    *out_edi = loc_68;
    *out_ebp = loc_4;
    return eax;
L_102bccc0: ;
E_102bccc0:
    t21 = arg_0x1c;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t21));
    t22 = arg_0x18;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t22));
    t23 = arg_0x14;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
    t24 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t24));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));

    t25 = (png_set_mem_fn(XI_CAST(uint32_t *, t24), t23, t22, t21), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    esi = t24;
E_102bccd2:
    t28 = arg_0x10;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t28));
    t29 = arg_0xc;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t29));
    t30 = arg_0x8;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-120)));

    (png_set_error_fn(XI_CAST(uint32_t *, esi), t30, t29, t28), 0u);
E_102bcce1:
    t31 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    t32 = t31 - 0x10342de8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t32));
    eax = 0x10342de8u;
    ecx = t31;
    loc_8 = t32;
L_102bccf9: ;
E_102bccf9:
    if (xi_ld8(XI_PTR(unsigned char *, eax + loc_8)) == xi_ld8(XI_PTR(unsigned char *, eax) + (0)))
    {
        ebx = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + loc_8));
    }
    else
    {
        ebx = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + loc_8));
E_102bcd03:
        t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
        xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(t33 | 0x20000u));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102bcd06:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = eax + 1u;
        goto L_102bccf9;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = eax + 1u;
E_102bcd0d:
    t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    if ((t34 & 0x20000u) == 0u)
    {
        edx = 0x20000u;
    }
    else
    {
E_102bcd12:
        if (ecx == 0u)
        {
            edx = 0x20000u;
            goto L_102bcd59;
        }
E_102bcd16:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != (XI_GLOBAL(uint8_t, 0x10342de8u)))
        {
            edx = 0x20000u;
            goto L_102bcd39;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102bcd20:
        if ((uint8_t)eax != 0x31u)
        {
            edx = 0x20000u;
            goto L_102bcd2f;
        }
E_102bcd24:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != (XI_GLOBAL(uint8_t, 0x10342deau)))
        {
            edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) | 0x20000u;
            goto L_102bcd39;
        }
        edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) | 0x20000u;
L_102bcd2f: ;
E_102bcd2f:
        if ((uint8_t)eax != 0x30u) goto L_102bcd84;
E_102bcd33:
        t35 = xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
        if ((int8_t)t35 >= 57) goto L_102bcd84;
L_102bcd39: ;
E_102bcd39:
        if (ecx != 0u)
        {
E_102bcd3d:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103c7cc4u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-104)));

            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))), 0x103c7cc4u, ecx, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t36 = (*out_ecx);
            t37 = (*out_edx);
            ecx = t36;
            edx = t37;
E_102bcd4c:
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-116)));

            (png_warning(0u, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-92)), eax, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t38 = (*out_ecx);
            t39 = (*out_edx);
            ecx = t38;
            edx = t39;
E_102bcd56: ;
        }
L_102bcd59: ;
E_102bcd59:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10342de8u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103c7c8cu));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-104)));

        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))), 0x103c7c8cu, 0x10342de8u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        ecx = t40;
        edx = t41;
E_102bcd68:
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-116)));

        t42 = (png_warning(0u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), eax, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
E_102bcd72:
        t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
        xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103c7c54u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));

        (png_error(0u, esi, 0x103c7c54u, in_ebp, ebx, (*out_ecx), edi, edx, esi, ebx, edi, edx, esi, esi, 0x103c7c54u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ecx = t46;
        edx = t47;
E_102bcd81: ;
    }
L_102bcd84: ;
E_102bcd84:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi) + (176), (uint32_t)(0x2000u));
    *out_eax = 0x2000u;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-104)));

    t48 = png_malloc(0u, XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), in_ebp, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_102bcd96:
    xi_st32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x38u));
    xi_st32(XI_PTR(unsigned char *, esi) + (148), (uint32_t)(0x102c35cdu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103c7c4cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (152), (uint32_t)(0x102c3642u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi + 0x74u));
    xi_st32(XI_PTR(unsigned char *, esi) + (156), (uint32_t)(esi));
    *out_eax = esi + 0x74u;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));

    t51 = (inflateInit_(xi_ld32(pnx_sp0 + (-124)), xi_ld32(pnx_sp0 + (-120)), xi_ld32(pnx_sp0 + (-116)), (*out_eax), ebx, edi, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_102bcdc6:
    if (eax == 0xfffffffau) goto L_102bcdea;
E_102bcdce:
    if (eax == 0xfffffffcu) goto L_102bcde3;
E_102bcdd3:
    if (eax == 0xfffffffeu) goto L_102bcde3;
E_102bcdd8:
    if (eax == 0u) goto L_102bcdf7;
E_102bcddc:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103c7c38u));
    loc_6c = 0x103c7c38u;
L_102bcdef: ;
E_102bcdef:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));

    (png_error(0u, esi, loc_6c, in_ebp, ebx, (*out_ecx), edi, edx, esi, ebx, edi, edx, esi, esi, loc_6c, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    edx = t54;
E_102bcdf5:
    ecx = xi_ld32(pnx_sp0 + (-108));
L_102bcdf7: ;
E_102bcdf7:
    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (172));
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
    xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(t56));
    *out_eax = t56;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

    t57 = (png_set_read_fn(xi_ld32(pnx_sp0 + (-116)), xi_ld32(pnx_sp0 + (-112)), xi_ld32(pnx_sp0 + (-108)), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
E_102bce19:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = 0u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-120)));

    t60 = pnx_gcall(0x10316224u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102bce20:
    if (eax == 0u) goto L_102bce2c;
E_102bce27:
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-104)));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = 0u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    return (fn_10317251(0u, XI_CAST(unsigned char *, ecx), in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), *out_eax);
L_102bcde3: ;
E_102bcde3:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103c7c24u));
    loc_6c = 0x103c7c24u;
    goto L_102bcdef;
L_102bcdea: ;
E_102bcdea:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103c7c10u));
    loc_6c = 0x103c7c10u;
    goto L_102bcdef;
L_102bce2c: ;
E_102bce2c:
    eax = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    goto L_102bce2f;
    return eax;
}
