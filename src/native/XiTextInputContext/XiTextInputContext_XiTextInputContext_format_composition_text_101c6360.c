/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_XiTextInputContext_format_composition_text_101c6360.h"
#include "XiTextInputContext_displayText_shared_step_1018fe70.h"
#include "XiTextInputContext_XiTextInputContext_count_display_chars_101c6720.h"
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t XiTextInputContext_XiTextInputContext_format_composition_text(uint32_t pnx_entry, struct XiTextInputContext *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_424;
    uint32_t loc_428;
    uint32_t loc_42c;
    uint32_t loc_430;
    uint32_t loc_434;
    uint32_t loc_438;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101c637fu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1080)); in_esi = xi_ld32(pnx_sp0 + (-1076)); in_ebp = xi_ld32(pnx_sp0 + (-1072)); in_ebx = xi_ld32(pnx_sp0 + (-1068)); *out_ebp = xi_ld32(pnx_sp0 + (-1072)); *out_ebx = xi_ld32(pnx_sp0 + (-1068)); *out_edi = xi_ld32(pnx_sp0 + (-1080)); *out_esi = xi_ld32(pnx_sp0 + (-1076)); goto E_101c637f;
    case 0x101c6383u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1080)); in_esi = xi_ld32(pnx_sp0 + (-1076)); in_ebp = xi_ld32(pnx_sp0 + (-1072)); in_ebx = xi_ld32(pnx_sp0 + (-1068)); *out_ebp = xi_ld32(pnx_sp0 + (-1072)); *out_ebx = xi_ld32(pnx_sp0 + (-1068)); *out_edi = xi_ld32(pnx_sp0 + (-1080)); *out_esi = xi_ld32(pnx_sp0 + (-1076)); goto E_101c6383;
    case 0x101c6389u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c6389;
    case 0x101c6397u: eax = (*out_eax); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c6397;
    case 0x101c639cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c639c;
    case 0x101c63a3u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c63a3;
    case 0x101c63aau: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c63aa;
    case 0x101c63b0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c63b0;
    case 0x101c63b7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c63b7;
    case 0x101c63c7u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101c63c7;
    case 0x101c63d4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63d4;
    case 0x101c63dbu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63db;
    case 0x101c63e2u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63e2;
    case 0x101c63e8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63e8;
    case 0x101c63efu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63ef;
    case 0x101c63f8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63f8;
    case 0x101c63ffu: ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c63ff;
    case 0x101c6404u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6404;
    case 0x101c640bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c640b;
    case 0x101c6412u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6412;
    case 0x101c6418u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6418;
    case 0x101c6423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6423;
    case 0x101c6427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6427;
    case 0x101c642fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c642f;
    case 0x101c6439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6439;
    case 0x101c6445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6445;
    case 0x101c644cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c644c;
    case 0x101c6450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6450;
    case 0x101c6454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6454;
    case 0x101c6458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6458;
    case 0x101c645du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c645d;
    case 0x101c6461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6461;
    case 0x101c6466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6466;
    case 0x101c6467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6467;
    case 0x101c646bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c646b;
    case 0x101c646fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c646f;
    case 0x101c6476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); goto E_101c6476;
    case 0x101c64bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64bd;
    case 0x101c64cfu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64cf;
    case 0x101c64d3u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64d3;
    case 0x101c64dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64db;
    case 0x101c64dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64df;
    case 0x101c64e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64e3;
    case 0x101c64e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64e7;
    case 0x101c64f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64f1;
    case 0x101c64f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64f5;
    case 0x101c64fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c64fc;
    case 0x101c6506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6506;
    case 0x101c650au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c650a;
    case 0x101c6517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6517;
    case 0x101c6533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6533;
    case 0x101c6535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6535;
    case 0x101c653fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c653f;
    case 0x101c654bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c654b;
    case 0x101c6552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c6552;
    case 0x101c6559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c6559;
    case 0x101c655du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c655d;
    case 0x101c6561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c6561;
    case 0x101c6565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c6565;
    case 0x101c656fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c656f;
    case 0x101c6572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101c6572;
    case 0x101c657au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c657a;
    case 0x101c6584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6584;
    case 0x101c6589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6589;
    case 0x101c658au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c658a;
    case 0x101c6596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6596;
    case 0x101c65abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c65ab;
    case 0x101c65b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65b0;
    case 0x101c65b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65b4;
    case 0x101c65c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65c0;
    case 0x101c65c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65c7;
    case 0x101c65cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65cb;
    case 0x101c65cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65cf;
    case 0x101c65d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65d3;
    case 0x101c65ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65dd;
    case 0x101c65e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65e0;
    case 0x101c65e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65e8;
    case 0x101c65f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65f2;
    case 0x101c65f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65f6;
    case 0x101c65f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c65f7;
    case 0x101c6601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c6601;
    case 0x101c6620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); esi = machine_esi; goto E_101c6620;
    case 0x101c6627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c6627;
    case 0x101c6637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); esi = machine_esi; goto E_101c6637;
    case 0x101c664eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c664e;
    case 0x101c665cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c665c;
    case 0x101c6669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c6669;
    case 0x101c6675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; goto E_101c6675;
    case 0x101c667cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c667c;
    case 0x101c668du: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c668d;
    case 0x101c6693u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c6693;
    case 0x101c669cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c669c;
    case 0x101c66a1u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c66a1;
    case 0x101c66a4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c66a4;
    case 0x101c66a6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101c66a6;
    case 0x101c66b4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c66b4;
    case 0x101c66bbu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct XiTextInputContext *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c66bb;
    case 0x101c66cfu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; goto E_101c66cf;
    case 0x101c66f8u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; goto E_101c66f8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-1068), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) < 0) goto L_101c6383;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    E_101c637f: ;
    if ((int32_t)eax < (int32_t)arg2)
    {
        loc_42c = in_ebx;
        loc_430 = in_ebp;
        loc_434 = in_esi;
        loc_438 = in_edi;
        goto L_101c6389;
    }
