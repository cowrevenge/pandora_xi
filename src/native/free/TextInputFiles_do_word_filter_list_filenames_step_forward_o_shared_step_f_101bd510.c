/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bd510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f_101bd510.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_b_101be240.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_c_101be220.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_d_101be200.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0.h"

uint32_t TextInputFiles_do_word_filter_list_filenames_step_forward_o_shared_step_f(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101bd528u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd528;
    case 0x101bd531u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd531;
    case 0x101bd53du: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd53d;
    case 0x101bd546u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd546;
    case 0x101bd550u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd550;
    case 0x101bd554u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd554;
    case 0x101bd565u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd565;
    case 0x101bd588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd588;
    case 0x101bd592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd592;
    case 0x101bd5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5a0;
    case 0x101bd5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5b1;
    case 0x101bd5bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5bf;
    case 0x101bd5c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5c1;
    case 0x101bd5c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5c8;
    case 0x101bd5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5cf;
    case 0x101bd5d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5d6;
    case 0x101bd5dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5df;
    case 0x101bd5ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5ec;
    case 0x101bd5f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd5f1;
    case 0x101bd605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd605;
    case 0x101bd618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd618;
    case 0x101bd629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd629;
    case 0x101bd633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd633;
    case 0x101bd635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd635;
    case 0x101bd640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd640;
    case 0x101bd654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd654;
    case 0x101bd65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd65e;
    case 0x101bd672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd672;
    case 0x101bd679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd679;
    case 0x101bd686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd686;
    case 0x101bd690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd690;
    case 0x101bd69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd69a;
    case 0x101bd6abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6ab;
    case 0x101bd6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6b5;
    case 0x101bd6bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6bf;
    case 0x101bd6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6d9;
    case 0x101bd6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6f3;
    case 0x101bd6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd6fa;
    case 0x101bd706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd706;
    case 0x101bd710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd710;
    case 0x101bd724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd724;
    case 0x101bd72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd72e;
    case 0x101bd73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd73e;
    case 0x101bd748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd748;
    case 0x101bd758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd758;
    case 0x101bd762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd762;
    case 0x101bd769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd769;
    case 0x101bd770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd770;
    case 0x101bd777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd777;
    case 0x101bd77du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd77d;
    case 0x101bd799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd799;
    case 0x101bd79fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd79f;
    case 0x101bd7b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7b1;
    case 0x101bd7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7c2;
    case 0x101bd7c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7c8;
    case 0x101bd7d6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7d6;
    case 0x101bd7dbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7db;
    case 0x101bd7efu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7ef;
    case 0x101bd7f7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd7f7;
    case 0x101bd807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd807;
    case 0x101bd812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101bd812;
    default: break;
    }
E_101bd510:
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_101bd807;
    }
    eax = arg_0x4;
E_101bd528:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101bd807;
E_101bd531:
    if (arg2 == 0u) goto L_101bd807;
E_101bd53d:
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_101bd807;
E_101bd546:
    if (arg3 == 0u) goto L_101bd807;
E_101bd550:
    edx = in_edx;
    ebx = in_ebx;
    loc_4 = eax;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101bd554: ;
E_101bd554:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101bd7f7;
    esi = arg2;
    edi = arg3;
    loc_c = eax;
L_101bd565: ;
E_101bd565:
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(0u);
    if ((uint16_t)t1 == 0u)
    {
        eax = (eax & 0xffff0000u) | t1;
        loc_18 = (uint16_t)loc_18;
        goto L_101bd7c8;
    }
    eax = (eax & 0xffff0000u) | t1;
    ecx = 0u;
    loc_18 = (uint16_t)loc_18;
    loc_10 = 0u;
    loc_8 = 0u;
L_101bd588: ;
E_101bd588:
    if (loc_18 >> 0x18u != 0u)
    {
        ecx = (ecx & 0xffffff00u) | loc_18 >> 0x18u;
        ebx = ebx & 0xffffff00u;
    }
    else
    {
        ebx = ebx & 0xffffff00u;
E_101bd592:
        ecx = 0u;
        loc_18 = loc_18 & 0xff00ffffu;
        loc_10 = 0u;
        loc_8 = 0u;
    }
