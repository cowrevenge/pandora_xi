/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dbba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_LoadJPG_102dbba0.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DX_jpeg_CreateDecompress_102ed12a.h"
#include "D3DX_jpeg_destroy_102f690f.h"
#include "D3DX_jpeg_finish_decompress_102ed4ce.h"
#include "D3DX_jpeg_read_header_102ed575.h"
#include "D3DX_jpeg_read_scanlines_102ed681.h"
#include "D3DX_jpeg_start_decompress_102ed879.h"
#include "D3DX_jpeg_std_error_102ef132.h"
#include "isMMXprocessor_102e7446.h"

uint32_t CD3DXImage_LoadJPG(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2a4u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102dbbbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-640)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-640)); goto E_102dbbbb;
    case 0x102dbbe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102dbbe4;
    case 0x102dbbebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbbeb;
    case 0x102dbbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102dbbf5;
    case 0x102dbc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102dbc08;
    case 0x102dbc1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102dbc1a;
    case 0x102dbc64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102dbc64;
    case 0x102dbc6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbc6c;
    case 0x102dbc70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbc70;
    case 0x102dbc76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbc76;
    case 0x102dbc8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbc8c;
    case 0x102dbc99u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102dbc99;
    case 0x102dbca1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102dbca1;
    case 0x102dbcbau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102dbcba;
    case 0x102dbcc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102dbcc8;
    case 0x102dbce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102dbce5;
    case 0x102dbcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102dbcf4;
    case 0x102dbcfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbcfc;
    case 0x102dbd06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102dbd06;
    case 0x102dbd26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102dbd26;
    case 0x102dbd30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd30;
    case 0x102dbd36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd36;
    case 0x102dbd4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd4b;
    case 0x102dbd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbd4d;
    case 0x102dbd50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd50;
    case 0x102dbd60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbd60;
    case 0x102dbd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbd92;
    case 0x102dbd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd94;
    case 0x102dbd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd99;
    case 0x102dbd9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbd9e;
    case 0x102dbdaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbdae;
    case 0x102dbdc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbdc1;
    case 0x102dbdd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102dbdd9;
    case 0x102dbdddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbddd;
    case 0x102dbdebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbdeb;
    case 0x102dbdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbdf7;
    case 0x102dbdf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbdf8;
    case 0x102dbdfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dbdfa;
    case 0x102dbe06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102dbe06;
    default: break;
    }
E_102dbba0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-632))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-632));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    t1 = (D3DX_jpeg_std_error((uint32_t)(pnx_sp0_src + (uint32_t)(-632)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102dbbbb:
    xi_st32(pnx_sp0 + (-436), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x102dbb3eu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x102dbb5au));
    *out_esi = 0u;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-500));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28cu;

    t4 = pnx_gcall_at(pnx_esp, 0x10316224u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-500))));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102dbbe4:
    if (eax == 0u) goto L_102dbbf5;
L_102dbbeb: ;
E_102dbbeb:
    esi = 0x80004005u;
L_102dbdfa: ;
E_102dbdfa:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    *out_eax = D3DX_jpeg_destroy(ecx, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-436))), 0u, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t43 = (*out_edx);
    edx = t43;
E_102dbe06:
    *out_ebx = xi_ld32(pnx_sp0 + (-636));
    *out_esi = xi_ld32(pnx_sp0 + (-640));
    *out_edi = xi_ld32(pnx_sp0 + (-644));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
L_102dbbf5: ;
E_102dbbf5:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x1a8u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    *out_eax = (D3DX_jpeg_CreateDecompress((uint32_t)(pnx_sp0_src + (uint32_t)(-436)), 0x3du, 0x1a8u, in_df, ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102dbc08:
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0x24u));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-668), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
    *out_eax = xi_ld32(pnx_sp0 + (-432));
    *out_edx = edx;
    t9 = xi_ld32(pnx_sp0 + (-432));
    pnx_esp = pnx_sp0_src - 0x290u;

    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))), 0u, 0x24u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102dbc1a:
    xi_st32(pnx_sp0 + (-416), (uint32_t)(eax));
    t12 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(t12));
    t13 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0x102dbb78u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x102dbb79u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0x102dbb8eu));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0x102eee8bu));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0x102dbb9fu));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-436));
    pnx_esp = pnx_sp0_src - 0x29cu;

    t14 = D3DX_jpeg_read_header(XI_CAST(unsigned char *, t13), (uint32_t)(pnx_sp0_src + (uint32_t)(-436)), 1u, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102dbc64:
    *out_esi = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    t17 = isMMXprocessor(0u, XI_CAST(unsigned char *, ecx), in_ebp, edi, edx, in_ebp, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102dbc6c:
    if (eax == 0u)
    {
E_102dbc70:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    }
E_102dbc76:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x102dbb5bu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    *out_eax = D3DX_jpeg_start_decompress(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-436)), (*out_eax), in_ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    edx = t20;
E_102dbc8c:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x32u));
    if (xi_ld32(pnx_sp0 + (-332)) == 1u) goto L_102dbcba;
    eax = xi_ld32(pnx_sp0 + (-332)) - 1u;
