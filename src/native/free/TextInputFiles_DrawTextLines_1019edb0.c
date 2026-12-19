/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019edb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DrawTextLines_1019edb0.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_1019e550.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_a_1019e290.h"
#include "text_input_get_char_width_1019ed30.h"
#include "text_input_scale_y_1019ed50.h"

uint32_t TextInputFiles_DrawTextLines(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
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
    uint32_t t3;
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
    case 0x1019edd1u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1019edd1;
    case 0x1019eddbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019eddb;
    case 0x1019edebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019edeb;
    case 0x1019edfau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019edfa;
    case 0x1019ee0fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee0f;
    case 0x1019ee16u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee16;
    case 0x1019ee40u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee40;
    case 0x1019ee5fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019ee5f;
    case 0x1019ee7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee7b;
    case 0x1019ee82u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee82;
    case 0x1019ee8bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ee8b;
    case 0x1019eea2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1019eea2;
    case 0x1019eebau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019eeba;
    case 0x1019eebfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019eebf;
    case 0x1019eed3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019eed3;
    case 0x1019eedau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019eeda;
    case 0x1019ef0bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ef0b;
    case 0x1019ef27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ef27;
    case 0x1019ef2cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ef2c;
    case 0x1019ef3eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ef3e;
    case 0x1019ef40u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019ef40;
    default: break;
    }
E_1019edb0:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
    arg_0xc = (uint32_t)(0u);
    if ((uint8_t)t2 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_44 = t1;
    }
    else
    {
        loc_44 = t1;
E_1019edd1:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
        eax = 0u;
        edi = 0u;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
L_1019eddb: ;
E_1019eddb:
        if ((int32_t)arg_0xc >= (int32_t)arg5) goto L_1019ef3e;
        ecx = arg_0xc;
E_1019edeb:
        if (xi_ld8(XI_PTR(unsigned char *, loc_44) + (0)) != 0xdu)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_44) + (0));
            goto L_1019eeba;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_44) + (0));
        edx = loc_44;
E_1019edfa:
        t3 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
        if ((uint8_t)t3 != 0xau)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-64));
            ecx = xi_ld32(self + (76));
            goto L_1019ee7b;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-64));
        ecx = xi_ld32(self + (76));
E_1019ee0f:
        if ((uint8_t)eax != 9u)
        {
            eax = xi_ld32(self + (80));
E_1019ee40:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-100)));
    t7 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + t7));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-84)));
            TextInputFiles_DrawTextLines_step_ExtraDraw_a(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(self + 4u), arg1, arg2 + t7, xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), arg4, in_df, ebp, ebx, edi, arg1, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, arg1, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
        else
        {
            eax = xi_ld32(self + (80));
E_1019ee16:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63));
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t4 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + t4));
    t6 = (uint32_t)(uintptr_t)((text_input_get_char_width((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2 + t4, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1 + t6));
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-84)));
            (TextInputFiles_DrawTextLines_step_ExtraDraw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(self + 4u), arg1 + t6, xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-63)), arg4, in_df, ebp, ebx, edi, arg1, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, arg1 + t6, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
E_1019ee5f:
        t8 = arg_0xc + 1u;
        t9 = xi_ld32(pnx_sp0 + (-68));
        arg_0xc = (uint32_t)(t8);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t9 + 1u));
        eax = 0u;
        edi = edi + 0xeu;
        loc_44 = t9 + 1u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
L_1019ef2c: ;
E_1019ef2c:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 1u));
        if (xi_ld8(XI_PTR(unsigned char *, loc_44) + (1)) != 0u)
        {
            loc_44 = loc_44 + 1u;
            goto L_1019eddb;
        }
        loc_44 = loc_44 + 1u;
L_1019ef3e: ;
E_1019ef3e:
        ebx = loc_50;
        ebp = loc_54;
    }
E_1019ef40:
    *out_ebx = ebx;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = ebp;
    return (loc_44 != 0u) * 2u - 1u;
L_1019ee7b: ;
E_1019ee7b:
    if ((uint8_t)eax != 9u)
    {
        eax = xi_ld32(self + (80));
        goto L_1019ee8b;
    }
    eax = xi_ld32(self + (80));
E_1019ee82:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63));
    loc_60 = eax;
    loc_64 = ecx;
L_1019eeda: ;
E_1019eeda:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t13 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + t13));
    t15 = (uint32_t)(uintptr_t)((text_input_get_char_width((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2 + t13, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1 + t15));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-84)));
    (TextInputFiles_DrawTextLines_step_ExtraDraw(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(self + 4u), arg1 + t15, xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-63)), arg4, in_df, ebp, ebx, edi, arg1, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, arg1 + t15, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = arg_0xc + 1u;
    arg_0xc = (uint32_t)(t16);
    eax = 0u;
    edi = edi + 0xeu;
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_1019ef2c;
L_1019ee8b: ;
E_1019ee8b:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t10 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + t10));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    eax = arg2 + t10;
    edx = arg1;
    loc_68 = arg2 + t10;
L_1019eea2: ;
E_1019eea2:
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-84)));
    TextInputFiles_DrawTextLines_step_ExtraDraw_a(0u, XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(self + 4u), arg1, loc_68, xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-88)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, arg1, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = arg_0xc + 1u;
    arg_0xc = (uint32_t)(t19);
    eax = 0u;
    edi = edi + 0xeu;
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_1019ef2c;
L_1019eeba: ;
E_1019eeba:
    if ((uint8_t)ecx != 0xau) goto L_1019ef27;
E_1019eebf:
    t11 = xi_ld32(self + (80));
    t12 = xi_ld32(self + (76));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
    if (xi_ld8(pnx_sp0 + (-64)) != 9u)
    {
        ecx = t11;
        edx = t12;
        goto L_1019ef0b;
    }
    ecx = t11;
    edx = t12;
E_1019eed3:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edx));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63));
    loc_60 = ecx;
    loc_64 = edx;
    goto L_1019eeda;
L_1019ef0b: ;
E_1019ef0b:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t17 = (uint32_t)(uintptr_t)((text_input_scale_y((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2 + t17));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    eax = arg1;
    edx = t18;
    loc_68 = arg2 + t17;
    goto L_1019eea2;
L_1019ef27: ;
E_1019ef27:
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint8_t)((uint8_t)ecx));
    eax = eax + 1u;
    goto L_1019ef2c;
    return eax;
}