E_101bd5a0:
    t2 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t3 = word_filter_list_filenames_step_forward_o_shared_step_f(eax, t2, eax, eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_101bd5f1;
    }
    ecx = t4;
    edx = t5;
E_101bd5b1:
    eax = loc_10 + 1u;
    loc_18 = (loc_18 & 0xffffffu) | 0x1000000u;
    loc_10 = loc_10 + 1u;
L_101bd5bf: ;
E_101bd5bf:
    ebx = (ebx & 0xffffff00u) | 1u;
L_101bd5c1: ;
E_101bd5c1:
    if (arg_0x4 != 1u) goto L_101bd5d6;
L_101bd5c8: ;
E_101bd5c8:
    if (loc_18 >> 0x18u != 1u) goto L_101bd5d6;
L_101bd5cf: ;
E_101bd5cf:
    if ((uint8_t)(loc_18 >> 0x10u) == 1u) goto L_101bd5df;
L_101bd5d6: ;
E_101bd5d6:
    if ((uint8_t)ebx != 1u) goto L_101bd769;
L_101bd5df: ;
E_101bd5df:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        esi = esi + 2u;
        edi = edi + 1u;
        goto L_101bd588;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    esi = esi + 2u;
    edi = edi + 1u;
E_101bd5ec:
L_101bd7c8: ;
E_101bd7c8:
    if (arg_0x4 != 1u) goto L_101bd7ef;
    eax = (eax & 0xffffff00u) | arg_0x4;
    esi = esi + 2u;
    edi = edi + 1u;
E_101bd7d6:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101bd812;
E_101bd7db:
    if (xi_ld16(XI_PTR(unsigned char *, loc_c) + (2)) != 0u)
    {
        eax = loc_c + 2u;
        loc_c = loc_c + 2u;
        goto L_101bd565;
    }
L_101bd7ef: ;
E_101bd7ef:
    eax = loc_4;
L_101bd7f7: ;
E_101bd7f7:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) != 0u)
    {
        loc_4 = eax + 2u;
        eax = eax + 2u;
        goto L_101bd554;
    }
    eax = eax + 2u;
L_101bd807: ;
E_101bd807:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_101bd5f1: ;
E_101bd5f1:
    t6 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t7 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t8 = word_filter_list_filenames_step_forward_o_shared_step_e(t7, t6, eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101bd635;
    }
    edx = t10;
E_101bd605:
    if (loc_10 != loc_8 + 1u)
    {
        eax = loc_8 + 1u;
        ecx = loc_10;
        ebx = (ebx & 0xffffff00u) | 1u;
        loc_8 = loc_8 + 1u;
        goto L_101bd5c1;
    }
    eax = loc_8 + 1u;
    ecx = loc_10;
    ebx = (ebx & 0xffffff00u) | 1u;
    loc_8 = loc_8 + 1u;
E_101bd618:
    if (arg_0x4 == 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x4;
        loc_18 = loc_18 & 0xffffffu;
        goto L_101bd7c8;
    }
    eax = (eax & 0xffffff00u) | arg_0x4;
    loc_18 = loc_18 & 0xffffffu;
E_101bd629:
    if ((uint8_t)(loc_18 >> 0x10u) == (uint8_t)ebx) goto L_101bd7c8;
E_101bd633:
    goto L_101bd5c1;
L_101bd635: ;
E_101bd635:
    if (loc_18 >> 0x18u != 1u) goto L_101bd748;
