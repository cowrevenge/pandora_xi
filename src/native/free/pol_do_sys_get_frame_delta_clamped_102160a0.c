/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102160a0 */
#define XI_TYPED
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10312090_10312090.h"
#include "sqKBSearchGetElement2_10310b02.h"
#include "sqKBSearchGetRecordCheck_10310a3c.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t pol_do_sys_get_frame_delta_clamped(uint32_t pnx_entry, uintptr_t self, struct o_102160a0_2 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160bb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160c8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160cd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160d3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160d9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160df;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160e7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102160ff;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216108;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021610f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021611a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216125;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216130;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021613d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021614a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216170;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216174;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021617b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216181;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216185;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216188;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021618d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216199;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161c2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161c6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161cd;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161d1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161d4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161d7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161dc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161e8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161f5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102161fd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10216207;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1021620d;
        default:
            break;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t2;
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, d4 * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) <= 0)
    {
        ecx = t7;
        edx = t8;
        goto L_102160d3;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = 0u;
    edi = t6;
L_102160bb:;
E_102160bb:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t9 = sqKBSearchGetRecordCheck(((void *)(*out_ecx)), (*out_edx));
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        zf = t9 == 0;
        sf = ((int32_t)t9) < 0;
        loc_4 = t9;
        goto L_102160d9;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    loc_4 = t9;
E_102160c8:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi))
    {
        esi = (uint32_t)esi + 1u;
        goto L_102160bb;
    }
E_102160cd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102160d3:;
E_102160d3:;
    eax = self;
    zf = self == 0;
    sf = ((int32_t)self) < 0;
    loc_4 = self;
L_102160d9:;
E_102160d9:;
    if (zf || sf)
    {
        goto L_1021620d;
    }
E_102160df:;
    ebp = 0u;
L_102160e7:;
E_102160e7:;
    *out_eax = arg2;
    *out_ecx = ecx;
    t12 = sqKBSearchGetElement2((void *)(*out_ecx), (*out_edx));
    t13 = (*out_ecx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t12;
        goto L_102161fd;
    }
    eax = t12;
    ecx = t13;
    edx = t12;
E_102160ff:;
    if ((uint32_t)ebp > 7u)
    {
        goto L_102161fd;
    }
E_10216108:;
    switch ((uint32_t)ebp)
    {
        case 0:
            goto L_1021610f;
        case 5:
            goto L_1021611a;
        case 6:
            goto L_10216125;
        case 1:
            goto L_10216130;
        case 2:
            goto L_1021613d;
        case 3:
            goto L_1021614a;
        case 4:
            goto L_10216199;
        case 7:
            goto L_102161e8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1021610f:;
E_1021610f:;
    t28 = ((struct o_100030c0_v5 *)edx)->f_8;
    arg1->f_8 = t28;
    ecx = t28;
L_102161fd:;
E_102161fd:;
    if (((int32_t)((uint32_t)ebp + 1u)) < 8)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_102160e7;
    }
E_10216207:;
    eax = loc_4;
L_1021620d:;
E_1021620d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1021611a:;
E_1021611a:;
    t27 = ((struct o_100030c0_v5 *)edx)->f_8;
    arg1->f_c = t27;
    edx = t27;
    goto L_102161fd;
L_10216125:;
E_10216125:;
    t26 = ((struct o_100030c0_v5 *)edx)->f_8;
    arg1->f_10 = t26;
    goto L_102161fd;
L_10216130:;
E_10216130:;
    t25 = ((struct o_10004760_2 *)edx)->f_8;
    arg1->f_14 = (uint16_t)((uint16_t)t25);
    ecx = ((uint32_t)ecx & 0xffff0000u) | t25;
    goto L_102161fd;
L_1021613d:;
E_1021613d:;
    t24 = ((struct o_10004760_2 *)edx)->f_8;
    arg1->f_16 = (uint16_t)((uint16_t)t24);
    edx = ((uint32_t)edx & 0xffff0000u) | t24;
    goto L_102161fd;
L_1021614a:;
E_1021614a:;
    edi = (uintptr_t)(&arg1->f_18);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t19 = ((struct o_100030c0_v5 *)edx)->f_8;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)((struct o_100030c0_v5 *)edx);
    fn_10312090((struct o_10001520_v178 *)(&arg1->f_18), t19, 0x100u, t19, (*out_edx), out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = (uintptr_t)(&arg1->p_117);
    ecx = t20;
    edx = t21;
L_10216170:;
E_10216170:;
    if (eax <= (uintptr_t)(&arg1->f_18))
    {
        goto L_10216188;
    }
E_10216174:;
    if ((*((uint8_t *)eax)) != 0x20u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        goto L_10216181;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
E_1021617b:;
    *((uint8_t *)eax) = (uint8_t)0u;
    eax = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)eax) - 1)));
    goto L_10216170;
