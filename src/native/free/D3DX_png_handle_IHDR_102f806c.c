/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f806c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_IHDR_102f806c.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_set_IHDR_102f1e1c.h"

void D3DX_png_handle_IHDR(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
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
    case 0x102f807eu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f807e;
    case 0x102f808bu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f808b;
    case 0x102f8091u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f8091;
    case 0x102f809eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f809e;
    case 0x102f80aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f80ae;
    case 0x102f80b6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f80b6;
    case 0x102f80bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f80bf;
    case 0x102f80cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f80ca;
    case 0x102f80f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f80f4;
    case 0x102f80fdu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f80fd;
    case 0x102f8103u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8103;
    case 0x102f8108u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8108;
    case 0x102f8115u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8115;
    case 0x102f811au: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f811a;
    case 0x102f811fu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f811f;
    case 0x102f8124u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8124;
    case 0x102f8129u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8129;
    case 0x102f812eu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f812e;
    case 0x102f813bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f813b;
    case 0x102f8142u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8142;
    case 0x102f8147u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8147;
    case 0x102f814cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f814c;
    case 0x102f8151u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8151;
    case 0x102f815eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f815e;
    case 0x102f8166u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8166;
    case 0x102f816bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f816b;
    case 0x102f8170u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8170;
    case 0x102f8175u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8175;
    case 0x102f817au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f817a;
    case 0x102f817fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f817f;
    case 0x102f818cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f818c;
    case 0x102f8192u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f8192;
    case 0x102f819fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f819f;
    case 0x102f81a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f81a5;
    case 0x102f81b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f81b2;
    case 0x102f81b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f81b8;
    case 0x102f81c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f81c5;
    case 0x102f81f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f81f4;
    case 0x102f81f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f81f8;
    case 0x102f81fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f81fb;
    case 0x102f81feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f81fe;
    case 0x102f8202u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f8202;
    case 0x102f820bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f820b;
    case 0x102f8214u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f8214;
    case 0x102f821du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f821d;
    case 0x102f8224u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; goto E_102f8224;
    case 0x102f825au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102f825a;
    default: break;
    }
E_102f806c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (t1 == 0u)
    {
        esi = arg_0x4;
        goto L_102f808b;
    }
    esi = arg_0x4;
E_102f807e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348accu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, 0x10348accu, eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8084u, "no way on");
L_102f808b: ;
E_102f808b:
    t2 = arg_0xc;
    if (t2 == 0xdu) goto L_102f809e;
E_102f8091:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348ab8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, 0x10348ab8u, eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8097u, "no way on");
L_102f809e: ;
E_102f809e:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(t3 | 1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    t4 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0xdu);
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_102f80ae:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));

    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    ecx = t7;
    edx = t8;
E_102f80b6:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));

    t9 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), &pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
E_102f80bf:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));

    t12 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), &pnx_callee_eax), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    ecx = t13;
    edx = t14;
    edi = eax;
    eax = t12;
E_102f80ca:
    t15 = xi_ld8(pnx_sp0 + (-24));
    arg_0x4 = (uint32_t)(eax);
    t16 = xi_ld8(pnx_sp0 + (-23));
    arg_0xc = (uint32_t)(t16);
    t17 = xi_ld8(pnx_sp0 + (-22));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    t18 = xi_ld8(pnx_sp0 + (-21));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
    t19 = xi_ld8(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    if (edi == 0u)
    {
        eax = t19;
        goto L_102f8108;
    }
    ebx = t15;
    loc_10 = t17;
    loc_c = t18;
    loc_8 = t19;
E_102f80f4:
    if (edi > 0x7fffffffu)
    {
        eax = 0x7fffffffu;
        goto L_102f8108;
    }
E_102f80fd:
    t20 = arg_0x4;
    if (t20 == 0u)
    {
        eax = 0x7fffffffu;
        goto L_102f8108;
    }
E_102f8103:
    t21 = arg_0x4;
    if (t21 <= 0x7fffffffu) goto L_102f8115;
    eax = 0x7fffffffu;
L_102f8108: ;
E_102f8108:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348a9cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348a9cu, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f810eu, "no way on");
L_102f8115: ;
E_102f8115:
    if (ebx == 1u) goto L_102f813b;
E_102f811a:
    if (ebx == 2u) goto L_102f813b;
E_102f811f:
    if (ebx == 4u) goto L_102f813b;
E_102f8124:
    if (ebx == 8u) goto L_102f813b;
E_102f8129:
    if (ebx == 0x10u) goto L_102f813b;