E_101bd640:
    t11 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t12 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t13 = word_filter_list_filenames_step_forward_o_shared_step_c(t12, t11, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_101bd65e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101bd654:
    loc_18 = (loc_18 & 0xff00ffffu) | 0x10000u;
    goto L_101bd5bf;
L_101bd65e: ;
E_101bd65e:
    t16 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t17 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = t16;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t18 = word_filter_list_filenames_step_forward_o_shared_step_d(t17, t16, t16);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_101bd6bf;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_101bd672:
    if ((uint8_t)(loc_18 >> 0x10u) != 1u) goto L_101bd69a;
E_101bd679:
    if (xi_ld16(XI_PTR(unsigned char *, loc_c) + (0)) < xi_ld16(XI_PTR(unsigned char *, esi) + (-2)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
        edx = loc_c;
        goto L_101bd690;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
    edx = loc_c;
E_101bd686:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) >= (uint16_t)eax) goto L_101bd762;
L_101bd690: ;
E_101bd690:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5df;
L_101bd69a: ;
E_101bd69a:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (-2)) > xi_ld16(XI_PTR(unsigned char *, loc_c) + (0)))
    {
        eax = (loc_c & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
        goto L_101bd5bf;
    }
    eax = (loc_c & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
E_101bd6ab:
    if ((uint16_t)eax > xi_ld16(XI_PTR(unsigned char *, esi) + (2))) goto L_101bd5bf;
E_101bd6b5:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5cf;
L_101bd6bf: ;
E_101bd6bf:
    t21 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    t22 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t22;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t23 = word_filter_list_filenames_step_forward_o_shared_step_d(t22, t21, t21);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_101bd5bf;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_101bd6d9:
    t26 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
    t27 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (-2));
    *out_eax = t26;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t28 = word_filter_list_filenames_step_forward_o_shared_step_d(t27, t26, t26);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 != 0u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_101bd5bf;
    }
    eax = t28;
    ecx = t29;
    edx = t30;
E_101bd6f3:
    if ((uint8_t)(loc_18 >> 0x10u) != 1u) goto L_101bd710;
E_101bd6fa:
    if (xi_ld16(XI_PTR(unsigned char *, loc_c) + (0)) == xi_ld16(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
        edx = loc_c;
        goto L_101bd762;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
    edx = loc_c;
E_101bd706:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5df;
L_101bd710: ;
E_101bd710:
    t31 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t32 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t32;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t33 = word_filter_list_filenames_step_forward_o_shared_step_b(t32, t31, t31);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        ecx = t34;
        edx = t35;
        goto L_101bd72e;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_101bd724:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5cf;
L_101bd72e: ;
E_101bd72e:
    if (xi_ld16(XI_PTR(unsigned char *, loc_c) + (0)) != xi_ld16(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = loc_c;
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
        goto L_101bd5bf;
    }
    eax = loc_c;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
E_101bd73e:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5cf;
L_101bd748: ;
E_101bd748:
    if (xi_ld16(XI_PTR(unsigned char *, loc_c) + (0)) != xi_ld16(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
        edx = loc_c;
        goto L_101bd5c1;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_c) + (0));
    edx = loc_c;
E_101bd758:
    arg_0x4 = (uint32_t)(1u);
    goto L_101bd5c8;
L_101bd762: ;
E_101bd762:
    arg_0x4 = (uint32_t)(0u);
    goto L_101bd7c8;
L_101bd769: ;
E_101bd769:
    if (arg_0x4 == 1u)
    {
E_101bd770:
        if (loc_18 >> 0x18u == 1u)
        {
E_101bd777:
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101bd7c8;
L_101bd77d: ;
E_101bd77d:
            t36 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
            t37 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = t37;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t38 = word_filter_list_filenames_step_forward_o_shared_step_f(t37, t36, eax, eax);
            t39 = (*out_ecx);
            t40 = (*out_edx);
            if ((uint8_t)t38 == 0u)
            {
                eax = t38;
                ecx = t39;
                edx = t40;
                esi = esi + 2u;
                edi = edi + 1u;
                goto L_101bd79f;
            }
            eax = t38;
            ecx = t39;
            edx = t40;
            esi = esi + 2u;
            edi = edi + 1u;
E_101bd799:
            loc_10 = loc_10 + 1u;
L_101bd7c2: ;
E_101bd7c2:
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_101bd77d;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
    }
    goto L_101bd7c8;
L_101bd79f: ;
E_101bd79f:
    t41 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t42 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = t41;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t43 = word_filter_list_filenames_step_forward_o_shared_step_e(t42, t41, eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((uint8_t)t43 == 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        goto L_101bd7c2;
    }
    edx = t45;
E_101bd7b1:
    if (loc_10 == loc_8 + 1u)
    {
        eax = loc_8 + 1u;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101bd7c8;
    }
    eax = loc_8 + 1u;
    ecx = loc_10;
    loc_8 = loc_8 + 1u;
    goto L_101bd7c2;
L_101bd812: ;
E_101bd812:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
