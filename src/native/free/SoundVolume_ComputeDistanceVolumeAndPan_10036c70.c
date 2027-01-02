/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036c70 */
#define XI_TYPED
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "KzObject_SetPos_10028230.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_distance_100152c0.h"
#include "sceVu0InnerProduct_10027530.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t SoundVolume_ComputeDistanceVolumeAndPan(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, float *arg_0x4, struct o_10004ed0_0 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x1c, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    uintptr_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d15;
    double d20;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d33;
    double d34;
    double d35;
    double d44;
    double d45;
    double d49;
    double d5;
    double d50;
    double d52;
    double d53;
    double d54;
    double d56;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_8_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_10004ed0_0 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t51;
    float *t55;
    uintptr_t t6;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036c7b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036c7f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036c9c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cad;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cb7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cc8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cd1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036ce2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cee;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10036cfc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d01;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d13;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d22;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0;
            goto E_10036d33;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0;
            goto E_10036d36;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0;
            goto E_10036d46;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0;
            goto E_10036d4e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036d5d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d73;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d80;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d99;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036d9d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036da5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036db8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036dc9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036de8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036dea;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036df5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036dfc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e0d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e1a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e1c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e22;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e33;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e35;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e46;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e50;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e61;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036e69;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e6e;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e89;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036e93;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036ea0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036ea8;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036ec5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10036ecf;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036edc;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036ee2;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036ee8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10036ef0;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10036c7b:;
    if (eax != 0)
    {
        goto L_10036c9c;
    }
E_10036c7f:;
    t4 = arg_0x8;
    *(uint32_t *)&(*arg_0x4) = 0u;
    t4->f_0 = 0u;
    *out_ebx = l_14.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10036c9c:;
E_10036c9c:;
    d5 = (double)xi_as_f32((uint32_t)arg_0x14);
    if (d5 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10036cad:;
        t6 = g_103516e8;
        arg_0x14 = t6;
        edx = t6;
    }
E_10036cb7:;
    d7 = (double)xi_as_f32((uint32_t)arg_0x10);
    if (d7 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
    E_10036cc8:;
        t8 = g_103516ec;
        arg_0x10 = t8;
        eax = t8;
    }
E_10036cd1:;
    d9 = (double)xi_as_f32((uint32_t)arg_0x18);
    if (d9 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10036cee:;
        d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x18)) * ((double)g_1032a698));
        arg_0x18 = xi_as_u32((float)((float)d11));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10036ce2:;
        t10 = g_103516f0;
        arg_0x18 = t10;
        ecx = t10;
    }
