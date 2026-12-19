/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_GetSlotForEntry_101e2040.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "YkWndCombine_do_GetSlotForEntry_inner_step_100fe7d0.h"
#include "YkWndCombine_do_GetSlotForEntry_inner_step_a_100fe770.h"
#include "item_info_format_imbue_puzzle_line_shared_step_b_100fe320.h"

uint32_t YkWndCombine_do_GetSlotForEntry(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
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
    case 0x101e2064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101e2064;
    case 0x101e2073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_38 = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); goto E_101e2073;
    case 0x101e2084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e2084;
    case 0x101e2088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e2088;
    case 0x101e2096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e2096;
    case 0x101e20aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e20aa;
    case 0x101e20b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e20b5;
    case 0x101e20c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e20c5;
    case 0x101e20deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e20de;
    case 0x101e20ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e20eb;
    case 0x101e2101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2101;
    case 0x101e2117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2117;
    case 0x101e212du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e212d;
    case 0x101e2131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2131;
    case 0x101e2140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2140;
    case 0x101e2145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2145;
    case 0x101e2146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2146;
    case 0x101e214cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e214c;
    case 0x101e2151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e2151;
    case 0x101e216du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e216d;
    case 0x101e218au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e218a;
    case 0x101e218fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e218f;
    case 0x101e2197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e2197;
    case 0x101e219du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e219d;
    case 0x101e21a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e21a2;
    case 0x101e21b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e21b1;
    case 0x101e21b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e21b5;
    case 0x101e21cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101e21ca;
    case 0x101e21ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101e21cc;
    case 0x101e2231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2231;
    case 0x101e2238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2238;
    case 0x101e2242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2242;
    case 0x101e2249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2249;
    case 0x101e224fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e224f;
    case 0x101e2254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2254;
    case 0x101e225du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e225d;
    case 0x101e2262u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2262;
    case 0x101e2263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2263;
    case 0x101e2269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2269;
    case 0x101e2285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2285;
    case 0x101e2289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2289;
    case 0x101e2292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e2292;
    case 0x101e22b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e22b8;
    case 0x101e22e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e22e5;
    default: break;
    }
E_101e2040:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) + 0x18u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    if (t1 != 0u)
    {
        ecx = t1;
        edx = t1;
        loc_38 = t1;
        goto L_101e2073;
    }
E_101e2064:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
L_101e2073: ;
E_101e2073:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 6u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = in_esi;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_40 = 1u;
    loc_48 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 6u);
L_101e2088: ;
E_101e2088:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    if ((int32_t)ecx <= 0) goto L_101e216d;
    eax = 0u;
    loc_3c = 0u;
L_101e2096: ;
E_101e2096:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-88)));
    t2 = (FaqHelp_GetSlotForEntry(arg_0x4, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        esi = t2;
        goto L_101e21b5;
    }
    eax = t2;
    edx = t3;
    esi = t2;
E_101e20aa:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (8)) != 0u) goto L_101e21b5;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (8));
E_101e20b5:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-72))) + (0))) goto L_101e21b5;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_101e20c5:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint16_t)eax));
    *out_eax = (uint16_t)eax;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t5 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t4), (uint16_t)eax, eax, t4, edi, edx, esi, edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t7;
        goto L_101e21b5;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_101e20de:
    if (esi + 0x10u == 0u) goto L_101e2131;
    ebp = esi + 0x10u;
    edi = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
E_101e20eb:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    t8 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t8));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t9 = (item_info_format_imbue_puzzle_line_shared_step_b(t8, edi, ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        edx = t11;
        goto L_101e21b1;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101e2101:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    t12 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t12));
    *out_eax = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t13 = (YkWndCombine_do_GetSlotForEntry_inner_step_a(t12, edi, ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        edx = t15;
        goto L_101e21b1;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101e2117:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    t16 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t17 = (YkWndCombine_do_GetSlotForEntry_inner_step(t16, edi, ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        edx = t18;
        goto L_101e21b1;
    }
    edx = t18;
E_101e212d:
    ebx = xi_ld32(pnx_sp0 + (-68));
L_101e2131: ;
E_101e2131:
    eax = ebx + 0x1au;
    ecx = 9u;
    edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    edi = 0u;
L_101e2140: ;
E_101e2140:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)edx)
    {
E_101e2145:
        edi = edi + 1u;
    }
E_101e2146:
    if (ecx != 1u)
    {
        eax = eax + 2u;
        ecx = ecx - 1u;
        goto L_101e2140;
    }
    ecx = ecx - 1u;
E_101e214c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) <= edi) goto L_101e21b5;
E_101e2151:
    t19 = xi_ld32(pnx_sp0 + (-72));
    xi_st16(XI_PTR(unsigned char *, t19) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
    t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    t21 = xi_ld32(pnx_sp0 + (-64));
    xi_st16(XI_PTR(unsigned char *, t19) + (20), (uint16_t)((uint16_t)t20));
    xi_st8(XI_PTR(unsigned char *, ebx + t21 + 0x36u), (uint8_t)(1u));
    ecx = (ecx & 0xffff0000u) | t20;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_101e216d: ;
E_101e216d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 + 1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48 + 2u));
    if ((int32_t)(loc_40 + 1u) < 10)
    {
        edx = loc_48 + 2u;
        loc_40 = loc_40 + 1u;
        loc_48 = loc_48 + 2u;
        goto L_101e2084;
    }
