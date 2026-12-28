/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10248e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_open_wave_file_step_fopen_10248e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "operator_delete_10311bf0.h"

uint32_t bgm_stream_open_wave_file_step_fopen(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10248e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_10248e6c;
    case 0x10248e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_10248e71;
    case 0x10248e7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10248e7f;
    case 0x10248ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248ea0;
    case 0x10248ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248ea6;
    case 0x10248eb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248eb1;
    case 0x10248ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248ebc;
    case 0x10248ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248ee2;
    case 0x10248f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248f57;
    case 0x10248f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248f7d;
    case 0x10248fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248fc8;
    case 0x10248fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10248fce;
    case 0x1024900fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024900f;
    case 0x1024904eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024904e;
    case 0x10249054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249054;
    case 0x1024905bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024905b;
    case 0x10249063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249063;
    case 0x10249084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249084;
    case 0x102490b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102490b3;
    case 0x102490bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102490bb;
    case 0x102490d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102490d4;
    case 0x102490d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_102490d6;
    case 0x102490e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102490e5;
    case 0x102490f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_102490f5;
    case 0x1024911au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024911a;
    case 0x10249123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249123;
    case 0x1024912au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024912a;
    case 0x10249132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249132;
    case 0x1024913fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1024913f;
    case 0x10249141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249141;
    case 0x10249144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_10249144;
    default: break;
    }
E_10248e50:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034f2d0u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (fn_1031201e(t1, 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        ebx = t2;
        goto L_10248e71;
    }
    eax = t2;
E_10248e6c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10248e71: ;
E_10248e71:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10248e7f: ;
E_10248e7f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-12)) > 1179011410)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        ecx = t4;
        edx = t5;
        goto L_10249054;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
    ecx = t4;
    edx = t5;
    zf = xi_ld32(pnx_sp0 + (-12)) == 0x46464952u;
E_10248ea0:
    if (zf) goto L_1024900f;
E_10248ea6:
    if (eax == 0x20657563u) goto L_10248f57;
E_10248eb1:
    if (eax != 0x20746d66u) goto L_1024905b;
E_10248ebc:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    *out_eax = t8;
    pnx_esp = pnx_sp0_src - 0x20u;
    t9 = Allocator_Generic(t8, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102490d6;
    }
    eax = t9;
    edx = t11;
    esi = t9;
E_10248ee2:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    t12 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (fn_103121bf(esi, 1u, t12, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (3)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t13));
    t14 = t13 + xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t14));
    t15 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (15)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t15));
    t16 = t15 + xi_ld8(XI_PTR(unsigned char *, esi) + (14));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t16));
    t17 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (7)) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t17));
    t18 = t17 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (6)) * 0x100u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    t19 = t18 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (5)) * 0x100u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t19));
    t20 = t19 + xi_ld8(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t20));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_102490b3: ;
E_102490b3:
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        goto L_102490e5;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
E_102490bb:
    t61 = eax - arg_0x8 - 8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t61));
    if ((int32_t)(eax - arg_0x8 - 8u) > 0)
    {
        eax = t61;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_8 = t61;
        goto L_10248e7f;
    }
    eax = t61;
    ecx = 0xfffffff8u - arg_0x8;
E_102490d4:
L_102490e5: ;
E_102490e5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_10249144;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102490f5:
    t62 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) >> 0x1fu) & 7u);
    t63 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)), (uint32_t)((int32_t)t62 >> 3u) * xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t64 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)), (uint32_t)((int32_t)t62 >> 3u) * xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t65 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t63));
    if ((int32_t)t65 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_1024911a:
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    }
E_10249123:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= 0) goto L_10249144;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_1024912a:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) >= (int32_t)(eax + 1u))
    {
        zf = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == eax + 1u;
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) - (eax + 1u)) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) ^ eax + 1u) & (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) ^ xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) - (eax + 1u))) >> 0x1fu;
        eax = eax + 1u;
        goto L_1024913f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10249132:
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(ecx - 1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return esi;
L_10248f57: ;
E_10248f57:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    pnx_esp = pnx_sp0_src - 0x10u;
    t23 = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    t25 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    pnx_esp = pnx_sp0_src - 0x20u;
    t26 = Allocator_Generic(t25, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_102490d6;
    }
    eax = t26;
    ecx = t27;
    esi = t26;
E_10248f7d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    t29 = arg_0x8;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (fn_103121bf(esi, 1u, t29, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (11)) << 8u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t30));
    t31 = t30 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (10)) * 0x100u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t31));
    t32 = t31 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (9)) * 0x100u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t32));
    t33 = t32 + xi_ld8(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t33));
    if (t34 == 0u)
    {
        eax = t33;
E_10248fc8:
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(eax + 0x1cu));
    }
E_10248fce:
    t35 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (35)) << 8u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t35));
    t36 = t35 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (34)) * 0x100u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    t37 = t36 * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (33)) * 0x100u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t37));
    t38 = t37 + xi_ld8(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t38));
    t39 = xi_ld8(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t38));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    ecx = t40;
    edx = t41;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102490b3;
L_1024900f: ;
E_1024900f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0x10u;
    t42 = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t43 = xi_ld32(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t43));
    arg_0x8 = (uint32_t)(4u);
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-12)) != 0x45564157u)
    {
        ecx = t44;
        edx = t45;
        goto L_1024905b;
    }
    ecx = t44;
    edx = t45;
E_1024904e:
    t46 = xi_ld32(pnx_sp0 + (-4)) + 1u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t46));
    loc_4 = t46;
    goto L_102490b3;
L_10249054: ;
E_10249054:
    if (eax == 0x61746164u) goto L_10249084;
L_1024905b: ;
E_1024905b:
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_102490d6;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_10249063:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t49 = arg_0x8;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_ecx = t47;
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = (fn_10313d30(ebx, t49, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102490b3;
L_10249084: ;
E_10249084:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    pnx_esp = pnx_sp0_src - 0x10u;
    t52 = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, 4u, ebx, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t53 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    t54 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t54));
    *out_ecx = t53;
    pnx_esp = pnx_sp0_src - 0x20u;
    t55 = (fn_10313de9(ebx, ebx, 0u, esi, zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t58 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_ecx = t56;
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = (fn_10313d30(ebx, t58, 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    ecx = t59;
    edx = t60;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102490b3;
L_102490d6: ;
E_102490d6:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    goto L_102490e5;
L_1024913f: ;
E_1024913f:
    if (!(zf || sf != of))
    {
E_10249141:
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax));
    }
L_10249144: ;
E_10249144:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return esi;
    return eax;
}
