/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c63ee */
#define XI_TYPED
#include "png_combine_row_102c63ee.h"

/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
void png_combine_row(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, struct x_menu_conf1 *machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xb, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c640a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6428;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6430;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6442;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6449;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c644e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6465;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6468;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6470;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6478;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c647b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6485;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c648b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c648e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6493;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6498;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64ae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64ba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64c8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64d3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64d6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c64de;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6500;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6505;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c650c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c650f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6515;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c651e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6521;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6526;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c652b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c653f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6553;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6565;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6570;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6573;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c657b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c659b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65a0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65a7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65aa;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65b0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65b9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65bc;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65c1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65c6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65da;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65ee;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c65fd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6604;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6607;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c660f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c662f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6634;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c663b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c663e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6644;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c664d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6650;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102c6655;
        default:
            break;
    }
    if (arg3 != 0xffu)
    {
        eax = (uintptr_t)((struct o_102c63ee_12 *)arg_0x4);
        ecx = ((struct o_102c63ee_12 *)arg_0x4)->f_10b;
    E_102c6430:;
        if (ecx == 1u)
        {
            esi = ((struct o_102c63ee_v530 *)eax)->f_ec;
            edi = arg_0x8;
        E_102c65c6:;
            t28 = ((struct o_102c63ee_v532 *)eax)->f_72;
            t29 = ((struct o_102c63ee_v532 *)eax)->f_c8;
            arg_0x8 = 0x80u;
            if (!(t28 & 1u))
            {
                ecx = t29;
                esi = (uint32_t)esi + 1u;
            E_102c65ee:;
                t31 = l_10;
                t32 = l_c.f_0;
                arg_0x4 = 7u;
                loc_10 = 0u;
                loc_c = 0xffffffffu;
            }
            else
            {
                ecx = t29;
                esi = (uint32_t)esi + 1u;
            E_102c65da:;
                t30 = (uintptr_t)((struct o_102c63ee_12 *)arg_0x4);
                arg_0x4 = 0u;
                loc_10 = 7u;
                loc_c = 1u;
            }
        E_102c65fd:;
            if (ecx != 0)
            {
                edx = arg_0x4;
            E_102c6604:;
                loc_8 = ecx;
            L_102c6607:;
            E_102c6607:;
                t33 = arg_0x8;
                if (((uint32_t)t33 & arg3) != 0u)
                {
                    pf = PARITY((uint8_t)((uint32_t)t33 & arg3));
                    zf = ((uint32_t)t33 & arg3) == 0u;
                    sf = ((int32_t)((uint32_t)t33 & arg3)) < 0;
                E_102c660f:;
                    t34 = (((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)edx) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)edx) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)edi))) | ((uint8_t)((((uint32_t)edx & 0x1fu) != 0u) ? (uint8_t)((((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 1u) << ((uint32_t)edx & 0x1fu)) : ((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 1u));
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)t34);
                    ecx = edx;
                }
            E_102c662f:;
                if (edx != loc_10)
                {
                E_102c663b:;
                    edx = (uint32_t)edx + loc_c;
                }
                else
                {
                E_102c6634:;
                    edx = arg_0x4;
                    esi = (uint32_t)esi + 1u;
                    edi = (uint32_t)edi + 1u;
                }
            E_102c663e:;
                t35 = arg_0x8;
                if (t35 != 1u)
                {
                E_102c664d:;
                    t36 = arg_0x8;
                    arg_0x8 = (uint32_t)(((int32_t)t36) >> 1u);
                }
                else
                {
                E_102c6644:;
                    arg_0x8 = 0x80u;
                }
            E_102c6650:;
                if (loc_8 != 1u)
                {
                    loc_8 = (uint32_t)loc_8 - 1u;
                    goto L_102c6607;
                }
            }
        }
        else
        {
            edx = (uint32_t)ecx - 1u;
            esi = ((struct o_102c63ee_v530 *)eax)->f_ec;
            edi = arg_0x8;
        E_102c6442:;
            if (edx == 1u)
            {
            E_102c652b:;
                t20 = ((struct o_102c63ee_v532 *)eax)->f_72;
                t21 = ((struct o_102c63ee_v532 *)eax)->f_c8;
                arg_0x8 = 0x80u;
                if (!(t20 & 1u))
                {
                    ecx = t21;
                    esi = (uint32_t)esi + 1u;
                E_102c6553:;
                    t23 = l_10;
                    arg_0x4 = 6u;
                    loc_10 = 0u;
                    loc_c = 0xfffffffeu;
                }
                else
                {
                    ecx = t21;
                    esi = (uint32_t)esi + 1u;
                E_102c653f:;
                    t22 = (uintptr_t)((struct o_102c63ee_12 *)arg_0x4);
                    arg_0x4 = 0u;
                    loc_10 = 6u;
                    loc_c = 2u;
                }
            E_102c6565:;
                if (ecx != 0)
                {
                    edx = arg_0x4;
                E_102c6570:;
                    loc_8 = ecx;
                L_102c6573:;
                E_102c6573:;
                    t24 = arg_0x8;
                    if (((uint32_t)t24 & arg3) != 0u)
                    {
                        pf = PARITY((uint8_t)((uint32_t)t24 & arg3));
                        zf = ((uint32_t)t24 & arg3) == 0u;
                        sf = ((int32_t)((uint32_t)t24 & arg3)) < 0;
                    E_102c657b:;
                        t25 = (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)edx) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)edx) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)edi))) | ((uint8_t)((((uint32_t)edx & 0x1fu) != 0u) ? (uint8_t)((((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 3u) << ((uint32_t)edx & 0x1fu)) : ((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 3u));
                        *((uint8_t *)edi) = (uint8_t)((uint8_t)t25);
                        ecx = edx;
                    }
                E_102c659b:;
                    if (edx != loc_10)
                    {
                    E_102c65a7:;
                        edx = (uint32_t)edx + loc_c;
                    }
                    else
                    {
                    E_102c65a0:;
                        edx = arg_0x4;
                        esi = (uint32_t)esi + 1u;
                        edi = (uint32_t)edi + 1u;
                    }
                E_102c65aa:;
                    t26 = arg_0x8;
                    if (t26 != 1u)
                    {
                    E_102c65b9:;
                        t27 = arg_0x8;
                        arg_0x8 = (uint32_t)(((int32_t)t27) >> 1u);
                    }
                    else
                    {
                    E_102c65b0:;
                        arg_0x8 = 0x80u;
                    }
                E_102c65bc:;
                    if (loc_8 != 1u)
                    {
                        loc_8 = (uint32_t)loc_8 - 1u;
                        goto L_102c6573;
                    }
                E_102c65c1:;
                }
            }
            else
            {
                edx = (uint32_t)edx - 1u;
            E_102c6449:;
                if (edx == 2u)
                {
                    esi = (uint32_t)esi + 1u;
                E_102c6498:;
                    t12 = ((struct o_102c63ee_v532 *)eax)->f_72;
                    t13 = ((struct o_102c63ee_v532 *)eax)->f_c8;
                    arg_0x8 = 0x80u;
                    if (!(t12 & 1u))
                    {
                        ecx = t13;
                    E_102c64ba:;
                        t15 = l_8;
                        arg_0x4 = 4u;
                        loc_8 = 0u;
                        loc_c = 0xfffffffcu;
                    }
                    else
                    {
                        ecx = t13;
                    E_102c64ae:;
                        t14 = (uintptr_t)((struct o_102c63ee_12 *)arg_0x4);
                        arg_0x4 = 0u;
                        loc_8 = 4u;
                        loc_c = 4u;
                    }
                E_102c64c8:;
                    if (ecx != 0)
                    {
                        edx = arg_0x4;
                    E_102c64d3:;
                        loc_10 = ecx;
                    L_102c64d6:;
                    E_102c64d6:;
                        t16 = arg_0x8;
                        if (((uint32_t)t16 & arg3) != 0u)
                        {
                            pf = PARITY((uint8_t)((uint32_t)t16 & arg3));
                            zf = ((uint32_t)t16 & arg3) == 0u;
                            sf = ((int32_t)((uint32_t)t16 & arg3)) < 0;
                        E_102c64de:;
                            t17 = (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)edx) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)edx) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)edi))) | ((uint8_t)((((uint32_t)edx & 0x1fu) != 0u) ? (uint8_t)((((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 0xfu) << ((uint32_t)edx & 0x1fu)) : ((*((uint8_t *)esi)) >> ((uint32_t)edx & 0x1fu)) & 0xfu));
                            *((uint8_t *)edi) = (uint8_t)((uint8_t)t17);
                            ecx = edx;
                        }
                    E_102c6500:;
                        if (edx != loc_8)
                        {
                        E_102c650c:;
                            edx = (uint32_t)edx + loc_c;
                        }
                        else
                        {
                        E_102c6505:;
                            edx = arg_0x4;
                            esi = (uint32_t)esi + 1u;
                            edi = (uint32_t)edi + 1u;
                        }
                    E_102c650f:;
                        t18 = arg_0x8;
                        if (t18 != 1u)
                        {
                        E_102c651e:;
                            t19 = arg_0x8;
                            arg_0x8 = (uint32_t)(((int32_t)t19) >> 1u);
                        }
                        else
                        {
                        E_102c6515:;
                            arg_0x8 = 0x80u;
                        }
                    E_102c6521:;
                        if (loc_10 != 1u)
                        {
                            loc_10 = (uint32_t)loc_10 - 1u;
                            goto L_102c64d6;
                        }
                    E_102c6526:;
                    }
                }
                else
                {
                    edx = (uint32_t)edx - 2u;
                    esi = (uint32_t)esi + 1u;
                E_102c644e:;
                    t4 = ((struct o_102c63ee_v674 *)eax)->f_c8;
                    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0x80u)) << 24);
                    if (t4 != 0)
                    {
                        eax = t4;
                        ebx = (uint32_t)ecx >> 3u;
                        ecx = (uint32_t)ecx >> 3u;
                    E_102c6465:;
                        arg_0x4 = eax;
                    L_102c6468:;
                    E_102c6468:;
                        t5 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                        if ((t5 & ((uint8_t)arg3)) == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
                        E_102c6470:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            {
                                l_1c.f_0 = in_edi;
                                l_18.f_0 = in_esi;
                                t6 = fn_103169e0(-44, 0x0u, edi, esi, ebx, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            }
                            t7 = (*out_ecx);
                            t8 = (*out_edx);
                            eax = t6;
                            ecx = t7;
                            edx = t8;
                        E_102c6478:;
                        }
                    E_102c647b:;
                        t9 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                        if (((uint8_t)t9) != 1u)
                        {
                            esi = (uint32_t)ebx + (uint32_t)esi;
                            edi = (uint32_t)ebx + (uint32_t)edi;
                        E_102c648b:;
                            t10 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(((uint8_t)t10) >> 1u))) << 24);
                        }
                        else
                        {
                            esi = (uint32_t)ebx + (uint32_t)esi;
                            edi = (uint32_t)ebx + (uint32_t)edi;
                        E_102c6485:;
                            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0x80u)) << 24);
                        }
                    E_102c648e:;
                        t11 = arg_0x4;
                        arg_0x4 = (uint32_t)t11 - 1u;
                        if (t11 != 1u)
                        {
                            goto L_102c6468;
                        }
                    E_102c6493:;
                    }
                }
            }
        }
    }
    else
    {
        eax = (uintptr_t)((struct o_102c63ee_12 *)arg_0x4);
        ecx = ((struct o_102c63ee_12 *)arg_0x4)->f_10b;
    E_102c640a:;
        t1 = (((uint32_t)ecx * (uint32_t)((struct o_102c63ee_v730 *)eax)->f_c8) + 7u) >> 3u;
        t2 = ((struct o_102c63ee_v730 *)eax)->f_ec + 1u;
        t3 = arg_0x8;
        {
            l_1c.f_0 = in_edi;
            l_18.f_0 = in_esi;
            ((uint32_t)fn_103169e0(-44, 0x0u, t3, t2, t1, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    E_102c6428:;
    }
E_102c6655:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef fn_103169e0
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_combine_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) png_combine_row(((a0) == 0x102c640au ? 1u : (a0) == 0x102c6428u ? 2u : (a0) == 0x102c6430u ? 3u : (a0) == 0x102c6442u ? 4u : (a0) == 0x102c6449u ? 5u : (a0) == 0x102c644eu ? 6u : (a0) == 0x102c6465u ? 7u : (a0) == 0x102c6468u ? 8u : (a0) == 0x102c6470u ? 9u : (a0) == 0x102c6478u ? 10u : (a0) == 0x102c647bu ? 11u : (a0) == 0x102c6485u ? 12u : (a0) == 0x102c648bu ? 13u : (a0) == 0x102c648eu ? 14u : (a0) == 0x102c6493u ? 15u : (a0) == 0x102c6498u ? 16u : (a0) == 0x102c64aeu ? 17u : (a0) == 0x102c64bau ? 18u : (a0) == 0x102c64c8u ? 19u : (a0) == 0x102c64d3u ? 20u : (a0) == 0x102c64d6u ? 21u : (a0) == 0x102c64deu ? 22u : (a0) == 0x102c6500u ? 23u : (a0) == 0x102c6505u ? 24u : (a0) == 0x102c650cu ? 25u : (a0) == 0x102c650fu ? 26u : (a0) == 0x102c6515u ? 27u : (a0) == 0x102c651eu ? 28u : (a0) == 0x102c6521u ? 29u : (a0) == 0x102c6526u ? 30u : (a0) == 0x102c652bu ? 31u : (a0) == 0x102c653fu ? 32u : (a0) == 0x102c6553u ? 33u : (a0) == 0x102c6565u ? 34u : (a0) == 0x102c6570u ? 35u : (a0) == 0x102c6573u ? 36u : (a0) == 0x102c657bu ? 37u : (a0) == 0x102c659bu ? 38u : (a0) == 0x102c65a0u ? 39u : (a0) == 0x102c65a7u ? 40u : (a0) == 0x102c65aau ? 41u : (a0) == 0x102c65b0u ? 42u : (a0) == 0x102c65b9u ? 43u : (a0) == 0x102c65bcu ? 44u : (a0) == 0x102c65c1u ? 45u : (a0) == 0x102c65c6u ? 46u : (a0) == 0x102c65dau ? 47u : (a0) == 0x102c65eeu ? 48u : (a0) == 0x102c65fdu ? 49u : (a0) == 0x102c6604u ? 50u : (a0) == 0x102c6607u ? 51u : (a0) == 0x102c660fu ? 52u : (a0) == 0x102c662fu ? 53u : (a0) == 0x102c6634u ? 54u : (a0) == 0x102c663bu ? 55u : (a0) == 0x102c663eu ? 56u : (a0) == 0x102c6644u ? 57u : (a0) == 0x102c664du ? 58u : (a0) == 0x102c6650u ? 59u : (a0) == 0x102c6655u ? 60u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct x_menu_conf1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