L_101c6383: ;
    E_101c6383: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(0u));
    loc_42c = xi_ld32(pnx_sp0 + (-1068));
    loc_430 = xi_ld32(pnx_sp0 + (-1072));
    loc_434 = xi_ld32(pnx_sp0 + (-1076));
    loc_438 = xi_ld32(pnx_sp0 + (-1080));
L_101c6389: ;
    E_101c6389: ;
    if ((int32_t)arg2 <= 1)
    {
        ecx = 0u;
    }
    else
    {
    E_101c6397: ;
        eax = 1u;
        ecx = 0u;
L_101c639c: ;
    E_101c639c: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax - 1u));
        if ((uint8_t)t1 != 0x7fu) goto L_101c63aa;
    E_101c63a3: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 1u));
        if ((uint8_t)t2 == 0xffu) goto L_101c63b0;
L_101c63aa: ;
    E_101c63aa: ;
        if ((int32_t)(eax + 1u) < (int32_t)arg2)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            goto L_101c639c;
        }
        ecx = ecx + 1u;
    }
L_101c63b0: ;
    E_101c63b0: ;
    if (ecx + 1u != arg2)
    {
        eax = ecx + 1u;
        goto L_101c63c7;
    }
    eax = ecx + 1u;
    E_101c63b7: ;
    *out_ebx = loc_42c;
    *out_esi = loc_434;
    *out_edi = loc_438;
    *out_ebp = loc_430;
    *out_edx = arg2;
    return 0xffffffffu;
L_101c63c7: ;
    E_101c63c7: ;
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(ecx));
    if ((int32_t)(eax + 1u) >= (int32_t)arg2)
    {
        ebp = ecx;
        loc_424 = ecx;
        goto L_101c63e8;
    }
    ebp = ecx;
    loc_424 = ecx;
    ecx = eax + 1u;
L_101c63d4: ;
    E_101c63d4: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx - 1u));
    if ((uint8_t)t3 != 0x7fu) goto L_101c63e2;
    E_101c63db: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    if ((uint8_t)t4 == 0xffu) goto L_101c63e8;
L_101c63e2: ;
    E_101c63e2: ;
    if ((int32_t)(ecx + 1u) < (int32_t)arg2)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_101c63d4;
    }
    eax = eax + 1u;
