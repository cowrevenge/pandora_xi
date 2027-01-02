/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029bd70 */
#define XI_TYPED
#include "sqgxShapeBegin_inner_step_c_1029bd70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqgxShapeBegin_inner_step_c(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10001520_v178 *machine_ebp, struct o_10003710_t3 *machine_ebx, void *machine_edi, struct o_1029bd70_12 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
#endif
    uintptr_t reg_eax = in_eax;
    double d1;
    double d10;
    double d11;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    double loc_18_f;
    uintptr_t loc_1c;
    double loc_20_f;
    uint32_t loc_c;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1029bd70_v234 *t18;
    uintptr_t t19;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bda0;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bda9;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bdaf;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bddf;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bde9;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029be16;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029be1e;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029be7c;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029be94;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bea7;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029beb1;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bec2;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029beca;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bedd;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bee7;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bef8;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf00;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf0f;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf19;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf26;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf2e;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf63;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_24.f_0;
            loc_20_f = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            *out_esi = l_24.f_0;
            goto E_1029bf66;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    d1 = xi_fr(pnx_fcw, ((double)g_1033678c) / xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_18) + ((double)g_10340b88)));
    l_20.f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, d1 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_18));
    l_18.f_0 = (float)((float)((double)((float)d2)));
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        esi = g_1099d200;
        loc_20_f = (double)((float)d1);
        loc_18_f = (double)((float)d2);
    E_1029bda0:;
        l_28.f_0 = in_ebx;
        l_2c.f_0 = in_ebp;
        l_30.f_0 = in_edi;
        l_1c.f_0 = eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_1c = eax;
    L_1029bdaf:;
    E_1029bdaf:;
        *(uint32_t *)&l_10.f_0 = 0u;
        *(uint32_t *)&l_c.f_0 = 0u;
        d3 = (double)g_103295d8;
        arg_0x4 = 4u;
        ebx = (uint32_t)esi + 0x350u;
        ebp = (uint32_t)esi + 0x854u;
        edi = (uint32_t)esi + 0x79cu;
        loc_10 = 0u;
        loc_c = 0u;
        x0 = d3;
    L_1029bddf:;
    E_1029bddf:;
        if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
        {
        E_1029bde9:;
            d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v175 *)ebx)->f_4) * ((double)((struct o_1029bd70_v176 *)arg_0xc)->f_8_4)) + xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)arg_0xc)->a_0_12[0].f_4_4) * ((double)((struct o_1029bd70_v175 *)ebx)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_1029bd70_v175 *)ebx) - 4))->f_0) * ((double)((struct o_1029bd70_v176 *)arg_0xc)->f_0_4))) * loc_20_f) + loc_18_f);
            if (!(d4 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)arg_0xc & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
                x1 = d4;
            }
            else
            {
                eax = ((uint32_t)arg_0xc & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
                x1 = d4;
            E_1029be16:;
                x1 = (double)g_103295d8;
            }
        E_1029be1e:;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x1);
            t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t6 = (*out_ecx);
            t7 = (uint32_t)(*out_edx);
            l_14.f_0 = t5;
            d8 = xi_fr(pnx_fcw, x1 - ((double)((int32_t)t5)));
            d9 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x1 - ((double)((int32_t)t5))));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)((struct o_1029bd70_v193 *)esi)->a_2c[(int32_t)t5].f_0)) + xi_fr(pnx_fcw, d9 * ((double)((struct o_1029bd70_v193 *)esi)->a_1c[(int32_t)t5].f_0))) * ((double)((float *)edi)[-2])) + ((double)l_10.f_0));
            l_10.f_0 = (float)((float)((double)((float)d10)));
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)((struct o_1029bd70_v193 *)esi)->a_2c[(int32_t)t5].f_4)) + xi_fr(pnx_fcw, d9 * ((double)((struct o_1029bd70_v193 *)esi)->a_1c[(int32_t)t5].f_4))) * ((double)((float *)edi)[-1])) + ((double)l_c.f_0));
            l_c.f_0 = (float)((float)((double)((float)d11)));
            ecx = t6;
            edx = t7;
            loc_20_f = (double)l_20.f_0;
            loc_18_f = (double)l_18.f_0;
            loc_1c = l_1c.f_0;
            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)((struct o_1029bd70_v193 *)esi)->a_2c[(int32_t)t5].f_8)) + xi_fr(pnx_fcw, d9 * ((double)((struct o_1029bd70_v193 *)esi)->a_1c[(int32_t)t5].f_8))) * ((double)(*((float *)edi)))));
        }
    E_1029be7c:;
        t12 = (uint32_t)arg_0x4 - 1u;
        t13 = arg_0x4;
        arg_0x4 = t12;
        if (t13 != 1u)
        {
            ebx = (uint32_t)ebx + 0x40u;
            ebp = (uint32_t)ebp + 4u;
            edi = (uint32_t)edi + 0xcu;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&l_c.f_0;
            goto L_1029bddf;
        }
        eax = t12;
    E_1029be94:;
        d14 = (double)l_10.f_0;
        if ((xi_fsw(d14, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d14, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1029beb1:;
            d15 = (double)l_10.f_0;
            if (!(d15 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                loc_10 = *(uint32_t *)&l_10.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            E_1029bec2:;
                *(uint32_t *)&l_10.f_0 = 0u;
                loc_10 = 0u;
            }
        }
        else
        {
            eax = xi_fsw(d14, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1029bea7:;
            *(uint32_t *)&l_10.f_0 = 0x3f800000u;
            loc_10 = 0x3f800000u;
        }
    E_1029beca:;
        d16 = (double)l_c.f_0;
        if ((xi_fsw(d16, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d16, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1029bee7:;
            d17 = (double)l_c.f_0;
            if (!(d17 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                loc_c = *(uint32_t *)&l_c.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            E_1029bef8:;
                *(uint32_t *)&l_c.f_0 = 0u;
                loc_c = 0u;
            }
        }
        else
        {
            eax = xi_fsw(d16, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1029bedd:;
            *(uint32_t *)&l_c.f_0 = 0x3f800000u;
            loc_c = 0x3f800000u;
        }
    E_1029bf00:;
        if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1029bf19:;
            if (x0 < ((double)g_103295d8))
            {
            E_1029bf26:;
                x0 = (double)g_103295d8;
            }
        }
        else
        {
        E_1029bf0f:;
            x0 = (double)g_1032961c;
        }
    E_1029bf2e:;
        t18 = ((struct o_1029bd70_v234 *)arg_0x10);
        t18->f_0 = loc_10;
        t18->f_4 = loc_c;
        t18->f_8 = (float)((float)x0);
        t19 = arg_0xc;
        arg_0x10 = (uintptr_t)((t18 + (1)));
        arg_0xc = (uint32_t)t19 + 0xcu;
        l_1c.f_0 = (uint32_t)((uint32_t)loc_1c - 1u);
        if (loc_1c != 1u)
        {
            ecx = loc_10;
            edx = (uint32_t)t19 + 0xcu;
            loc_1c = (uint32_t)loc_1c - 1u;
            goto L_1029bda9;
        }
    E_1029bf63:;
    }
E_1029bf66:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
L_1029bda9:;
E_1029bda9:;
    esi = g_1099d200;
    goto L_1029bdaf;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a13) sqgxShapeBegin_inner_step_c(((a0) == 0x1029bda0u ? 1u : (a0) == 0x1029bda9u ? 2u : (a0) == 0x1029bdafu ? 3u : (a0) == 0x1029bddfu ? 4u : (a0) == 0x1029bde9u ? 5u : (a0) == 0x1029be16u ? 6u : (a0) == 0x1029be1eu ? 7u : (a0) == 0x1029be7cu ? 8u : (a0) == 0x1029be94u ? 9u : (a0) == 0x1029bea7u ? 10u : (a0) == 0x1029beb1u ? 11u : (a0) == 0x1029bec2u ? 12u : (a0) == 0x1029becau ? 13u : (a0) == 0x1029beddu ? 14u : (a0) == 0x1029bee7u ? 15u : (a0) == 0x1029bef8u ? 16u : (a0) == 0x1029bf00u ? 17u : (a0) == 0x1029bf0fu ? 18u : (a0) == 0x1029bf19u ? 19u : (a0) == 0x1029bf26u ? 20u : (a0) == 0x1029bf2eu ? 21u : (a0) == 0x1029bf63u ? 22u : (a0) == 0x1029bf66u ? 23u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (struct o_10003710_t3 *)(uintptr_t)(a10), (void *)(uintptr_t)(a11), (struct o_1029bd70_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