L_10216181:;
E_10216181:;
    if (((uint8_t)ecx) != 0u)
    {
        goto L_10216188;
    }
E_10216185:;
    eax = (uint32_t)eax - 1u;
    goto L_10216170;
L_10216188:;
E_10216188:;
    if (arg1->f_18 != 0xau)
    {
        goto L_102161fd;
    }
E_1021618d:;
    ecx = (uintptr_t)(&arg1->p_19);
    loc_18 = 0xffu;
    loc_1c = (uintptr_t)(&arg1->p_19);
    loc_20 = (uintptr_t)(&arg1->f_18);
L_102161f5:;
E_102161f5:;
    *out_ecx = ecx;
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)loc_20, loc_1c, loc_18, eax, (*out_edx), out_edx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
    goto L_102161fd;
L_10216199:;
E_10216199:;
    edi = (uintptr_t)(&arg1->f_118);
    eax = 0u;
    ecx = 0x3e8u;
    while (ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t16 = ((struct o_100030c0_v5 *)edx)->f_8;
    *out_ecx = ecx;
    *out_edx = t16;
    fn_10312090((struct o_10001520_v178 *)(&arg1->f_118), t16, 0xfa0u, eax, (*out_edx), out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = (uintptr_t)(&arg1->p_10b7);
    ecx = t17;
    edx = t18;
L_102161c2:;
E_102161c2:;
    if (eax <= (uintptr_t)(&arg1->f_118))
    {
        goto L_102161d7;
    }
E_102161c6:;
    if ((*((uint8_t *)eax)) == 0x20u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        goto L_102161d4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
E_102161cd:;
    if (((uint8_t)ecx) != 0u)
    {
        goto L_102161d7;
    }
E_102161d1:;
    eax = (uint32_t)eax - 1u;
    goto L_102161c2;
L_102161d4:;
E_102161d4:;
    *((uint8_t *)eax) = (uint8_t)0u;
L_102161d7:;
E_102161d7:;
    if (arg1->f_118 != 0xau)
    {
        goto L_102161fd;
    }
E_102161dc:;
    eax = (uintptr_t)(&arg1->p_119);
    loc_18 = 0xf9fu;
    loc_1c = (uintptr_t)(&arg1->p_119);
    loc_20 = (uintptr_t)(&arg1->f_118);
    goto L_102161f5;
L_102161e8:;
E_102161e8:;
    t15 = ((struct o_10021680_v65 *)edx)->f_8;
    ecx = t15;
    edx = (uintptr_t)(&arg1->p_10b8);
    loc_18 = 2u;
    loc_1c = t15;
    loc_20 = (uintptr_t)(&arg1->p_10b8);
    goto L_102161f5;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_do_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a17) pol_do_sys_get_frame_delta_clamped(((a0) == 0x102160bbu ? 1u : (a0) == 0x102160c8u ? 2u : (a0) == 0x102160cdu ? 3u : (a0) == 0x102160d3u ? 4u : (a0) == 0x102160d9u ? 5u : (a0) == 0x102160dfu ? 6u : (a0) == 0x102160e7u ? 7u : (a0) == 0x102160ffu ? 8u : (a0) == 0x10216108u ? 9u : (a0) == 0x1021610fu ? 10u : (a0) == 0x1021611au ? 11u : (a0) == 0x10216125u ? 12u : (a0) == 0x10216130u ? 13u : (a0) == 0x1021613du ? 14u : (a0) == 0x1021614au ? 15u : (a0) == 0x10216170u ? 16u : (a0) == 0x10216174u ? 17u : (a0) == 0x1021617bu ? 18u : (a0) == 0x10216181u ? 19u : (a0) == 0x10216185u ? 20u : (a0) == 0x10216188u ? 21u : (a0) == 0x1021618du ? 22u : (a0) == 0x10216199u ? 23u : (a0) == 0x102161c2u ? 24u : (a0) == 0x102161c6u ? 25u : (a0) == 0x102161cdu ? 26u : (a0) == 0x102161d1u ? 27u : (a0) == 0x102161d4u ? 28u : (a0) == 0x102161d7u ? 29u : (a0) == 0x102161dcu ? 30u : (a0) == 0x102161e8u ? 31u : (a0) == 0x102161f5u ? 32u : (a0) == 0x102161fdu ? 33u : (a0) == 0x10216207u ? 34u : (a0) == 0x1021620du ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102160a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