L_101c63e8: ;
    E_101c63e8: ;
    if ((int32_t)(eax + 1u) >= (int32_t)arg2)
    {
        esi = 0u;
    }
    else
    {
    E_101c63ef: ;
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(eax));
        esi = 1u;
    }
    E_101c63f8: ;
    if ((int32_t)arg2 <= 1)
    {
        eax = 0u;
    }
    else
    {
    E_101c63ff: ;
        eax = 0u;
        ecx = 1u;
L_101c6404: ;
    E_101c6404: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx - 1u));
        if ((uint8_t)t5 != 0x7fu) goto L_101c6412;
    E_101c640b: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
        if ((uint8_t)t6 == 0xfeu) goto L_101c6418;
L_101c6412: ;
    E_101c6412: ;
        if ((int32_t)(ecx + 1u) < (int32_t)arg2)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            goto L_101c6404;
        }
        eax = eax + 1u;
    }
L_101c6418: ;
    E_101c6418: ;
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(eax));
    if ((int32_t)(eax + 1u) < (int32_t)arg2)
    {
        loc_428 = eax;
    }
    else
    {
    E_101c6423: ;
        xi_st32(pnx_sp0 + (-1064), (uint32_t)(ebp));
        loc_428 = ebp;
    }
    E_101c6427: ;
    if ((int32_t)ebp < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)))
    {
    E_101c642f: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(0u));
        loc_42c = xi_ld32(pnx_sp0 + (-1068));
        loc_430 = xi_ld32(pnx_sp0 + (-1072));
        loc_434 = xi_ld32(pnx_sp0 + (-1076));
        loc_438 = xi_ld32(pnx_sp0 + (-1080));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
    }
    E_101c6439: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) <= 0)
    {
        ecx = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
        goto L_101c646b;
    }
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
L_101c6445: ;
    E_101c6445: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        goto L_101c6450;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101c644c: ;
    if ((uint8_t)eax <= 0x9fu) goto L_101c6458;
L_101c6450: ;
    E_101c6450: ;
    if ((uint8_t)eax < 0xe0u) goto L_101c645d;
    E_101c6454: ;
    if ((uint8_t)eax > 0xffu) goto L_101c645d;
L_101c6458: ;
    E_101c6458: ;
    ecx = ecx + 2u;
L_101c6467: ;
    E_101c6467: ;
    if ((int32_t)ecx < (int32_t)edx) goto L_101c6445;
L_101c646b: ;
    E_101c646b: ;
    if (ecx != edx)
    {
    E_101c646f: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(edx - 1u));
        loc_42c = xi_ld32(pnx_sp0 + (-1068));
        loc_430 = xi_ld32(pnx_sp0 + (-1072));
        loc_434 = xi_ld32(pnx_sp0 + (-1076));
        loc_438 = xi_ld32(pnx_sp0 + (-1080));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
    }
    E_101c6476: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x424u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    esi = arg1 + t8;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    ecx = t7 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t7 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t7 - 0x41cu), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t7 - 0x41bu), (uint8_t)(0xffu));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t7 - 0x41au), (uint8_t)(0u));
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); xi_st32(pnx_sp0 + (-1072), (uint32_t)(xi_ld32(pnx_sp0 + (-1072)))); xi_st32(pnx_sp0 + (-1068), (uint32_t)(xi_ld32(pnx_sp0 + (-1068)))); t9 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-1084)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), (*out_edx), (pnx_sp0_src - 0x440u), out_ecx, out_edx); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = t7 + 2u;
    E_101c64bd: ;
    if ((int32_t)eax <= (int32_t)arg5)
    {
        edi = 0u;
        goto L_101c6517;
    }
    ebp = eax;
    edi = 0u;
L_101c64cf: ;
    E_101c64cf: ;
    if ((int32_t)edi >= (int32_t)esi) goto L_101c6517;
    E_101c64d3: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x41cu)) < 0x80u)
    {
        eax = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x41cu));
        goto L_101c64df;
    }
    eax = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x41cu));
    E_101c64db: ;
    if ((uint8_t)eax <= 0x9fu) goto L_101c64e7;
L_101c64df: ;
    E_101c64df: ;
    if ((uint8_t)eax < 0xe0u) goto L_101c64f1;
    E_101c64e3: ;
    if ((uint8_t)eax > 0xffu) goto L_101c64f1;
L_101c64e7: ;
    E_101c64e7: ;
    eax = 0xeu;
    edi = edi + 2u;
