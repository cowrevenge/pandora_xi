/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167be0 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_a_10167be0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_es_anmo_step_NoOpVarargsA_a(uint32_t pnx_entry, struct o_10167ad0_1 *self, struct o_10167be0_2 *arg1, struct o_100ed590_v62 *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10167ad0_1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10167ad0_1 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    double d14;
    double d20;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t22;
    struct o_10167be0_v427 *t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167bfe;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c1c;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c40;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c43;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c5d;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c63;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c68;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c6f;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c74;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c7b;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c8a;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167c9a;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167caa;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167cbe;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167cce;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167cd2;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167cef;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167d09;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167d0f;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167d13;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167db4;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167dc8;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167dcc;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167dce;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167dda;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167ddc;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167de6;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167df0;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167df8;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167dff;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e0a;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e12;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e28;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e36;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e54;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e5e;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e6c;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e8a;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167e94;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167ea2;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167ec4;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167ece;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167ed8;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167efa;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167f0c;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167f2b;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167f33;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167f40;
        default:
            break;
    }
    t1 = arg1->f_c;
    if (arg1->f_c != 0)
    {
        ecx = t1;
        loc_8 = t1;
    E_10167bfe:;
        t2 = arg1->f_8;
        if (((int32_t)((struct o_10005a40_v7900 *)ecx)->f_0) <= 0)
        {
            ebx = t2;
            loc_c = t2;
            goto L_10167cef;
        }
        edx = (uint32_t)arg1->f_8 + ((struct o_10005a40_v7900 *)ecx)->f_4;
        ebx = t2;
        loc_c = t2;
        loc_1c = 0u;
    L_10167c1c:;
    E_10167c1c:;
        t3 = (uint32_t)ebx + ((struct o_10167be0_v296 *)edx)->f_4;
        t4 = ((struct o_10167be0_v296 *)edx)->f_8;
        t5 = ((struct o_10167be0_v296 *)edx)->f_0;
        ((struct o_10167be0_v296 *)edx)->f_4 = t3;
        ((struct o_10167be0_v296 *)edx)->f_8 = (uint32_t)((uint32_t)ebx + t4);
        t6 = ((struct o_10167be0_v296 *)edx)->f_c;
        ((struct o_10167be0_v296 *)edx)->f_0 = (uint32_t)((uint32_t)ebx + t5);
        if (((int16_t)t6) > 0)
        {
            eax = (uint32_t)ebx + t4;
        E_10167c40:;
            ebp = 0u;
            esi = (uint32_t)eax + 6u;
        L_10167c43:;
        E_10167c43:;
            if (((struct o_10167be0_v312 *)edx)->f_4->a_0[(int32_t)((*((uint16_t *)esi)) & 0x7fffu)].f_0 != 0xffc00000u)
            {
                ecx = (uintptr_t)(&((struct o_10167be0_v312 *)edx)->f_4->a_0[(int32_t)((*((uint16_t *)esi)) & 0x7fffu)]);
            }
            else
            {
                ecx = (uintptr_t)(&((struct o_10167be0_v312 *)edx)->f_4->a_0[(int32_t)((*((uint16_t *)esi)) & 0x7fffu)]);
            E_10167c5d:;
                ((struct o_100013c0_t3 *)ecx)->f_0 = 0u;
            }
        E_10167c63:;
            if (((struct o_1000d400_0 *)ecx)->f_4 == 0xffc00000u)
            {
            E_10167c68:;
                ((struct o_1000d400_0 *)ecx)->f_4 = 0u;
            }
        E_10167c6f:;
            if (((struct o_100030c0_v5 *)ecx)->f_8 == 0xffc00000u)
            {
            E_10167c74:;
                ((struct o_100030c0_v5 *)ecx)->f_8 = 0u;
            }
        E_10167c7b:;
            if (((double)((struct o_10005a40_v6653 *)ecx)->f_0) == ((double)g_103295d8))
            {
                eax = ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx)) | 0xffc00000u;
            E_10167c8a:;
                d7 = (double)((struct o_10020ba0_v534 *)ecx)->f_4;
                if (d7 == ((double)g_103295d8))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_10167c9a:;
                    d8 = (double)((struct o_10036c70_v370 *)ecx)->f_8;
                    if (d8 == ((double)g_103295d8))
                    {
                    E_10167caa:;
                        ((struct o_1000d950_0 *)ecx)->f_0 = 0u;
                        ((struct o_1000d950_0 *)ecx)->f_4 = 0x358637bdu;
                        ((struct o_1000d950_0 *)ecx)->f_8 = 0u;
                    }
                }
            }
        E_10167cbe:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int16_t)((struct o_10167be0_v312 *)edx)->f_c))
            {
                eax = (uint32_t)((int16_t)((struct o_10167be0_v312 *)edx)->f_c);
                ebp = (uint32_t)ebp + 1u;
                esi = (uint32_t)esi + 8u;
                goto L_10167c43;
            }
        E_10167cce:;
            ecx = loc_8;
        }
    E_10167cd2:;
        if (((int32_t)(loc_1c + 1u)) < ((int32_t)(*((uint32_t *)ecx))))
        {
            edx = ((struct o_10167be0_v340 *)edx)->f_8 + (((uint32_t)((int16_t)((struct o_10167be0_v340 *)edx)->f_c)) * 8u);
            loc_1c = loc_1c + 1u;
            goto L_10167c1c;
        }
    L_10167cef:;
    E_10167cef:;
        if (((int32_t)((struct o_101679a0_v110 *)ecx)->f_8) > 0)
        {
            ebp = (uint32_t)ebx + ((struct o_101679a0_v110 *)ecx)->f_c;
        E_10167d09:;
            loc_1c = 0u;
            loc_10 = 0u;
        L_10167d13:;
        E_10167d13:;
            t9 = ((struct o_1014ca20_0 *)ebp)->f_0 & 0x7ffu;
            t10 = ((struct o_1014ca20_0 *)ebp)->f_0 | 0x1000u;
            ((struct o_1014ca20_0 *)ebp)->f_0 = t10;
            t11 = (((uint32_t)(((int32_t)t10) >> 0x17u)) & 0x1ffu) << 2u;
            t12 = arg1->f_1c;
            t13 = arg1->f_14;
            d14 = (double)self->f_44;
            xi_fpush(pnx_st, pnx_top, d14);
            t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t16 = ((t11 + t15) + (((uint32_t)(((int32_t)((t11 + t15) - ((uint32_t)(((int32_t)(((uint32_t)t12 * (uint32_t)t13) - ((uint32_t)(((int32_t)((uint32_t)t12 * (uint32_t)t13)) >> 0x1fu)))) >> 1u)))) >> 0x1fu)) & 3u)) - ((uint32_t)(((int32_t)(((uint32_t)t12 * (uint32_t)t13) - ((uint32_t)(((int32_t)((uint32_t)t12 * (uint32_t)t13)) >> 0x1fu)))) >> 1u));
            t17 = arg1->f_18;
            t18 = arg1->f_10;
            t19 = self->f_48;
            d20 = (double)self->f_40;
            xi_fpush(pnx_st, pnx_top, d20);
            t21 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t22 = (uint32_t)(((int32_t)(((t21 + ((((uint32_t)(((int32_t)t10) >> 0xeu)) & 0x1ffu) * 4u)) + (((uint32_t)(((int32_t)((t21 + ((((uint32_t)(((int32_t)t10) >> 0xeu)) & 0x1ffu) * 4u)) - ((uint32_t)(((int32_t)(((uint32_t)t17 * (uint32_t)t18) - ((uint32_t)(((int32_t)((uint32_t)t17 * (uint32_t)t18)) >> 0x1fu)))) >> 1u)))) >> 0x1fu)) & 3u)) - ((uint32_t)(((int32_t)(((uint32_t)t17 * (uint32_t)t18) - ((uint32_t)(((int32_t)((uint32_t)t17 * (uint32_t)t18)) >> 0x1fu)))) >> 1u)))) >> 2u);
            if (self->f_60->a_0[((int32_t)t22 + (int32_t)(((uint32_t)(((int32_t)t16) >> 2u)) * (uint32_t)t19))] == 0)
            {
                edx = ((uint32_t)(((int32_t)((t21 + ((((uint32_t)(((int32_t)t10) >> 0xeu)) & 0x1ffu) * 4u)) - ((uint32_t)(((int32_t)(((uint32_t)t17 * (uint32_t)t18) - ((uint32_t)(((int32_t)((uint32_t)t17 * (uint32_t)t18)) >> 0x1fu)))) >> 1u)))) >> 0x1fu)) & 3u;
                edi = (uintptr_t)(&self->f_60->a_0[((int32_t)t22 + (int32_t)(((uint32_t)(((int32_t)t16) >> 2u)) * (uint32_t)t19))]);
                loc_18 = (uintptr_t)(&((struct o_1014ca20_0 *)ebp)->p_4);
                loc_4 = t9;
                goto L_10167dcc;
            }
            eax = self->f_60->a_0[((int32_t)t22 + (int32_t)(((uint32_t)(((int32_t)t16) >> 2u)) * (uint32_t)t19))];
            loc_18 = (uintptr_t)(&((struct o_1014ca20_0 *)ebp)->p_4);
            loc_4 = t9;
        L_10167db4:;
        E_10167db4:;
            if (((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)].f_0 != 0u)
            {
                eax = ((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)].f_0;
                goto L_10167db4;
            }
            ecx = (uintptr_t)(&((struct o_101679a0_v162 *)eax)->a_4[(int32_t)(((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu)]);
            edx = ((struct o_101679a0_v162 *)eax)->f_0 & 0x7ffu;
        E_10167dc8:;
            ((struct o_10005a40_v6732 *)ecx)->f_0 = ebp;
        L_10167dce:;
        E_10167dce:;
            if (((int32_t)loc_4) > 0)
            {
                eax = loc_4;
            E_10167dda:;
                esi = eax;
            L_10167ddc:;
            E_10167ddc:;
                if (((struct o_100013c0_t3 *)loc_18)->f_0 == 0u)
                {
                    ecx = (uintptr_t)((struct o_100013c0_t3 *)loc_18);
                E_10167df0:;
                    loc_10 = 1u;
                }
                else
                {
                    eax = ((struct o_100013c0_t3 *)loc_18)->f_0;
                    ecx = (uintptr_t)((struct o_100013c0_t3 *)loc_18);
                E_10167de6:;
                    ((struct o_100013c0_t3 *)ecx)->f_0 = (uint32_t)((uint32_t)eax + (uint32_t)loc_c);
                    edx = loc_c;
                }
            E_10167df8:;
                if (((struct o_1000d400_0 *)ecx)->f_4 == 0u)
                {
                E_10167e0a:;
                    loc_10 = 1u;
                }
                else
                {
                    eax = ((struct o_1000d400_0 *)ecx)->f_4;
                E_10167dff:;
                    ((struct o_1000d400_0 *)ecx)->f_4 = (uint32_t)((uint32_t)eax + (uint32_t)loc_c);
                    edx = loc_c;
                }
            E_10167e12:;
                t23 = *((struct o_10167be0_v427 **)ecx);
                t23->f_a8 = arg3;
                if (t23->f_ac == 0u)
                {
                    eax = (uintptr_t)t23;
                }
                else
                {
                    eax = (uintptr_t)t23;
                    ecx = ((uint32_t)arg3 & 0xffffff00u) | t23->f_ac;
                E_10167e28:;
                    if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x10000000u) != 0u)
                    {
                        edx = ((struct o_10167be0_v434 *)eax)->f_a4;
                    }
                    else
                    {
                        edx = ((struct o_10167be0_v434 *)eax)->f_a4;
                    E_10167e36:;
                        ((struct o_10167be0_v437 *)eax)->f_ac = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)ecx))) + 1u));
                        ((struct o_10167be0_v437 *)eax)->f_a4 = (uint32_t)((uint32_t)edx | 0x10000000u);
                        edx = (uint32_t)edx | 0x10000000u;
                    }
                }
            E_10167e54:;
                if (((struct o_10167be0_v443 *)eax)->f_ad == 0u)
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v443 *)eax)->f_ad;
                }
                else
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v443 *)eax)->f_ad;
                E_10167e5e:;
                    if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x20000000u) == 0u)
                    {
                        ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                    E_10167e6c:;
                        t24 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                        ((struct o_10167be0_v452 *)eax)->f_ad = (uint8_t)((uint8_t)(t24 + 1u));
                        ((struct o_10167be0_v452 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x20000000u);
                        edx = (t24 & 0xffffff00u) | ((uint8_t)(t24 + 1u));
                    }
                }
            E_10167e8a:;
                if (((struct o_10167be0_v458 *)eax)->f_ae == 0u)
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v458 *)eax)->f_ae;
                }
                else
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v458 *)eax)->f_ae;
                E_10167e94:;
                    if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x40000000u) == 0u)
                    {
                        ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                    E_10167ea2:;
                        t25 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                        ((struct o_10167be0_v467 *)eax)->f_ae = (uint8_t)((uint8_t)(t25 + 1u));
                        ((struct o_10167be0_v467 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x40000000u);
                        edx = (t25 & 0xffffff00u) | ((uint8_t)(t25 + 1u));
                    }
                }
            E_10167ec4:;
                if (((struct o_10167be0_v473 *)eax)->f_af == 0u)
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v473 *)eax)->f_af;
                }
                else
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v473 *)eax)->f_af;
                E_10167ece:;
                    if (((int32_t)((struct o_10167be0_v434 *)eax)->f_a4) >= 0)
                    {
                        ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                    E_10167ed8:;
                        t26 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                        ((struct o_10167be0_v482 *)eax)->f_af = (uint8_t)((uint8_t)(t26 + 1u));
                        ((struct o_10167be0_v482 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x80000000u);
                        edx = (t26 & 0xffffff00u) | ((uint8_t)(t26 + 1u));
                    }
                }
            E_10167efa:;
                if (esi != 1u)
                {
                    esi = (uint32_t)esi - 1u;
                    loc_18 = (uint32_t)loc_18 + 8u;
                    goto L_10167ddc;
                }
                loc_18 = (uint32_t)loc_18 + 8u;
            }
        E_10167f0c:;
            if (((int32_t)(loc_1c + 1u)) < ((int32_t)((struct o_10004a80_1 *)loc_8)->f_8))
            {
                ebp = (uint32_t)loc_18 + 4u;
                loc_1c = loc_1c + 1u;
                goto L_10167d0f;
            }
            ecx = (uintptr_t)((struct o_10004a80_1 *)loc_8);
            edx = ((struct o_10004a80_1 *)loc_8)->f_8;
        E_10167f2b:;
            if (loc_10 != 0u)
            {
                eax = loc_10;
            E_10167f33:;
                ErrorReport_NoOpVarargsA();
            }
        }
    }
