/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10007ae0 */
#define XI_TYPED
#include "DirectInput_ApplyRumble_10007ae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "DirectInput_ApplyRumble_inner_step_10008ed0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t DirectInput_ApplyRumble(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-56)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10239720_v3263 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100165b0_v495 l_38;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10239720_v3263 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d24;
    double d31;
    double d32;
    double d33;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    int64_t q1;
    int64_t q16;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t34;
    uintptr_t *t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007aea;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007af4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007af9;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007afc;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007b10;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b22;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b2a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b3a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b44;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b49;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b53;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b70;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b95;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007b9d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007ba4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007bae;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007bb6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10007bd5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007be0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c23;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c29;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c44;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c4c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c54;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            *out_esi = l_4c.f_0;
            goto E_10007c5c;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10007cd0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007ce4;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007cf8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d02;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d07;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d11;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d2e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d53;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d5b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d62;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d6c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d74;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10007d93;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007d9c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007de0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007de5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007ded;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007df2;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10007e0f;
        default:
            break;
    }
    if (((struct o_10007ae0_1 *)self)->f_c9a == 0u)
    {
        goto L_10007afc;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10007ae0_1 *)self)->f_c9a;
E_10007aea:;
    if (((struct o_10007ae0_1 *)self)->f_c99 == 0u)
    {
        goto L_10007af9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10007ae0_1 *)self)->f_c99;
E_10007af4:;
E_10007cd0:;
    l_4.f_0_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (g_10455c39 == 0u)
    {
        loc_4 = self;
        goto L_10007e0f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10455c39;
E_10007ce4:;
    g_10455c2c = 0u;
    l_4.f_0_4 = 0u;
    if (((struct o_10007ae0_1 *)self)->f_dbc == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10007cf8:;
        if (((int32_t)((struct o_10007ae0_1 *)self)->f_db4) > 0)
        {
            eax = ((struct o_10007ae0_1 *)self)->f_db4;
        E_10007d02:;
            g_10455c2c = eax;
        }
    E_10007d07:;
        if (((int32_t)((struct o_10007ae0_1 *)self)->f_db0) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = ((struct o_10007ae0_1 *)self)->f_db0;
        E_10007d11:;
            q1 = (int64_t)cow_muls(0x66666667u, (uint32_t)ecx);
            t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 2u);
            t3 = (t2 + (t2 >> 0x1fu)) + (uint32_t)g_10455c2c;
            g_10455c2c = t3;
            edx = t2 + (t2 >> 0x1fu);
        }
    }
E_10007d2e:;
    ((struct o_10007ae0_1 *)self)->f_db0 = 0u;
    ((struct o_10007ae0_1 *)self)->f_db4 = 0u;
    ((struct o_10007ae0_1 *)self)->f_dbc = (uint8_t)0u;
    t4 = (uint32_t)g_10455c2c * 2u;
    t5 = g_10455c2c;
    g_10455c2c = t4;
    if (((int32_t)((uint32_t)t5 * 2u)) >= 10)
    {
        eax = t4;
        ecx = t5;
    E_10007d5b:;
        if (((int32_t)eax) > 256)
        {
        E_10007d62:;
            g_10455c2c = 0x100u;
        }
    }
    else
    {
        eax = t4;
        ecx = t5;
    E_10007d53:;
        g_10455c2c = 0u;
    }
E_10007d6c:;
    if (((int32_t)((struct o_10007ae0_1 *)self)->f_db8) <= 0)
    {
        goto L_10007d9c;
    }
E_10007d74:;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = ((struct o_10007ae0_1 *)self)->f_db8 - ((uint32_t)((int16_t)t10));
    t12 = ((struct o_10007ae0_1 *)self)->f_db8;
    ((struct o_10007ae0_1 *)self)->f_db8 = t11;
    if (((int32_t)(t12 - ((uint32_t)((int16_t)t10)))) <= 0)
    {
        goto L_10007d9c;
    }
E_10007d93:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = in_edi;
    return 1u;
L_10007af9:;
E_10007af9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007afc:;
E_10007afc:;
E_10007b10:;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    if (g_10455c28 != 0)
    {
        eax = (uintptr_t)g_10455c28;
        goto L_10007b2a;
    }