L_101c650a: ;
    E_101c650a: ;
    if ((int32_t)(ebp - eax) > (int32_t)arg5)
    {
        ebp = ebp - eax;
        goto L_101c64cf;
    }
L_101c6517: ;
    E_101c6517: ;
    t16 = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    t17 = xi_ld32(pnx_sp0 + (-1060));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(t16));
    if ((int32_t)t17 >= (int32_t)t16)
    {
        eax = xi_ld32(pnx_sp0 + (-1064));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-1064));
    E_101c6533: ;
        edx = 0u;
L_101c6535: ;
    E_101c6535: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) <= 0) goto L_101c6596;
    E_101c653f: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) > 0)
        {
    E_101c654b: ;
            ecx = 0u;
L_101c6552: ;
    E_101c6552: ;
            if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
                goto L_101c655d;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101c6559: ;
            if ((uint8_t)eax <= 0x9fu) goto L_101c6565;
L_101c655d: ;
    E_101c655d: ;
            if ((uint8_t)eax < 0xe0u) goto L_101c656f;
    E_101c6561: ;
            if ((uint8_t)eax > 0xffu) goto L_101c656f;
L_101c6565: ;
    E_101c6565: ;
            eax = 1u;
            ecx = ecx + 2u;
L_101c6572: ;
    E_101c6572: ;
            if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u))) goto L_101c6552;
        }
    E_101c657a: ;
        if (eax == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    E_101c6589: ;
            ecx = ecx - 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    E_101c6584: ;
            ecx = ecx - 2u;
        }
    E_101c658a: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(ecx));
        if ((int32_t)(edx + 1u) < 5)
        {
            edx = edx + 1u;
            goto L_101c6535;
        }
    }
L_101c6596: ;
    E_101c6596: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-1060)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
        edx = xi_ld32(pnx_sp0 + (-1060));
    E_101c65ab: ;
L_101c65b0: ;
    E_101c65b0: ;
        if ((int32_t)ecx <= 0) goto L_101c6601;
    E_101c65b4: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) <= 0) goto L_101c65e8;
        ecx = 0u;
L_101c65c0: ;
    E_101c65c0: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
            goto L_101c65cb;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101c65c7: ;
        if ((uint8_t)eax <= 0x9fu) goto L_101c65d3;
L_101c65cb: ;
    E_101c65cb: ;
        if ((uint8_t)eax < 0xe0u) goto L_101c65dd;
    E_101c65cf: ;
        if ((uint8_t)eax > 0xffu) goto L_101c65dd;
L_101c65d3: ;
    E_101c65d3: ;
        eax = 1u;
        ecx = ecx + 2u;
L_101c65e0: ;
    E_101c65e0: ;
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u))) goto L_101c65c0;
L_101c65e8: ;
    E_101c65e8: ;
        if (eax == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    E_101c65f6: ;
            ecx = ecx - 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    E_101c65f2: ;
            ecx = ecx - 2u;
        }
    E_101c65f7: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(ecx));
        if ((int32_t)edx < (int32_t)ecx) goto L_101c65b0;
    }
L_101c6601: ;
    E_101c6601: ;
    t18 = arg2 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(t18));
    t19 = arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    *out_eax = t19;
    *out_ecx = t18;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    { pnx_callee_eax = (*out_eax); t20 = (XiTextInputContext_displayText_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), t19, t18, &pnx_callee_eax), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_101c6620: ;
    if (eax == 0u) goto L_101c6637;
    E_101c6627: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-1068));
    *out_esi = xi_ld32(pnx_sp0 + (-1076));
    *out_edi = xi_ld32(pnx_sp0 + (-1080));
    *out_ebp = xi_ld32(pnx_sp0 + (-1072));
    *out_edx = edx;
    return 0xffffffffu;
L_101c645d: ;
    E_101c645d: ;
    if ((uint8_t)eax != 0x7fu)
    {
    E_101c6466: ;
        ecx = ecx + 1u;
    }
    else
    {
    E_101c6461: ;
        ecx = ecx + 2u;
    }
    goto L_101c6467;