E_10167f40:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10167d0f:;
E_10167d0f:;
    goto L_10167d13;
L_10167dcc:;
E_10167dcc:;
    ((struct o_10005a40_v6732 *)edi)->f_0 = ebp;
    goto L_10167dce;
    return;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_step_NoOpVarargsA_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) VCalibrate2_es_anmo_step_NoOpVarargsA_a(((a0) == 0x10167bfeu ? 1u : (a0) == 0x10167c1cu ? 2u : (a0) == 0x10167c40u ? 3u : (a0) == 0x10167c43u ? 4u : (a0) == 0x10167c5du ? 5u : (a0) == 0x10167c63u ? 6u : (a0) == 0x10167c68u ? 7u : (a0) == 0x10167c6fu ? 8u : (a0) == 0x10167c74u ? 9u : (a0) == 0x10167c7bu ? 10u : (a0) == 0x10167c8au ? 11u : (a0) == 0x10167c9au ? 12u : (a0) == 0x10167caau ? 13u : (a0) == 0x10167cbeu ? 14u : (a0) == 0x10167cceu ? 15u : (a0) == 0x10167cd2u ? 16u : (a0) == 0x10167cefu ? 17u : (a0) == 0x10167d09u ? 18u : (a0) == 0x10167d0fu ? 19u : (a0) == 0x10167d13u ? 20u : (a0) == 0x10167db4u ? 21u : (a0) == 0x10167dc8u ? 22u : (a0) == 0x10167dccu ? 23u : (a0) == 0x10167dceu ? 24u : (a0) == 0x10167ddau ? 25u : (a0) == 0x10167ddcu ? 26u : (a0) == 0x10167de6u ? 27u : (a0) == 0x10167df0u ? 28u : (a0) == 0x10167df8u ? 29u : (a0) == 0x10167dffu ? 30u : (a0) == 0x10167e0au ? 31u : (a0) == 0x10167e12u ? 32u : (a0) == 0x10167e28u ? 33u : (a0) == 0x10167e36u ? 34u : (a0) == 0x10167e54u ? 35u : (a0) == 0x10167e5eu ? 36u : (a0) == 0x10167e6cu ? 37u : (a0) == 0x10167e8au ? 38u : (a0) == 0x10167e94u ? 39u : (a0) == 0x10167ea2u ? 40u : (a0) == 0x10167ec4u ? 41u : (a0) == 0x10167eceu ? 42u : (a0) == 0x10167ed8u ? 43u : (a0) == 0x10167efau ? 44u : (a0) == 0x10167f0cu ? 45u : (a0) == 0x10167f2bu ? 46u : (a0) == 0x10167f33u ? 47u : (a0) == 0x10167f40u ? 48u : 0u), (struct o_10167ad0_1 *)(uintptr_t)(a1), (struct o_10167be0_2 *)(uintptr_t)(a2), (struct o_100ed590_v62 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
