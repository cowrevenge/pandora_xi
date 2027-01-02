/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd405 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_LoadBMP_102dd3d5.h"
#include "CD3DXImage_LoadDDS_102dcb23.h"
#include "CD3DXImage_LoadDIB_102db144.h"
#include "CD3DXImage_LoadJPG_102dbba0.h"
#include "CD3DXImage_LoadPNG_102dc58d.h"
#include "CD3DXImage_LoadPPM_102dc2b7.h"
#include "CD3DXImage_LoadTGA_102dbe10.h"
#include "CD3DXImage_scalar_deleting_dtor_102db065.h"
#include "D3DXFindClosestExternalFormat_102d280f.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXImage_Load(uint32_t pnx_entry, struct o_102dd405_1 *self, uintptr_t arg4, struct o_102d2840_0 *arg1, uintptr_t arg2, struct o_102dd405_5 *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102dd405_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n22194 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_n22194 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd445;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd460;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd463;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd466;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd469;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd46c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd46f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd472;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd481;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd490;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd49f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4ae;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4bd;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4cc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102dd4d9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4db;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4df;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4e6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4eb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4f2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4f9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd4fe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd505;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd50c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd513;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd51a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd521;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd540;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd548;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd552;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd559;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd591;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd596;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd5a0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd5a2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd5a8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd5ca;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd5d1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102dd5d3;
        default:
            break;
    }
E_102dd405:;
    l_4.f_0 = in_ebp;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_24.f_0_4 = 0u;
    l_20.f_0 = 5u;
    l_1c.f_0 = 4u;
    l_18.f_0 = 1u;
    l_14.f_0 = 3u;
    l_10.f_0 = 2u;
    l_c.f_0 = 6u;
    l_8 = 0u;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = arg2;
    loc_4 = in_ebp;
    loc_28 = in_ebx;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_8 = 0u;
L_102dd445:;
E_102dd445:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x40, 0x80)) = arg4;
    t1 = l_24.a_0_4[(int32_t)loc_8];
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x48, 0x90)) = t1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x44, 0x88)) = 3u;
    if (t1 == 0)
    {
        eax = t1;
        goto L_102dd4cc;
    }
    eax = t1;
E_102dd460:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dd4bd;
    }
    eax = (uint32_t)eax - 1u;
E_102dd463:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dd4ae;
    }
    eax = (uint32_t)eax - 1u;
E_102dd466:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dd49f;
    }
    eax = (uint32_t)eax - 1u;
E_102dd469:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dd490;
    }
    eax = (uint32_t)eax - 1u;
E_102dd46c:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dd481;
    }
    eax = (uint32_t)eax - 1u;
E_102dd46f:;
    if (eax != 1u)
    {
        goto L_102dd4db;
    }
    eax = (uint32_t)eax - 1u;
E_102dd472:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t2 = (XI_AT(-60) CD3DXImage_LoadDIB(0u, (uintptr_t)self, (uintptr_t)arg1, arg2, edi, edx, esi, ebx, edi, esi, (uintptr_t)arg1, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_102dd4d9:;
E_102dd4d9:;
    ebx = eax;
    loc_4 = l_4.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_8 = l_8;
L_102dd4db:;
E_102dd4db:;
    if (((int32_t)ebx) >= 0)
    {
        goto L_102dd540;
    }
E_102dd4df:;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
    E_102dd4e6:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) != 0)
        {
        E_102dd4eb:;
            l_34.f_0 = eax;
            *out_eax = (XI_AT(-56) operator_delete(eax, out_eax, out_ecx));
            t23 = (*out_edx);
            ecx = l_34.f_0;
            edx = t23;
            loc_4 = l_4.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_8 = l_8;
        }
    }
E_102dd4f2:;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
    E_102dd4f9:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x3c, 0x78))) != 0)
        {
        E_102dd4fe:;
            l_34.f_0 = eax;
            *out_eax = eax;
            t24 = (XI_AT(-56) operator_delete(eax, out_eax, out_ecx));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
            loc_4 = l_4.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_8 = l_8;
        }
    }