E_10036cfc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_10036d01:;
    d15 = xi_fr(pnx_fcw, ((double)((struct o_100368b0_v106 *)eax)->f_60) - ((double)(*((float *)arg_0xc))));
    l_10.f_0 = (float)((float)((double)((float)d15)));
    *out_eax = (uintptr_t)((struct o_100368b0_v106 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = (uintptr_t)((float *)arg_0xc);
    t17 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = t16;
E_10036d13:;
    d20 = xi_fr(pnx_fcw, ((double)((struct o_100368b0_v113 *)eax)->f_64) - ((double)((struct o_10020ba0_v534 *)esi)->f_4));
    ((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = (float)((float)((double)((float)d20)));
    *out_eax = (uintptr_t)((struct o_100368b0_v113 *)eax);
    *out_ecx = ecx;
    t21 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t22 = (*out_ecx);
    eax = t21;
    ecx = t22;
E_10036d22:;
    d23 = xi_fr(pnx_fcw, ((double)((struct o_100368b0_v118 *)eax)->f_68) - ((double)((struct o_10036c70_v370 *)esi)->f_8));
    ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0 = (float)((float)((double)((float)d23)));
    if (arg_0x20 == 1u)
    {
        loc_8_f = (double)((float)d23);
    }
    else
    {
        eax = (uint32_t)arg_0x20 - 1u;
        loc_8_f = (double)((float)d23);
    E_10036d33:;
        if (eax == 1u)
        {
        E_10036d46:;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = 0u;
        }
        else
        {
        E_10036d36:;
            d24 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.f_4)->f_0) * ((double)g_10329d38));
            ((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = (float)((float)((double)((float)d24)));
        }
    }
E_10036d4e:;
    l_20 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_10);
    t25 = sceVu0InnerProduct(&l_10, &l_10, pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    d28 = xi_fpop(pnx_st, pnx_top);
    eax = t25;
    ecx = t26;
    edx = t27;
    x0 = d28;
E_10036d5d:;
    arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    if (!(xi_fr(pnx_fcw, sqrt(x0)) < ((double)g_1032a378)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a378, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10036d80;
    }
E_10036d73:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return arg_0x8->f_0;
L_10036d80:;
E_10036d80:;
    d29 = (double)xi_as_f32((uint32_t)arg_0xc);
    d30 = (double)xi_as_f32((uint32_t)arg_0x14);
    if ((xi_fsw(d29, d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d29, d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ebx = arg_0x1c;
        edi = (uintptr_t)arg_0x8;
        goto L_10036db8;
    }
    ebx = arg_0x1c;
    edi = (uintptr_t)arg_0x8;
E_10036d99:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10036da5;
    }
E_10036d9d:;
    ((struct o_100013c0_t3 *)edi)->f_0 = 1u;
L_10036dea:;
E_10036dea:;
    l_20 = (uintptr_t)((struct o_10003640_1 *)esi);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10036df5:;
    *out_eax = (uintptr_t)((struct o_100235c0_2 *)eax);
    *out_edx = edx;
    t41 = KzObject_SetPos(((struct o_100235c0_2 *)eax), &l_10, (struct o_10003890_v392 *)l_20, pnx_st, pnx_top, pnx_fcw, out_edx);
    t42 = (*out_ecx);
    t43 = (uint32_t)(*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_10036dfc:;
    d44 = (double)((struct o_10005a40_v6653 *)&l_10.f_8)->f_0;
    if (!(d44 <= ((double)g_1032a378)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d44, (double)g_1032a378, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d44;
    E_10036e22:;
        arg_0x10 = xi_as_u32((float)((float)x0));
        *out_ecx = ecx;
        *out_edx = edx;
        d45 = xi_fr(pnx_fcw, ((double)((int32_t)(*((uint32_t *)edi)))) * ((double)g_103516e4));
        xi_fpush(pnx_st, pnx_top, d45);
        t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t47 = (*out_ecx);
        t48 = (uint32_t)(*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
    E_10036e33:;
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d44, (double)g_1032a378, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d44;
    E_10036e0d:;
        if (!(x0 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_10036e1a:;
            x0 = -x0;
        }
    E_10036e1c:;
        arg_0x10 = xi_as_u32((float)((float)x0));
    }
E_10036e35:;
    d49 = (double)xi_as_f32((uint32_t)arg_0x10);
    if (!(d49 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d49, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10036e50:;
        d50 = (double)xi_as_f32((uint32_t)arg_0x10);
        if (d50 != ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d50, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d50, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10036e61:;
            arg_0x10 = 0x3a83126fu;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d49, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10036e46:;
        arg_0x10 = 0x3f800000u;
    }
E_10036e69:;
    *out_eax = eax;
    t51 = camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
    d52 = xi_fpop(pnx_st, pnx_top);
    eax = t51;
    x0 = d52;
E_10036e6e:;
    d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)l_10.f_0)) / ((double)xi_as_f32((uint32_t)arg_0x18)));
    if ((xi_fsw(d53, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d53, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d53;
    E_10036e93:;
        if (!(x0 < ((double)g_1032a3f0)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_10036ea0:;
            x0 = (double)g_1032a3f0;
        }
    }
    else
    {
        eax = xi_fsw(d53, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d53;
    E_10036e89:;
        x0 = (double)g_1032961c;
    }
E_10036ea8:;
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)(*arg_0x4))) + ((double)g_1032a98c));
    t55 = arg_0x4;
    d56 = (double)g_1032a34c;
    *t55 = (float)((float)d54);
    if ((xi_fsw(d54, d56, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d54, d56, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = (uintptr_t)t55;
        x0 = d54;
    E_10036ecf:;
        if (x0 < ((double)g_103295d8))
        {
        E_10036edc:;
            ((struct o_100013c0_t3 *)ecx)->f_0 = 0u;
        }
    }
    else
    {
        ecx = (uintptr_t)t55;
        x0 = d54;
    E_10036ec5:;
        ((struct o_100013c0_t3 *)ecx)->f_0 = 0x42fe0000u;
    }
E_10036ee2:;
    if (((struct o_10005a40_v6146 *)edi)->f_0 != 0)
    {
        eax = ((struct o_10005a40_v6146 *)edi)->f_0;
    }
    else
    {
    E_10036ee8:;
        eax = (uint8_t)ebx;
    }
E_10036ef0:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return eax;
L_10036da5:;
E_10036da5:;
    t31 = l_18.f_0;
    t32 = l_1c.f_0;
    arg_0x8->f_0 = 0u;
    *out_ebx = l_14.f_0;
    *out_esi = t31;
    *out_edi = t32;
    return 0u;
L_10036db8:;
E_10036db8:;
    d33 = (double)xi_as_f32((uint32_t)arg_0xc);
    d34 = (double)xi_as_f32((uint32_t)arg_0x10);
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d33, d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10036dc9:;
        *out_ecx = ecx;
        *out_edx = edx;
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) - ((double)xi_as_f32((uint32_t)arg_0x10))) / xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x14)) - ((double)xi_as_f32((uint32_t)arg_0x10))))) * ((double)((int32_t)(*((uint32_t *)edi)))));
        xi_fpush(pnx_st, pnx_top, d35);
        t36 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t37 = (*out_ecx);
        t38 = (uint32_t)(*out_edx);
        eax = t36;
        ecx = t37;
        edx = t38;
    E_10036de8:;
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
    }
    goto L_10036dea;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_ComputeDistanceVolumeAndPan(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a10) SoundVolume_ComputeDistanceVolumeAndPan(((a0) == 0x10036c7bu ? 1u : (a0) == 0x10036c7fu ? 2u : (a0) == 0x10036c9cu ? 3u : (a0) == 0x10036cadu ? 4u : (a0) == 0x10036cb7u ? 5u : (a0) == 0x10036cc8u ? 6u : (a0) == 0x10036cd1u ? 7u : (a0) == 0x10036ce2u ? 8u : (a0) == 0x10036ceeu ? 9u : (a0) == 0x10036cfcu ? 10u : (a0) == 0x10036d01u ? 11u : (a0) == 0x10036d13u ? 12u : (a0) == 0x10036d22u ? 13u : (a0) == 0x10036d33u ? 14u : (a0) == 0x10036d36u ? 15u : (a0) == 0x10036d46u ? 16u : (a0) == 0x10036d4eu ? 17u : (a0) == 0x10036d5du ? 18u : (a0) == 0x10036d73u ? 19u : (a0) == 0x10036d80u ? 20u : (a0) == 0x10036d99u ? 21u : (a0) == 0x10036d9du ? 22u : (a0) == 0x10036da5u ? 23u : (a0) == 0x10036db8u ? 24u : (a0) == 0x10036dc9u ? 25u : (a0) == 0x10036de8u ? 26u : (a0) == 0x10036deau ? 27u : (a0) == 0x10036df5u ? 28u : (a0) == 0x10036dfcu ? 29u : (a0) == 0x10036e0du ? 30u : (a0) == 0x10036e1au ? 31u : (a0) == 0x10036e1cu ? 32u : (a0) == 0x10036e22u ? 33u : (a0) == 0x10036e33u ? 34u : (a0) == 0x10036e35u ? 35u : (a0) == 0x10036e46u ? 36u : (a0) == 0x10036e50u ? 37u : (a0) == 0x10036e61u ? 38u : (a0) == 0x10036e69u ? 39u : (a0) == 0x10036e6eu ? 40u : (a0) == 0x10036e89u ? 41u : (a0) == 0x10036e93u ? 42u : (a0) == 0x10036ea0u ? 43u : (a0) == 0x10036ea8u ? 44u : (a0) == 0x10036ec5u ? 45u : (a0) == 0x10036ecfu ? 46u : (a0) == 0x10036edcu ? 47u : (a0) == 0x10036ee2u ? 48u : (a0) == 0x10036ee8u ? 49u : (a0) == 0x10036ef0u ? 50u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (float *)(uintptr_t)(a11), (struct o_10004ed0_0 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
