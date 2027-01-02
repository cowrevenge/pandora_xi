/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e0a0 */
#define XI_TYPED
#include "TexObj_Upload_inner_step_1001e0a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void TexObj_Upload_inner_step(uint32_t pnx_entry, struct o_1001e0a0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct x_menu_conf1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6146 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10001520_v178 *l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct x_menu_conf1 *l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct x_menu_conf1 *l_28;
    struct x_menu_conf1 *l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
#endif
    double d14;
    double d15;
    double d19;
    double d23;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t3;
    struct o_10001520_v178 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_1001e0d9;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e0f7;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e0fb;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e10b;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e12d;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e135;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e1cb;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e219;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e220;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e259;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e265;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_54.f_0;
            goto E_1001e280;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_ebp = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_48.f_0;
            *out_edi = l_4c.f_0;
            goto E_1001e282;
        default:
            break;
    }
    t1 = (uint32_t)((int16_t)self->f_34);
    t2 = (uint32_t)((int16_t)self->f_36);
    t3 = ((struct o_1001e0a0_12 *)arg_0x4)->f_20;
    t4 = ((struct o_1001e0a0_13 *)arg_0x8)->f_4;
    t5 = ((uint32_t)t2 * (uint32_t)t1) - 1u;
    if (t2 == 0)
    {
        edx = t5;
    }
    else
    {
        eax = t1;
        edx = t5;
        ebp = t3;
        edi = t2;
        loc_14 = t1;
        loc_c = t3;
        loc_44 = (uintptr_t)t4;
        loc_10 = t5;
    E_1001e0d9:;
        ecx = (uint32_t)eax - (uint32_t)ebp;
        ebx = ebp;
        esi = -(uint32_t)eax;
        loc_34 = ebp;
        loc_38 = -(uint32_t)eax;
        loc_2c = (uint32_t)eax - (uint32_t)ebp;
        loc_30 = edi;
    L_1001e0fb:;
    E_1001e0fb:;
        if (eax != 0)
        {
            ecx = ((uint32_t)ebx + (uint32_t)ecx) & (uint32_t)edx;
            edi = (uint32_t)esi & (uint32_t)edx;
        E_1001e10b:;
            edx = (uint32_t)ebp + (uint32_t)ecx;
            ebx = (uint32_t)ebp + (uint32_t)edi;
            esi = 0xffffffffu;
            loc_28 = (uint32_t)ebp + (uint32_t)edi;
            loc_24 = (uint32_t)ebp + (uint32_t)ecx;
            loc_3c = (uint32_t)ebp + (uint32_t)ecx;
            ebp = (uint32_t)ebp + (uint32_t)ecx;
            loc_40 = 0xffffffffu;
            loc_20 = (uint32_t)edi - (uint32_t)ecx;
        L_1001e135:;
        E_1001e135:;
            t6 = ((uint8_t *)ebp)[(int32_t)((uint32_t)esi & ((uint32_t)eax - 1u))];
            t7 = ((uint8_t *)ebp)[(int32_t)(((uint32_t)esi + 2u) & ((uint32_t)eax - 1u))];
            t8 = ((uint8_t *)ebx)[(int32_t)((uint32_t)esi & ((uint32_t)eax - 1u))];
            arg_0x8 = t8;
            t9 = ((uint8_t *)ebx)[(int32_t)(((uint32_t)esi + 2u) & ((uint32_t)eax - 1u))];
            arg_0x4 = t9;
            t10 = (((((((uint8_t *)edx)[(int32_t)((uint32_t)loc_20)] * 2u) - ((*((uint8_t *)edx)) * 2u)) - t7) - t6) + ((uint32_t)arg_0x4)) + ((uint32_t)arg_0x8);
            t11 = ((uint8_t *)loc_34)[(int32_t)(((uint32_t)esi + 2u) & ((uint32_t)eax - 1u))];
            t12 = (((uint8_t *)loc_34)[(int32_t)((uint32_t)esi & ((uint32_t)eax - 1u))] * 2u) - (t11 * 2u);
            t13 = (((t12 + ((uint32_t)arg_0x8)) - t7) - ((uint32_t)arg_0x4)) + t6;
            arg_0x4 = t13;
            if ((((t10 * t10) + ((uint32_t)t13 * (uint32_t)t13)) + 0xfe01u) == 0u)
            {
                ebx = (uintptr_t)((uint8_t *)loc_34);
            E_1001e219:;
                ecx = 0x80u;
                esi = 0u;
                edi = 0u;
            }
            else
            {
                eax = ((t10 * t10) + ((uint32_t)t13 * (uint32_t)t13)) + 0xfe01u;
                ecx = t10 * t10;
                edx = (uint32_t)t13 * (uint32_t)t13;
                ebx = (uintptr_t)((uint8_t *)loc_34);
                loc_18 = t10;
            E_1001e1cb:;
                *out_ecx = ecx;
                *out_edx = edx;
                d14 = xi_fr(pnx_fcw, ((double)((int32_t)loc_18)) * xi_fr(pnx_fcw, ((double)g_1032a34c) / xi_fr(pnx_fcw, sqrt((double)((int64_t)cow_i64((uint32_t)eax, 0u))))));
                d15 = xi_fr(pnx_fcw, ((double)g_1032a34c) / xi_fr(pnx_fcw, sqrt((double)((int64_t)cow_i64((uint32_t)eax, 0u)))));
                xi_fpush(pnx_st, pnx_top, d14);
                t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t17 = (*out_ecx);
                t18 = (uint32_t)(*out_edx);
                *out_ecx = t17;
                *out_edx = t18;
                d19 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d15);
                xi_fpush(pnx_st, pnx_top, d19);
                t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t21 = (*out_ecx);
                t22 = (uint32_t)(*out_edx);
                d23 = xi_fr(pnx_fcw, d15 * ((double)g_1032a348));
                xi_fpush(pnx_st, pnx_top, d23);
                t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                ecx = 0x80u - t24;
                esi = t16 + 0x80u;
                edi = t20 + 0x80u;
            }
        E_1001e220:;
            t25 = ((((uint32_t)esi << 8u) | (uint32_t)edi) << 8u) | (uint32_t)ecx;
            *((uint32_t *)loc_44) = t25;
            if ((loc_40 + 2u) < (uint32_t)loc_14)
            {
                eax = loc_14;
                edx = loc_3c + 1u;
                esi = loc_40 + 1u;
                loc_44 = (uintptr_t)(((uint32_t *)loc_44) + (1));
                loc_3c = loc_3c + 1u;
                loc_40 = loc_40 + 1u;
                goto L_1001e12d;
            }
            eax = loc_14;
            loc_44 = (uintptr_t)(((uint32_t *)loc_44) + (1));
        E_1001e259:;
            edx = loc_10;
            ebp = loc_c;
            esi = loc_38;
        }
    E_1001e265:;
        if (loc_30 != 1u)
        {
            loc_34 = (uint32_t)eax + (uint32_t)ebx;
            ebx = (uint32_t)eax + (uint32_t)ebx;
            loc_38 = (uint32_t)eax + (uint32_t)esi;
            esi = (uint32_t)eax + (uint32_t)esi;
            loc_30 = (uint32_t)loc_30 - 1u;
            goto L_1001e0f7;
        }
    E_1001e280:;
    }
E_1001e282:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_1001e0f7:;
E_1001e0f7:;
    ecx = loc_2c;
    goto L_1001e0fb;
L_1001e12d:;
E_1001e12d:;
    ebx = (uintptr_t)((struct x_menu_conf1 *)loc_28);
    ebp = (uintptr_t)((struct x_menu_conf1 *)loc_24);
    goto L_1001e135;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexObj_Upload_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) TexObj_Upload_inner_step(((a0) == 0x1001e0d9u ? 1u : (a0) == 0x1001e0f7u ? 2u : (a0) == 0x1001e0fbu ? 3u : (a0) == 0x1001e10bu ? 4u : (a0) == 0x1001e12du ? 5u : (a0) == 0x1001e135u ? 6u : (a0) == 0x1001e1cbu ? 7u : (a0) == 0x1001e219u ? 8u : (a0) == 0x1001e220u ? 9u : (a0) == 0x1001e259u ? 10u : (a0) == 0x1001e265u ? 11u : (a0) == 0x1001e280u ? 12u : (a0) == 0x1001e282u ? 13u : 0u), (struct o_1001e0a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