E_10007b22:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007b2a:;
E_10007b2a:;
    g_10455c2c = 0u;
    if (((struct o_10007ae0_1 *)self)->f_dbc == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10007b3a:;
        if (((int32_t)((struct o_10007ae0_1 *)self)->f_db4) > 0)
        {
            eax = ((struct o_10007ae0_1 *)self)->f_db4;
        E_10007b44:;
            g_10455c2c = eax;
        }
    E_10007b49:;
        if (((int32_t)((struct o_10007ae0_1 *)self)->f_db0) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = ((struct o_10007ae0_1 *)self)->f_db0;
        E_10007b53:;
            q16 = (int64_t)cow_muls(0x66666667u, (uint32_t)ecx);
            t17 = (uint32_t)(((int32_t)cow_qhi(q16)) >> 2u);
            t18 = (t17 + (t17 >> 0x1fu)) + (uint32_t)g_10455c2c;
            g_10455c2c = t18;
            edx = t17 + (t17 >> 0x1fu);
        }
    }
E_10007b70:;
    ((struct o_10007ae0_1 *)self)->f_db0 = 0u;
    ((struct o_10007ae0_1 *)self)->f_db4 = 0u;
    ((struct o_10007ae0_1 *)self)->f_dbc = (uint8_t)0u;
    t19 = (uint32_t)g_10455c2c * 2u;
    t20 = g_10455c2c;
    g_10455c2c = t19;
    if (((int32_t)((uint32_t)t20 * 2u)) >= 10)
    {
        eax = t19;
        ecx = t20;
    E_10007b9d:;
        if (((int32_t)eax) > 256)
        {
        E_10007ba4:;
            g_10455c2c = 0x100u;
        }
    }
    else
    {
        eax = t19;
        ecx = t20;
    E_10007b95:;
        g_10455c2c = 0u;
    }
E_10007bae:;
    if (((int32_t)((struct o_10007ae0_1 *)self)->f_db8) <= 0)
    {
        goto L_10007be0;
    }
E_10007bb6:;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = ((struct o_10007ae0_1 *)self)->f_db8 - ((uint32_t)((int16_t)t25));
    t27 = ((struct o_10007ae0_1 *)self)->f_db8;
    ((struct o_10007ae0_1 *)self)->f_db8 = t26;
    if (((int32_t)(t27 - ((uint32_t)((int16_t)t25)))) <= 0)
    {
        goto L_10007be0;
    }
E_10007bd5:;
    *out_ebx = l_48.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = in_edi;
    return 1u;
L_10007be0:;
E_10007be0:;
    ((struct o_10007ae0_1 *)self)->f_db8 = 5u;
    l_3c.f_0 = 0u;
    t28 = (uint32_t)(((int32_t)(((uint32_t)g_10455c2c * 0x2710u) + ((uint8_t)((uint32_t)(((int32_t)((uint32_t)g_10455c2c * 0x2710u)) >> 0x1fu))))) >> 8u);
    t29 = g_10455c24;
    t30 = g_10455c2c;
    g_10455c2c = t28;
    g_10455c30 = t28;
    if (t29 != 1u)
    {
        eax = t28;
        ecx = t29;
        edx = (uint8_t)((uint32_t)(((int32_t)((uint32_t)t30 * 0x2710u)) >> 0x1fu));
    E_10007c29:;
        l_40.f_0 = eax;
        l_3c.f_0 = eax;
        d31 = (double)((int32_t)g_10455c2c);
        d32 = xi_fr(pnx_fcw, d31 * d31);
        d33 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d32 + d32)));
        xi_fpush(pnx_st, pnx_top, d33);
        t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        eax = t34;
    }
    else
    {
        eax = t28;
    E_10007c23:;
        l_40.f_0 = 0u;
    }
E_10007c44:;
    l_44.f_0 = eax;
    if (eax != 0)
    {
        goto L_10007c5c;
    }
E_10007c4c:;
    if (((struct o_10007ae0_1 *)self)->f_dc0 != 0)
    {
        goto L_10007c5c;
    }
