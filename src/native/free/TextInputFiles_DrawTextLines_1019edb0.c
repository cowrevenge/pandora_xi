/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019edb0 */
#define XI_TYPED
#include "TextInputFiles_DrawTextLines_1019edb0.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_a_1019e290.h"
#include "text_input_get_char_width_1019ed30.h"
#include "text_input_scale_y_1019ed50.h"

/* not converted yet: TextInputFiles_DrawTextLines_step_ExtraDraw */
#ifdef XI_JUDGE32
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_1019e550.h"
#ifdef XI_STACK
#define TextInputFiles_DrawTextLines_step_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) (TextInputFiles_DrawTextLines_step_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a25), (a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36))
#else
#define TextInputFiles_DrawTextLines_step_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) (TextInputFiles_DrawTextLines_step_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a25), (a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36))
#endif
#else
extern void TextInputFiles_DrawTextLines_step_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_DrawTextLines_step_ExtraDraw(sp, ...) (TextInputFiles_DrawTextLines_step_ExtraDraw)(__VA_ARGS__)
#endif
uint32_t TextInputFiles_DrawTextLines(uint32_t pnx_entry, struct o_1019edb0_1 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uint32_t arg2, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_1019edb0_1 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n18364 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    uintptr_t l_64;
    uintptr_t l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    uintptr_t l_4c;
    struct o_10010020_4 l_48;
    uintptr_t l_44;
    struct o_n18364 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_4c;
            in_esi = l_48.f_0;
            loc_44 = l_44;
            *out_edi = l_4c;
            *out_esi = l_48.f_0;
            goto E_1019edd1;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019eddb;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019edeb;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019edfa;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee0f;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee16;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee40;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1019ee5f;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee7b;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee82;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ee8b;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_1019eea2;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019eeba;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019eebf;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019eed3;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_60 = l_60;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019eeda;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ef0b;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ef27;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ef2c;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ef3e;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44;
            goto E_1019ef40;
        default:
            break;
    }
    l_48.f_0 = in_esi;
    l_4c = in_edi;
    t1 = arg_0xc;
    l_44 = t1;
    t2 = ((struct o_10064440_0 *)arg_0xc)->f_0;
    arg_0xc = 0u;
    if (((uint8_t)t2) == 0u)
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
    E_1019edd1:;
        l_50.f_0 = in_ebx;
        l_54.f_0 = in_ebp;
        eax = 0u;
        edi = 0u;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
    L_1019eddb:;
    E_1019eddb:;
        if (((int32_t)arg_0xc) >= ((int32_t)arg5))
        {
            goto L_1019ef3e;
        }
        ecx = arg_0xc;
    E_1019edeb:;
        if (((struct o_10064440_0 *)loc_44)->f_0 != 0xdu)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)loc_44)->f_0;
            goto L_1019eeba;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10064440_0 *)loc_44)->f_0;
        edx = (uintptr_t)((struct o_10064440_0 *)loc_44);
    E_1019edfa:;
        t3 = ((struct o_1003e640_0 *)edx)->f_1;
        l_40.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
        l_58.f_0 = arg4;
        if (((uint8_t)t3) != 0xau)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_40.a_0[0];
            ecx = self->f_4c;
            goto L_1019ee7b;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | l_40.a_0[0];
        ecx = self->f_4c;
    E_1019ee0f:;
        if (((uint8_t)eax) != 9u)
        {
            eax = self->f_50;
        E_1019ee40:;
            l_5c.f_0 = (uintptr_t)(&l_40);
            l_60 = eax;
            l_64 = ecx;
            l_68.f_0 = edi;
            t7 = (uint32_t)text_input_scale_y((struct o_1019ed50_0 *)self, edi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            l_68.f_0 = (uint32_t)(arg2 + t7);
            l_6c.f_0 = arg1;
            (XI_AT(-112) TextInputFiles_DrawTextLines_step_ExtraDraw_a(0u, (uintptr_t)(&self->p_4), l_60, (struct o_1006b630_0 *)(&l_40), arg4, arg2 + t7, l_64, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), arg1, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg1, xi_as_f32((uint32_t)l_64), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        else
        {
            eax = self->f_50;
        E_1019ee16:;
            l_5c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
            l_60 = eax;
            l_64 = ecx;
            l_68.f_0 = edi;
            *out_edx = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
            t4 = (uint32_t)text_input_scale_y((struct o_1019ed50_0 *)self, edi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t5 = (*out_edx);
            l_68.f_0 = (uint32_t)(arg2 + t4);
            t6 = text_input_get_char_width((struct o_1019ed10_0 *)self, arg2 + t4, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu);
            l_6c.f_0 = (uint32_t)((uint32_t)arg1 + t6);
            {
                pnx_callee_eax = reg_eax;
                (TextInputFiles_DrawTextLines_step_ExtraDraw(-112, 0x0u, (uintptr_t)(&self->p_4), l_60, (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1])), arg4, l_68.f_0, l_64, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), arg1, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)arg1 + t6, xi_as_f32((uint32_t)l_64), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
        }
    E_1019ee5f:;
        t8 = (uint32_t)arg_0xc + 1u;
        t9 = l_44;
        arg_0xc = t8;
        l_44 = (uint32_t)((uint32_t)t9 + 1u);
        eax = 0u;
        edi = (uint32_t)edi + 0xeu;
        loc_44 = (uint32_t)t9 + 1u;
        loc_48 = l_48.f_0;
        loc_4c = l_4c;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
    L_1019ef2c:;
    E_1019ef2c:;
        l_44 = (uintptr_t)((((struct o_10004f10_v370 *)loc_44) + (1)));
        if (((struct o_10004f10_v370 *)loc_44)[1].f_0 != 0u)
        {
            loc_44 = (uintptr_t)((((struct o_10004f10_v370 *)loc_44) + (1)));
            goto L_1019eddb;
        }
        loc_44 = (uintptr_t)((((struct o_10004f10_v370 *)loc_44) + (1)));
    L_1019ef3e:;
    E_1019ef3e:;
        ebx = loc_50;
        ebp = loc_54;
    }
E_1019ef40:;
    *out_ebx = ebx;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = ebp;
    return ((loc_44 != 0) * 2u) - 1u;
L_1019ee7b:;
E_1019ee7b:;
    if (((uint8_t)eax) != 9u)
    {
        eax = self->f_50;
        goto L_1019ee8b;
    }
    eax = self->f_50;
E_1019ee82:;
    l_5c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
    l_60 = eax;
    l_64 = ecx;
    edx = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
    loc_60 = eax;
    loc_64 = ecx;
L_1019eeda:;
E_1019eeda:;
    l_68.f_0 = edi;
    *out_edx = edx;
    t13 = (uint32_t)text_input_scale_y((struct o_1019ed50_0 *)self, edi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t14 = (*out_edx);
    l_68.f_0 = (uint32_t)(arg2 + t13);
    t15 = text_input_get_char_width((struct o_1019ed10_0 *)self, arg2 + t13, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu);
    l_6c.f_0 = (uint32_t)((uint32_t)arg1 + t15);
    {
        pnx_callee_eax = reg_eax;
        (TextInputFiles_DrawTextLines_step_ExtraDraw(-112, 0x0u, (uintptr_t)(&self->p_4), l_60, (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1])), arg4, l_68.f_0, l_64, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), arg1, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)arg1 + t15, xi_as_f32((uint32_t)l_64), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t16 = (uint32_t)arg_0xc + 1u;
    arg_0xc = t16;
    eax = 0u;
    edi = (uint32_t)edi + 0xeu;
    loc_44 = l_44;
    loc_48 = l_48.f_0;
    loc_4c = l_4c;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    goto L_1019ef2c;
L_1019ee8b:;
E_1019ee8b:;
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60 = eax;
    l_64 = ecx;
    l_68.f_0 = edi;
    t10 = (uint32_t)text_input_scale_y((struct o_1019ed50_0 *)self, edi, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_68.f_0 = (uint32_t)(arg2 + t10);
    l_6c.f_0 = arg1;
    eax = arg2 + t10;
    edx = arg1;
    loc_68 = arg2 + t10;
L_1019eea2:;
E_1019eea2:;
    (XI_AT(-112) TextInputFiles_DrawTextLines_step_ExtraDraw_a(0u, (uintptr_t)(&self->p_4), l_60, (struct o_1006b630_0 *)(&l_40), l_58.f_0, loc_68, l_64, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg1, xi_as_f32((uint32_t)l_64), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (uint32_t)arg_0xc + 1u;
    arg_0xc = t19;
    eax = 0u;
    edi = (uint32_t)edi + 0xeu;
    loc_44 = l_44;
    loc_48 = l_48.f_0;
    loc_4c = l_4c;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    goto L_1019ef2c;
L_1019eeba:;
E_1019eeba:;
    if (((uint8_t)ecx) != 0xau)
    {
        goto L_1019ef27;
    }
E_1019eebf:;
    t11 = self->f_50;
    t12 = self->f_4c;
    l_40.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    l_58.f_0 = arg4;
    if (l_40.a_0[0] != 9u)
    {
        ecx = t11;
        edx = t12;
        goto L_1019ef0b;
    }
    ecx = t11;
    edx = t12;
E_1019eed3:;
    l_5c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
    l_60 = ecx;
    l_64 = edx;
    eax = (uintptr_t)(((struct x_menu_conf1 *)&l_40.a_0[1]));
    loc_60 = ecx;
    loc_64 = edx;
    goto L_1019eeda;
L_1019ef0b:;
E_1019ef0b:;
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60 = ecx;
    l_64 = edx;
    l_68.f_0 = edi;
    *out_edx = edx;
    t17 = (uint32_t)text_input_scale_y((struct o_1019ed50_0 *)self, edi, (uintptr_t)(&l_40), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t18 = (*out_edx);
    l_68.f_0 = (uint32_t)(arg2 + t17);
    l_6c.f_0 = arg1;
    eax = arg1;
    edx = t18;
    loc_68 = arg2 + t17;
    goto L_1019eea2;
L_1019ef27:;
E_1019ef27:;
    l_40.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)ecx);
    eax = (uint32_t)eax + 1u;
    goto L_1019ef2c;
    return 0u;
}

#undef TextInputFiles_DrawTextLines_step_ExtraDraw
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DrawTextLines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a21) TextInputFiles_DrawTextLines(((a0) == 0x1019edd1u ? 1u : (a0) == 0x1019eddbu ? 2u : (a0) == 0x1019edebu ? 3u : (a0) == 0x1019edfau ? 4u : (a0) == 0x1019ee0fu ? 5u : (a0) == 0x1019ee16u ? 6u : (a0) == 0x1019ee40u ? 7u : (a0) == 0x1019ee5fu ? 8u : (a0) == 0x1019ee7bu ? 9u : (a0) == 0x1019ee82u ? 10u : (a0) == 0x1019ee8bu ? 11u : (a0) == 0x1019eea2u ? 12u : (a0) == 0x1019eebau ? 13u : (a0) == 0x1019eebfu ? 14u : (a0) == 0x1019eed3u ? 15u : (a0) == 0x1019eedau ? 16u : (a0) == 0x1019ef0bu ? 17u : (a0) == 0x1019ef27u ? 18u : (a0) == 0x1019ef2cu ? 19u : (a0) == 0x1019ef3eu ? 20u : (a0) == 0x1019ef40u ? 21u : 0u), (struct o_1019edb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (struct o_1019edb0_1 *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