L_101c64f1: ;
    E_101c64f1: ;
    if ((uint8_t)eax != 0x7fu)
    {
    E_101c64fc: ;
        t12 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
        xi_st32(pnx_sp0 + (-1084), (uint32_t)(t12));
        *out_eax = eax;
        *out_ecx = t12;
        *out_edx = edx;
        t13 = font_usgaiji_shape_find(t12, (*out_ecx), (*out_esi), (pnx_sp0_src - 0x440u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101c6506: ;
        edi = edi + 1u;
    }
    else
    {
    E_101c64f5: ;
        eax = 0u;
        edi = edi + 2u;
    }
    goto L_101c650a;
L_101c656f: ;
    E_101c656f: ;
    eax = 0u;
    ecx = ecx + 1u;
    goto L_101c6572;
L_101c65dd: ;
    E_101c65dd: ;
    eax = 0u;
    ecx = ecx + 1u;
    goto L_101c65e0;
L_101c6637: ;
    E_101c6637: ;
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
    xi_st8(XI_PTR(unsigned char *, arg2 + pnx_sp0_src - t23 - 0x41cu), (uint8_t)(0u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); xi_st32(pnx_sp0 + (-1072), (uint32_t)(xi_ld32(pnx_sp0 + (-1072)))); xi_st32(pnx_sp0 + (-1068), (uint32_t)(xi_ld32(pnx_sp0 + (-1068)))); t24 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-1084)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), (*out_edx), (pnx_sp0_src - 0x440u), out_ecx, out_edx); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = arg2 - t23;
    E_101c664e: ;
    if ((int32_t)eax <= (int32_t)arg5) goto L_101c667c;
L_101c665c: ;
    E_101c665c: ;
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    *out_eax = eax;
    t27 = XiTextInputContext_XiTextInputContext_count_display_chars(XI_CAST(struct XiTextInputContext *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), ebp);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
    E_101c6669: ;
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    { xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); xi_st32(pnx_sp0 + (-1072), (uint32_t)(xi_ld32(pnx_sp0 + (-1072)))); xi_st32(pnx_sp0 + (-1068), (uint32_t)(xi_ld32(pnx_sp0 + (-1068)))); t29 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), eax, (*out_edx), (pnx_sp0_src - 0x440u), out_ecx, out_edx); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ecx = t30;
    edx = t31;
    ebp = eax;
    eax = t29;
    E_101c6675: ;
    if ((int32_t)eax > (int32_t)arg5) goto L_101c665c;
L_101c667c: ;
    E_101c667c: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)) < 0) goto L_101c66b4;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u));
L_101c668d: ;
    E_101c668d: ;
    t32 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax));
    if ((uint8_t)t32 != 0x7fu) goto L_101c66a1;
    E_101c6693: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u)) < 100)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
        goto L_101c66a1;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    E_101c669c: ;
    if ((int8_t)ecx < 120) goto L_101c66a6;
L_101c66a1: ;
    E_101c66a1: ;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_101c668d;
    }
    E_101c66a4: ;
L_101c66b4: ;
    E_101c66b4: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(0x64u));
L_101c66bb: ;
    E_101c66bb: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-1064)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u)))
    {
        ecx = ebp;
        goto L_101c66f8;
    }
    ecx = ebp;
    E_101c66cf: ;
    xi_st8(XI_PTR(unsigned char *, arg3 + 2u), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 3u), (uint8_t)(0xfeu));
    t33 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    edi = arg3 + 4u;
    ecx = t33 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t33 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-1068));
    *out_esi = xi_ld32(pnx_sp0 + (-1076));
    *out_edi = xi_ld32(pnx_sp0 + (-1080));
    *out_ebp = xi_ld32(pnx_sp0 + (-1072));
    *out_edx = t33;
    return ebp + 4u;
L_101c66a6: ;
    E_101c66a6: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u))));
    if ((int32_t)eax >= 0) goto L_101c66bb;
    goto L_101c66b4;
L_101c66f8: ;
    E_101c66f8: ;
    t34 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    edi = arg3 + 2u;
    ecx = t34 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t34 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t35 = xi_ld32(pnx_sp0 + (-1080));
    xi_st8(XI_PTR(unsigned char *, arg3 + ebp + 2u), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1068));
    *out_esi = xi_ld32(pnx_sp0 + (-1076));
    *out_edi = t35;
    *out_ebp = xi_ld32(pnx_sp0 + (-1072));
    *out_edx = arg3;
    return ebp + 2u;
}