E_10007c54:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10007c5c:;
E_10007c5c:;
    l_50.f_0 = in_edi;
    ((struct o_10007ae0_1 *)self)->f_dc0 = eax;
    edi = (uintptr_t)(&l_38);
    eax = 0u;
    ecx = 0xeu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100013c0_t3 *)&l_38.p_1c)->f_0 = g_10455c24;
    l_8.f_0 = (uintptr_t)(&l_44);
    l_38.f_0 = 0x38u;
    ((struct o_100013c0_t3 *)&l_38.p_4)->f_0 = 0x12u;
    l_14.f_0 = (uintptr_t)(&l_40);
    l_10.f_0 = 0u;
    l_c.f_0 = 4u;
    l_4.f_0_4 = 0u;
    l_54.f_0 = 0x20000140u;
    l_58.f_0 = (uintptr_t)(&l_38);
    l_5c.f_0 = (uintptr_t)g_10455c28;
    *out_eax = (uintptr_t)g_10455c28;
    t35 = g_10455c28;
    t36 = XI_CALL_AT(-80, (uintptr_t)((struct o_10005720_v10 *)(*t35))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(*t35), (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)(&l_38), (uintptr_t)0x20000140u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t36;
L_10007d9c:;
E_10007d9c:;
    ((struct o_10007ae0_1 *)self)->f_db8 = 5u;
    t13 = (uint32_t)(((int32_t)(((uint32_t)g_10455c2c * 0x2710u) + ((uint8_t)((uint32_t)(((int32_t)((uint32_t)g_10455c2c * 0x2710u)) >> 0x1fu))))) >> 8u);
    t14 = g_10455c2c;
    g_10455c2c = t13;
    g_10455c30 = t13;
    if (((int32_t)((uint32_t)t13 * 4u)) <= 65535)
    {
        eax = (uint32_t)t13 * 4u;
        ecx = (uint32_t)t13 * 4u;
        edx = (uint8_t)((uint32_t)(((int32_t)((uint32_t)t14 * 0x2710u)) >> 0x1fu));
    }
    else
    {
        ecx = (uint32_t)t13 * 4u;
        edx = (uint8_t)((uint32_t)(((int32_t)((uint32_t)t14 * 0x2710u)) >> 0x1fu));
    E_10007de0:;
        eax = 0xffffu;
    }
E_10007de5:;
    if (((int32_t)ecx) > 65535)
    {
    E_10007ded:;
        ecx = 0xffffu;
    }
E_10007df2:;
    l_4.f_0_2 = (uint16_t)((uint16_t)eax);
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)((uint16_t)ecx);
    l_10.f_0 = (uintptr_t)(&l_4);
    t15 = ((struct o_10007ae0_1 *)self)->f_c9c;
    l_14.f_0 = t15;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) DirectInput_ApplyRumble_inner_step(0u, (uint32_t)t15, (uintptr_t)(&l_4), &pnx_callee_eax));
    }
    loc_4 = l_4.f_0_4;
L_10007e0f:;
E_10007e0f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_ApplyRumble(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) DirectInput_ApplyRumble(((a0) == 0x10007aeau ? 1u : (a0) == 0x10007af4u ? 2u : (a0) == 0x10007af9u ? 3u : (a0) == 0x10007afcu ? 4u : (a0) == 0x10007b10u ? 5u : (a0) == 0x10007b22u ? 6u : (a0) == 0x10007b2au ? 7u : (a0) == 0x10007b3au ? 8u : (a0) == 0x10007b44u ? 9u : (a0) == 0x10007b49u ? 10u : (a0) == 0x10007b53u ? 11u : (a0) == 0x10007b70u ? 12u : (a0) == 0x10007b95u ? 13u : (a0) == 0x10007b9du ? 14u : (a0) == 0x10007ba4u ? 15u : (a0) == 0x10007baeu ? 16u : (a0) == 0x10007bb6u ? 17u : (a0) == 0x10007bd5u ? 18u : (a0) == 0x10007be0u ? 19u : (a0) == 0x10007c23u ? 20u : (a0) == 0x10007c29u ? 21u : (a0) == 0x10007c44u ? 22u : (a0) == 0x10007c4cu ? 23u : (a0) == 0x10007c54u ? 24u : (a0) == 0x10007c5cu ? 25u : (a0) == 0x10007cd0u ? 26u : (a0) == 0x10007ce4u ? 27u : (a0) == 0x10007cf8u ? 28u : (a0) == 0x10007d02u ? 29u : (a0) == 0x10007d07u ? 30u : (a0) == 0x10007d11u ? 31u : (a0) == 0x10007d2eu ? 32u : (a0) == 0x10007d53u ? 33u : (a0) == 0x10007d5bu ? 34u : (a0) == 0x10007d62u ? 35u : (a0) == 0x10007d6cu ? 36u : (a0) == 0x10007d74u ? 37u : (a0) == 0x10007d93u ? 38u : (a0) == 0x10007d9cu ? 39u : (a0) == 0x10007de0u ? 40u : (a0) == 0x10007de5u ? 41u : (a0) == 0x10007dedu ? 42u : (a0) == 0x10007df2u ? 43u : (a0) == 0x10007e0fu ? 44u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