E_102dbc99:
    if (eax != 2u)
    {
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-436));
        goto L_102dbbeb;
    }
E_102dbca1:
    t21 = xi_ld32(pnx_sp0 + (-344));
    t22 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, t22) + (0), (uint32_t)(0x16u));
    xi_st32(XI_PTR(unsigned char *, t22) + (48), (uint32_t)(t21 << 2u));
    eax = t21;
    ecx = t21 << 2u;
    esi = t22;
L_102dbcc8: ;
E_102dbcc8:
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    t27 = xi_ld32(pnx_sp0 + (-340));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
    if (t26 == 0u) goto L_102dbdf8;
    eax = t27;
E_102dbce5:
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (48)) * eax;
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t28));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    t29 = Allocator_Generic(xi_ld32(pnx_sp0 + (-648)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_102dbcf4:
    t31 = xi_ld32(pnx_sp0 + (-648));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
    if (eax != 0u)
    {
        ecx = t31;
        goto L_102dbd06;
    }
    ecx = t31;
L_102dbcfc: ;
E_102dbcfc:
    esi = 0x8007000eu;
    goto L_102dbdfa;
L_102dbcba: ;
E_102dbcba:
    t23 = xi_ld32(pnx_sp0 + (-344));
    t24 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, t24) + (0), (uint32_t)(0x32u));
    xi_st32(XI_PTR(unsigned char *, t24) + (48), (uint32_t)(t23));
    eax = t23;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-436));
    esi = t24;
    goto L_102dbcc8;
L_102dbd06: ;
E_102dbd06:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
    t32 = xi_ld32(pnx_sp0 + (-344)) * xi_ld32(pnx_sp0 + (-332));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
    *out_eax = xi_ld32(pnx_sp0 + (-432));
    *out_edx = edx;
    t33 = xi_ld32(pnx_sp0 + (-432));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (8))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))), 1u, (uint32_t)(uintptr_t)(t32), 1u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_102dbd26:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if (eax == 0u) goto L_102dbcfc;
    loc_8 = eax;
E_102dbd30:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0x32u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102dbd94:
        if (eax == 0x16u)
        {
E_102dbd99:
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_102dbddd: ;
E_102dbddd:
            if (xi_ld32(pnx_sp0 + (-316)) < xi_ld32(pnx_sp0 + (-340))) goto L_102dbd9e;
        }
    }
    else
    {
E_102dbd36:
        if (xi_ld32(pnx_sp0 + (-316)) < xi_ld32(pnx_sp0 + (-340)))
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102dbd4b:
L_102dbd50: ;
E_102dbd50:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-652), (uint32_t)(loc_8));
            xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

            *out_eax = D3DX_jpeg_read_scanlines(loc_8, 1u, 1u, edx, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-436)), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t37 = (*out_edx);
            edx = t37;
E_102dbd60:
            t38 = xi_ld32(pnx_sp0 + (-344));
            t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
            esi = t39;
            edi = ebx;
            ecx = t38 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t38 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (xi_ld32(pnx_sp0 + (-316)) < xi_ld32(pnx_sp0 + (-340)))
            {
                ebx = ebx + xi_ld32(pnx_sp0 + (-344));
                goto L_102dbd4d;
            }
E_102dbd92: ;
        }
    }
E_102dbdeb:
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    *out_eax = D3DX_jpeg_finish_decompress(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-436)), edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    edx = t42;
E_102dbdf7:
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-436));
L_102dbdf8: ;
E_102dbdf8:
    esi = 0u;
    goto L_102dbdfa;
L_102dbd4d: ;
E_102dbd4d:
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102dbd50;
L_102dbd9e: ;
E_102dbd9e:
    xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-436))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x284u);

    *out_eax = D3DX_jpeg_read_scanlines(loc_8, 1u, 1u, edx, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-436)), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_edx);
    edx = t40;
E_102dbdae:
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0));
    ecx = esi + xi_ld32(pnx_sp0 + (-344)) * 4u;
L_102dbdd9: ;
E_102dbdd9:
    if (esi < ecx) goto L_102dbdc1;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102dbddd;
L_102dbdc1: ;
E_102dbdc1:
    t41 = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t41));
    eax = eax + 3u;
    edx = t41;
    esi = esi + 4u;
    goto L_102dbdd9;
    return eax;
}