E_101e218a:
    eax = 1u;
L_101e218f: ;
E_101e218f:
    if (xi_ld8(XI_PTR(unsigned char *, eax + ebx + 0x36u)) == 0u) goto L_101e219d;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + ebx + 0x36u));
E_101e2197:
    if ((int32_t)(eax + 1u) < 10)
    {
        eax = eax + 1u;
        goto L_101e218f;
    }
    eax = eax + 1u;
L_101e219d: ;
E_101e219d:
    if (eax == 0xau) goto L_101e21cc;
E_101e21a2:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return 2u;
L_101e2084: ;
E_101e2084:
    ecx = loc_38;
    goto L_101e2088;
L_101e21b1: ;
E_101e21b1:
    ebx = xi_ld32(pnx_sp0 + (-68));
L_101e21b5: ;
E_101e21b5:
    t22 = xi_ld32(pnx_sp0 + (-60)) + 1u;
    t23 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
    if ((int32_t)(t23 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-56)))
    {
        eax = t22;
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_3c = t22;
        goto L_101e2096;
    }
    ecx = xi_ld32(pnx_sp0 + (-56));
E_101e21ca:
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    goto L_101e216d;
L_101e21cc: ;
E_101e21cc:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st16(pnx_sp0 + (-44), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-52), (uint16_t)(0x101u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    arg_0x4 = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-50)));
    edx = 2u;
    ebp = 4u;
    edi = ebx + 0x1cu;
    loc_14 = t25;
    loc_28 = t24;
L_101e2231: ;
E_101e2231:
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (-20)) != 0u)
    {
E_101e2238:
        eax = 2u;
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
L_101e2242: ;
E_101e2242:
        if (xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)))) == (uint16_t)esi) goto L_101e2285;
E_101e2249:
        if ((int32_t)(eax + 1u) < 10)
        {
            eax = eax + 1u;
            goto L_101e2242;
        }
        eax = eax + 1u;
E_101e224f:
        if ((int32_t)edx >= 10)
        {
            ebx = 0u;
        }
        else
        {
E_101e2254:
            eax = 0xau - edx;
            ecx = edi;
            ebx = 0u;
L_101e225d: ;
E_101e225d:
            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == (uint16_t)esi)
            {
E_101e2262:
                ebx = ebx + 1u;
            }
E_101e2263:
            if (eax != 1u)
            {
                eax = eax - 1u;
                ecx = ecx + 2u;
                goto L_101e225d;
            }
            eax = eax - 1u;
        }
E_101e2269:
        t26 = xi_ld16(XI_PTR(unsigned char *, edi) + (-20));
        xi_st16(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint16_t)((uint16_t)esi));
        xi_st16(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint16_t)((uint16_t)t26));
        t27 = arg_0x4;
        xi_st8(XI_PTR(unsigned char *, t27) + (0), (uint8_t)((uint8_t)ebx));
        arg_0x4 = (uint32_t)(t27 + 1u);
        ebp = ebp + 2u;
L_101e2285: ;
E_101e2285:
        ebx = loc_44;
    }
E_101e2289:
    if ((int32_t)(edx + 1u) < 10)
    {
        edx = edx + 1u;
        edi = edi + 2u;
        goto L_101e2231;
    }
    edx = edx + 1u;
E_101e2292:
    t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st16(XI_PTR(unsigned char *, t28) + (12), (uint16_t)(loc_14 >> 0x10u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (0), (uint8_t)((uint8_t)(loc_28 >> 0x10u)));
    eax = 0xeu;
    ecx = 0u;
L_101e22b8: ;
E_101e22b8:
    t29 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t30 = xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-30))));
    arg_0x4 = (uint32_t)(eax);
    xi_st16(XI_PTR(unsigned char *, eax + t29), (uint16_t)((uint16_t)t30));
    t31 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-50))));
    xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 1u), (uint8_t)((uint8_t)t31));
    xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 0x22u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-50))))));
    if ((int32_t)(arg_0x4 + 2u) < 30)
    {
        eax = arg_0x4 + 2u;
        ecx = ecx + 1u;
        ebp = (ebp & 0xffff0000u) | t30;
        goto L_101e22b8;
    }
E_101e22e5:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return 0u;
    return eax;
}