E_102dd505:;
    if (self->f_4c != 0)
    {
        ecx = self->f_4c;
    E_102dd50c:;
        l_34.f_0 = 1u;
        *out_ebx = ebx;
        *out_ebp = (uintptr_t)(&l_4);
        *out_eax = eax;
        t26 = (XI_AT(-56) CD3DXImage_scalar_deleting_dtor((struct o_102db00c_v14 *)((struct o_102dd405_v270 *)ecx), 1u, (uintptr_t)((struct o_102dd405_v270 *)ecx), edx, 1u, out_ecx, out_edx));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
        loc_4 = l_4.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_8 = l_8;
    }
E_102dd513:;
    if (self->f_50 == 0)
    {
        ecx = self->f_50;
    }
    else
    {
        ecx = self->f_50;
    E_102dd51a:;
        l_34.f_0 = 1u;
        *out_ebx = ebx;
        *out_ebp = (uintptr_t)(&l_4);
        *out_eax = (XI_AT(-56) CD3DXImage_scalar_deleting_dtor((struct o_102db00c_v14 *)ecx, 1u, ecx, edx, 1u, out_ecx, out_edx));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        ecx = t28;
        edx = t29;
        loc_4 = l_4.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_8 = l_8;
    }
E_102dd521:;
    l_8 = (uint32_t)(loc_8 + 1u);
    self->f_4 = 0;
    self->f_8 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x3c, 0x78)) = 0u;
    self->f_4c = 0u;
    self->f_50 = 0u;
    if ((loc_8 + 1u) < 7u)
    {
        loc_8 = loc_8 + 1u;
        goto L_102dd445;
    }
    loc_8 = loc_8 + 1u;
L_102dd540:;
E_102dd540:;
    l_34.f_0 = 7u;
    if (loc_8 != 7u)
    {
    E_102dd552:;
        if (arg3 == 0)
        {
            esi = (uintptr_t)self;
        }
        else
        {
        E_102dd559:;
            edi = (uintptr_t)arg3;
            eax = 0u;
            ecx = 7u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t30 = self->f_c;
            arg3->f_0 = t30;
            t31 = self->f_10;
            arg3->f_4 = t31;
            t32 = self->f_14;
            arg3->f_8 = t32;
            arg3->f_c = 1u;
            l_34.f_0 = self->a_0[0];
            *out_eax = t32;
            *out_edx = edx;
            t33 = self->a_0[0];
            t34 = D3DXFindClosestExternalFormat(t33);
            t35 = (*out_edx);
            arg3->f_10 = t34;
            t36 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x44, 0x88));
            arg3->f_14 = t36;
            t37 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x48, 0x90));
            arg3->f_18 = t37;
            eax = (uintptr_t)(&self->f_4c);
            edx = t35;
        L_102dd591:;
        E_102dd591:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                goto L_102dd5a0;
            }
        E_102dd596:;
            arg3->f_c = (uint32_t)(arg3->f_c + 1u);
            eax = ((struct o_100013c0_t3 *)eax)->f_0 + 0x4cu;
            goto L_102dd591;
        }
    L_102dd5a2:;
    E_102dd5a2:;
        if (esi == 0)
        {
            goto L_102dd5ca;
        }
        eax = esi;
    L_102dd5a8:;
    E_102dd5a8:;
        t38 = ((struct o_102dd405_v323 *)eax)->f_c;
        ((struct o_102dd405_v323 *)eax)->f_20 = t38;
        t39 = ((struct o_102dd405_v323 *)eax)->f_10;
        ((struct o_102dd405_v323 *)eax)->f_24 = t39;
        t40 = ((struct o_102dd405_v323 *)eax)->f_14;
        ((struct o_102dd405_v323 *)eax)->f_18 = 0u;
        ((struct o_102dd405_v323 *)eax)->f_1c = 0u;
        ((struct o_102dd405_v323 *)eax)->f_28 = 0u;
        ((struct o_102dd405_v323 *)eax)->f_2c = t40;
        if (((struct o_102dd405_v323 *)eax)->f_4c != 0u)
        {
            eax = ((struct o_102dd405_v323 *)eax)->f_4c;
            goto L_102dd5a8;
        }
    L_102dd5ca:;
    E_102dd5ca:;
        if (((struct o_1002dc10_v2433 *)esi)->f_50 != 0u)
        {
            esi = ((struct o_1002dc10_v2433 *)esi)->f_50;
            goto L_102dd5a2;
        }
    E_102dd5d1:;
        eax = 0u;
    }
    else
    {
    E_102dd548:;
        eax = 0x88760b59u;
    }