E_102f812e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348a80u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348a80u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8134u, "no way on");
L_102f813b: ;
E_102f813b:
    if ((int32_t)arg_0xc < 0)
    {
        eax = arg_0xc;
        goto L_102f8151;
    }
    eax = arg_0xc;
E_102f8142:
    if (eax == 1u) goto L_102f8151;
E_102f8147:
    if (eax == 5u) goto L_102f8151;
E_102f814c:
    if ((int32_t)eax <= 6) goto L_102f815e;
L_102f8151: ;
E_102f8151:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348a64u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348a64u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8157u, "no way on");
L_102f815e: ;
E_102f815e:
    if (arg_0xc != 3u)
    {
        eax = arg_0xc;
        goto L_102f816b;
    }
    eax = arg_0xc;
E_102f8166:
    if ((int32_t)ebx > 8) goto L_102f817f;
L_102f816b: ;
E_102f816b:
    if (eax == 2u) goto L_102f817a;
E_102f8170:
    if (eax == 4u) goto L_102f817a;
E_102f8175:
    if (eax != 6u) goto L_102f818c;
L_102f817a: ;
E_102f817a:
    if ((int32_t)ebx >= 8) goto L_102f818c;
L_102f817f: ;
E_102f817f:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348a30u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348a30u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8185u, "no way on");
L_102f818c: ;
E_102f818c:
    if ((int32_t)loc_8 < 2) goto L_102f819f;
E_102f8192:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10348a0cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348a0cu, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8198u, "no way on");
L_102f819f: ;
E_102f819f:
    if (loc_10 == 0u) goto L_102f81b2;
E_102f81a5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103489e8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x103489e8u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f81abu, "no way on");
L_102f81b2: ;
E_102f81b2:
    if (loc_c == 0u) goto L_102f81c5;
E_102f81b8:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103489c8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x103489c8u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f81beu, "no way on");
L_102f81c5: ;
E_102f81c5:
    t22 = arg_0xc;
    t23 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (275), (uint8_t)((uint8_t)loc_8));
    xi_st32(XI_PTR(unsigned char *, esi) + (184), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(t23));
    xi_st8(XI_PTR(unsigned char *, esi) + (279), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, esi) + (278), (uint8_t)((uint8_t)t22));
    if ((uint8_t)t22 == 0u)
    {
        eax = (uint8_t)t22;
        ecx = t22;
        edx = t23;
        of = 0u;
        goto L_102f821d;
    }
    eax = (uint8_t)t22;
    ecx = t22;
    edx = t23;
E_102f81f4:
    if (eax == 2u)
    {
        of = eax - 1u == 0x80000000u;
        eax = eax - 2u;
        goto L_102f8214;
    }
    eax = eax - 2u;
E_102f81f8:
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = eax - 1u;
        goto L_102f821d;
    }
    eax = eax - 1u;
E_102f81fb:
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = eax - 1u;
E_102f820b:
        xi_st8(XI_PTR(unsigned char *, esi) + (282), (uint8_t)(2u));
    }
    else
    {
        eax = eax - 1u;
E_102f81fe:
        if (eax != 2u)
        {
            of = eax - 1u == 0x80000000u;
            eax = eax - 2u;
        }
        else
        {
            of = eax - 1u == 0x80000000u;
            eax = eax - 2u;
E_102f8202:
            xi_st8(XI_PTR(unsigned char *, esi) + (282), (uint8_t)(4u));
        }
    }
L_102f8224: ;
E_102f8224:
    t24 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
    t25 = xi_ld8(XI_PTR(unsigned char *, esi) + (282));
    t26 = eax;
    eax = (t26 & 0xffffff00u) | t25;
    cf = 0u;
    { /* imul bl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ebx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    t27 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
    xi_st8(XI_PTR(unsigned char *, esi) + (281), (uint8_t)((uint8_t)eax));
    t28 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
    t29 = arg_0x8;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    t30 = ((uint8_t)eax * edi + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));

    (D3DX_png_set_IHDR(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), in_eax, ecx, edx, edx, &pnx_callee_edx), 0u);
    t31 = machine_edx;
    edx = t31;
E_102f825a:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f8214: ;
E_102f8214:
    xi_st8(XI_PTR(unsigned char *, esi) + (282), (uint8_t)(3u));
    goto L_102f8224;
L_102f821d: ;
E_102f821d:
    xi_st8(XI_PTR(unsigned char *, esi) + (282), (uint8_t)(1u));
    goto L_102f8224;
}