E_102dd5d3:;
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102dd481:;
E_102dd481:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    t5 = (XI_AT(-60) CD3DXImage_LoadPPM(0u, (uintptr_t)self, (uintptr_t)arg1, arg2, edi, (*out_edx), esi, ebx, edi, esi, (uintptr_t)arg1, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_102dd4d9;
L_102dd490:;
E_102dd490:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-60) CD3DXImage_LoadDDS(0u, (uintptr_t)self, (uintptr_t)arg1, arg2, edx, esi, ebx, edi, esi, (uintptr_t)arg1, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_102dd4d9;
L_102dd49f:;
E_102dd49f:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_edi = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-60) CD3DXImage_LoadPNG(0u, (void *)self, (uintptr_t)arg1, arg2, in_ebp, ebx, edi, edx, esi, in_fswx, in_zf, ebx, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_102dd4d9;
L_102dd4ae:;
E_102dd4ae:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-60) CD3DXImage_LoadTGA(0u, (uintptr_t)self, (uintptr_t)arg1, arg2, edi, edx, esi, (struct o_102d2840_0 *)ebx, edi, esi, (uintptr_t)arg1, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_102dd4d9;
L_102dd4bd:;
E_102dd4bd:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_edi = 0u;
    *out_eax = (uintptr_t)((struct o_102dbba0_14 *)eax);
    *out_edx = edx;
    t17 = (XI_AT(-60) CD3DXImage_LoadJPG(0u, (struct o_102dbba0_1 *)self, (uintptr_t)arg1, arg2, ebx, edi, edx, esi, (struct o_1011e4b0_v0 *)ebx, edi, esi, (void *)arg1, arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_102dd4d9;
L_102dd4cc:;
E_102dd4cc:;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-60) CD3DXImage_LoadBMP((struct o_102dd3d5_0 *)self, (struct o_102dd3d5_1 *)arg1, arg2, ebx, edi, esi, out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    goto L_102dd4d9;
L_102dd5a0:;
E_102dd5a0:;
    esi = (uintptr_t)self;
    loc_4 = l_4.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    goto L_102dd5a2;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CD3DXImage_Load(((a0) == 0x102dd445u ? 1u : (a0) == 0x102dd460u ? 2u : (a0) == 0x102dd463u ? 3u : (a0) == 0x102dd466u ? 4u : (a0) == 0x102dd469u ? 5u : (a0) == 0x102dd46cu ? 6u : (a0) == 0x102dd46fu ? 7u : (a0) == 0x102dd472u ? 8u : (a0) == 0x102dd481u ? 9u : (a0) == 0x102dd490u ? 10u : (a0) == 0x102dd49fu ? 11u : (a0) == 0x102dd4aeu ? 12u : (a0) == 0x102dd4bdu ? 13u : (a0) == 0x102dd4ccu ? 14u : (a0) == 0x102dd4d9u ? 15u : (a0) == 0x102dd4dbu ? 16u : (a0) == 0x102dd4dfu ? 17u : (a0) == 0x102dd4e6u ? 18u : (a0) == 0x102dd4ebu ? 19u : (a0) == 0x102dd4f2u ? 20u : (a0) == 0x102dd4f9u ? 21u : (a0) == 0x102dd4feu ? 22u : (a0) == 0x102dd505u ? 23u : (a0) == 0x102dd50cu ? 24u : (a0) == 0x102dd513u ? 25u : (a0) == 0x102dd51au ? 26u : (a0) == 0x102dd521u ? 27u : (a0) == 0x102dd540u ? 28u : (a0) == 0x102dd548u ? 29u : (a0) == 0x102dd552u ? 30u : (a0) == 0x102dd559u ? 31u : (a0) == 0x102dd591u ? 32u : (a0) == 0x102dd596u ? 33u : (a0) == 0x102dd5a0u ? 34u : (a0) == 0x102dd5a2u ? 35u : (a0) == 0x102dd5a8u ? 36u : (a0) == 0x102dd5cau ? 37u : (a0) == 0x102dd5d1u ? 38u : (a0) == 0x102dd5d3u ? 39u : 0u), (struct o_102dd405_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102d2840_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102dd405_5 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_102dd405_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
