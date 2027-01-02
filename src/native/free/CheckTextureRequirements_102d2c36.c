/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2c36 */
#define XI_TYPED
#include "CheckTextureRequirements_102d2c36.h"
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXGetFormatInfo_102d2626.h"

uintptr_t CheckTextureRequirements(uint32_t pnx_entry, uintptr_t *arg4, uintptr_t *arg5, uintptr_t *arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg2, uintptr_t *arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10197a70_2 *)(uintptr_t)(xi_my + (-224)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6146 l_e4;
    struct o_10197a70_2 l_e0;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6146 l_80;
    struct o_10005a40_v6146 l_78;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t loc_e4;
    uintptr_t loc_e8;
    uintptr_t loc_ec;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_edx = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c54;
        case 2:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c59;
        case 3:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c5b;
        case 4:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c67;
        case 5:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c6b;
        case 6:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c70;
        case 7:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c75;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c7a;
        case 9:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c84;
        case 10:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c88;
        case 11:
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c8f;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c93;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2c98;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d2ca0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d2cab;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102d2cb5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2cbf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_ec.f_0;
            in_esi = l_e8.f_0;
            in_ebx = l_e4.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_e4.f_0;
            *out_edi = l_ec.f_0;
            *out_esi = l_e8.f_0;
            goto E_102d2cc5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ccc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cd0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cd7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cdb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ce1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ce8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ceb;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cf2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cf9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2cfd;
        case 29:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d0a;
        case 30:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d0e;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d15;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d1a;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d1e;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d21;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d27;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d2e;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d32;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d33;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d3b;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d40;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d43;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d46;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d4b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d51;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d58;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2d62;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d6f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d74;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d7c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2d7f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2d84;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d89;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d94;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d97;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d9c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2d9f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2da4;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2dad;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2db2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2db5;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2db9;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2dc3;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102d2dc6;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dca;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dce;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dd0;
        case 67:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dd7;
        case 68:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dda;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2ddd;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2de4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2deb;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2df0;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2df3;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2dfd;
        case 75:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2e0a;
        case 76:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2e12;
        case 77:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2e1a;
        case 78:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2e20;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102d2e2a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e32;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e3c;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e43;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e4a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e51;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e58;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e6c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e6f;
        case 88:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e76;
        case 89:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e79;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e7c;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e83;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e8a;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e91;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e94;
        case 95:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e9b;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2e9f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ea2;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ea8;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2eb2;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ebb;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ec2;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ec9;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ed3;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ed8;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2edf;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ee2;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ee6;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2eee;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2ef5;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2efe;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f05;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f0b;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f0d;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f13;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f17;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f19;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f1d;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f21;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f23;
        case 120:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f2a;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f2f;
        case 122:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f36;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f38;
        case 124:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f3f;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f44;
        case 126:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f4b;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f4d;
        case 128:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f54;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f59;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2f5b;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_e4.f_0 = in_ebx;
    l_e8.f_0 = in_esi;
    l_ec.f_0 = in_edi;
    if (arg_0x4 == 0)
    {
        edx = in_edx;
        goto L_102d2c7a;
    }
    edi = arg_0x4;
E_102d2c54:;
    if (in_edx != 0xffffffffu)
    {
        esi = in_edx;
    }
    else
    {
    E_102d2c59:;
        esi = 0u;
    }
E_102d2c5b:;
    if (esi != (uint32_t)esi & 0x20bu)
    {
        edx = (uint32_t)esi & 0x20bu;
        goto L_102d2c7a;
    }
    edx = (uint32_t)esi & 0x20bu;
E_102d2c67:;
    if (arg7 == 0)
    {
        goto L_102d2c84;
    }
E_102d2c6b:;
    if (arg7 == 1u)
    {
        goto L_102d2c84;
    }
E_102d2c70:;
    if (arg7 == 2u)
    {
        goto L_102d2c84;
    }
E_102d2c75:;
    if (arg7 == 3u)
    {
        goto L_102d2c84;
    }
L_102d2c7a:;
E_102d2c7a:;
    eax = 0x8876086cu;
    loc_4 = in_ebp;
    loc_e4 = in_ebx;
    loc_e8 = in_esi;
    loc_ec = in_edi;
L_102d2f5b:;
E_102d2f5b:;
    *out_ebx = loc_e4;
    *out_esi = loc_e8;
    *out_edi = loc_ec;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102d2c84:;
E_102d2c84:;
    if (arg6 == 0)
    {
    E_102d2c8f:;
        t1 = l_c.f_0;
        l_c.f_0 = 0u;
        ecx = (uintptr_t)arg6;
        loc_c = 0u;
    }
    else
    {
    E_102d2c88:;
        l_c.f_0 = *arg6;
        ecx = *arg6;
        loc_c = *arg6;
    }
E_102d2c93:;
    if (arg7 == 3u)
    {
        goto L_102d2cbf;
    }
E_102d2c98:;
    l_f0.f_0 = loc_c;
    *out_eax = arg7;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = (uintptr_t)D3DXGetFormatInfo(loc_c, (*out_edx), out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102d2ca0:;
    l_f4.f_0 = (uintptr_t)((struct o_102d2c36_v701 *)eax);
    l_f8.f_0 = (uint32_t)arg8;
    l_fc.f_0 = esi;
    l_100.f_0 = (uintptr_t)((struct o_102d272d_12 *)edi);
    *out_ebx = arg2;
    *out_eax = (uintptr_t)((struct o_102d2c36_v701 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_102d2c36_v701 *)(*out_eax));
        t5 = (XI_AT(-260) D3DXFindClosestDeviceFormat(0u, ((void *)ecx), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_zf, (*out_ebx), (struct o_102d26bf_v45 *)(*out_edi), (struct o_102d272d_10 *)(*out_esi), ((struct o_102d272d_12 *)edi), esi, (uint32_t)arg8, (struct o_102d272d_15 *)((struct o_102d2c36_v701 *)eax), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102d2cab:;
    l_c.f_0 = eax;
    if (eax != 0)
    {
        loc_c = eax;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
        goto L_102d2ccc;
    }
E_102d2cb5:;
    eax = 0x8876086au;
    loc_4 = l_4.f_0;
    loc_e4 = l_e4.f_0;
    loc_e8 = l_e8.f_0;
    loc_ec = l_ec.f_0;
    goto L_102d2f5b;
L_102d2cbf:;
E_102d2cbf:;
    if (loc_c != 0)
    {
        loc_4 = in_ebp;
        loc_e4 = in_ebx;
        loc_e8 = in_esi;
        loc_ec = in_edi;
    }
    else
    {
    E_102d2cc5:;
        l_c.f_0 = 0x15u;
        loc_c = 0x15u;
        loc_4 = in_ebp;
        loc_e4 = in_ebx;
        loc_e8 = in_esi;
        loc_ec = in_edi;
    }
L_102d2ccc:;
E_102d2ccc:;
    if (arg2 == 0)
    {
    E_102d2cd7:;
        t8 = arg_0x4;
        arg_0x4 = 0xffffffffu;
    }
    else
    {
    E_102d2cd0:;
        arg_0x4 = *((uintptr_t *)arg2);
    }
E_102d2cdb:;
    if (arg3 == 0)
    {
    E_102d2ce8:;
        ebx = 0xffffffffu;
    }
    else
    {
    E_102d2ce1:;
        ebx = *arg3;
    }
E_102d2ceb:;
    if (arg4 == 0)
    {
    E_102d2cf9:;
        t9 = l_8.f_0;
        l_8.f_0 = 0xffffffffu;
        loc_8 = 0xffffffffu;
    }
    else
    {
    E_102d2cf2:;
        l_8.f_0 = *arg4;
        loc_8 = *arg4;
    }
E_102d2cfd:;
    t10 = arg_0x4;
    if (t10 != 0xffffffffu)
    {
        goto L_102d2d1a;
    }
E_102d2d0a:;
    if (ebx != 0xffffffffu)
    {
        goto L_102d2d15;
    }
E_102d2d0e:;
    arg_0x4 = 0x100u;
    ebx = 0x100u;
L_102d2d33:;
E_102d2d33:;
    if (arg8 == 5u)
    {
    E_102d2d3b:;
        t12 = arg_0x4;
        if ((uint32_t)t12 > (uint32_t)ebx)
        {
        E_102d2d40:;
            ebx = arg_0x4;
        }
    E_102d2d43:;
        arg_0x4 = ebx;
    }
E_102d2d46:;
    if (loc_8 == 0xffffffffu)
    {
        goto L_102d2d51;
    }
E_102d2d4b:;
    if (loc_8 != 0)
    {
        goto L_102d2d58;
    }
L_102d2d51:;
E_102d2d51:;
    l_8.f_0 = 1u;
    loc_8 = 1u;
L_102d2d58:;
E_102d2d58:;
    if (arg7 != 3u)
    {
    E_102d2d62:;
        l_f0.f_0 = (uintptr_t)(&l_e0);
        l_f4.f_0 = (uintptr_t)((struct o_100446a0_v319 **)edi);
        XI_CALL_AT(-236, (uintptr_t)(*((struct o_100446a0_v319 **)edi))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_e0), (uintptr_t)0u, 2u, (uintptr_t)((struct o_100446a0_v319 **)edi), (uintptr_t)(&l_e0));
    E_102d2d6f:;
        if (arg8 != 4u)
        {
            goto L_102d2d89;
        }
    E_102d2d74:;
        t13 = l_8.f_0;
        if ((uint32_t)t13 <= (uint32_t)l_80.f_0)
        {
            eax = l_80.f_0;
            loc_8 = l_8.f_0;
        }
        else
        {
            eax = l_80.f_0;
        E_102d2d7c:;
            l_8.f_0 = eax;
            loc_8 = eax;
        }
    E_102d2d7f:;
        t14 = arg_0x4;
        if ((uint32_t)t14 > (uint32_t)eax)
        {
        E_102d2d84:;
            arg_0x4 = eax;
        }
    L_102d2dca:;
    E_102d2dca:;
        if ((uint32_t)ebx > (uint32_t)eax)
        {
        E_102d2dce:;
            ebx = eax;
        }
    L_102d2dd0:;
    E_102d2dd0:;
        if (arg8 == 3u)
        {
        E_102d2deb:;
            l_f0.f_0 = 2u;
            eax = 2u;
        }
        else
        {
        E_102d2dd7:;
            if (arg8 == 4u)
            {
            E_102d2de4:;
                eax = 0x40000u;
            }
            else
            {
            E_102d2dda:;
                if (arg8 != 5u)
                {
                E_102d2df0:;
                    eax = arg_0x4;
                }
                else
                {
                E_102d2ddd:;
                    eax = 0x20000u;
                }
            }
        }
    E_102d2df3:;
        if ((((struct o_1004e8d0_v8795 *)&l_e0.p_3c)->f_0_4 & (uint32_t)eax) == 0u)
        {
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            loc_e4 = l_e4.f_0;
            loc_e8 = l_e8.f_0;
            loc_ec = l_ec.f_0;
        }
        else
        {
        E_102d2dfd:;
            t18 = arg_0x4;
            arg_0x4 = 1u;
            if ((uint32_t)t18 <= 1u)
            {
                goto L_102d2e12;
            }
            eax = t18;
        L_102d2e0a:;
        E_102d2e0a:;
            t19 = arg_0x4;
            arg_0x4 = (uint32_t)t19 << 1u;
            t20 = arg_0x4;
            if ((uint32_t)t20 < (uint32_t)eax)
            {
                goto L_102d2e0a;
            }
        L_102d2e12:;
        E_102d2e12:;
            if ((uint32_t)ebx <= 1u)
            {
                ebx = 1u;
                goto L_102d2e20;
            }
            eax = ebx;
            ebx = 1u;
        L_102d2e1a:;
        E_102d2e1a:;
            if (((uint32_t)ebx << 1u) < (uint32_t)eax)
            {
                ebx = (uint32_t)ebx << 1u;
                goto L_102d2e1a;
            }
            ebx = (uint32_t)ebx << 1u;
        L_102d2e20:;
        E_102d2e20:;
            l_8.f_0 = 1u;
            if ((uint32_t)loc_8 <= 1u)
            {
                loc_c = l_c.f_0;
                loc_4 = l_4.f_0;
                loc_e4 = l_e4.f_0;
                loc_e8 = l_e8.f_0;
                loc_ec = l_ec.f_0;
                loc_8 = 1u;
                goto L_102d2e32;
            }
            eax = loc_8;
            loc_8 = 1u;
        L_102d2e2a:;
        E_102d2e2a:;
            l_8.f_0 = (uint32_t)((uint32_t)loc_8 << 1u);
            if (((uint32_t)loc_8 << 1u) < (uint32_t)eax)
            {
                loc_8 = (uint32_t)loc_8 << 1u;
                goto L_102d2e2a;
            }
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            loc_e4 = l_e4.f_0;
            loc_e8 = l_e8.f_0;
            loc_ec = l_ec.f_0;
            loc_8 = (uint32_t)loc_8 << 1u;
        }
    }
L_102d2e32:;
E_102d2e32:;
    if (loc_c == 0x31545844u)
    {
        goto L_102d2e58;
    }
    eax = loc_c;
E_102d2e3c:;
    if (eax == 0x32545844u)
    {
        goto L_102d2e58;
    }
E_102d2e43:;
    if (eax == 0x33545844u)
    {
        goto L_102d2e58;
    }
E_102d2e4a:;
    if (eax == 0x34545844u)
    {
        goto L_102d2e58;
    }
E_102d2e51:;
    if (eax != 0x35545844u)
    {
        goto L_102d2e6c;
    }
L_102d2e58:;
E_102d2e58:;
    t21 = ((uint32_t)arg_0x4 + 3u) & 0xfffffffcu;
    arg_0x4 = t21;
    edx = t21;
    ebx = ((uint32_t)ebx + 3u) & 0xfffffffcu;
L_102d2e6f:;
E_102d2e6f:;
    if (arg8 == 3u)
    {
    E_102d2e8a:;
        eax = 0x4000u;
    }
    else
    {
    E_102d2e76:;
        if (arg8 == 4u)
        {
        E_102d2e83:;
            eax = 0x8000u;
        }
        else
        {
        E_102d2e79:;
            if (arg8 != 5u)
            {
            E_102d2e91:;
                eax = arg_0x4;
            }
            else
            {
            E_102d2e7c:;
                eax = 0x10000u;
            }
        }
    }
E_102d2e94:;
    if (arg5 == 0)
    {
    E_102d2e9f:;
        edi = 0xffffffffu;
    }
    else
    {
    E_102d2e9b:;
        edi = *arg5;
    }
E_102d2ea2:;
    if (arg7 == 3u)
    {
        goto L_102d2ed8;
    }
E_102d2ea8:;
    if ((((struct o_1004e8d0_v8795 *)&l_e0.p_3c)->f_0_4 & (uint32_t)eax) == 0u)
    {
        goto L_102d2ed3;
    }
E_102d2eb2:;
    t22 = *((uint8_t *)&l_e0.p_3d);
    if (!(t22 & 1u))
    {
        goto L_102d2ed8;
    }
E_102d2ebb:;
    if (((uint32_t)edx & ((uint32_t)edx - 1u)) != 0u)
    {
        goto L_102d2ed3;
    }
E_102d2ec2:;
    if (((uint32_t)ebx & ((uint32_t)ebx - 1u)) != 0u)
    {
        goto L_102d2ed3;
    }
E_102d2ec9:;
    if (((uint32_t)loc_8 & ((uint32_t)loc_8 - 1u)) == 0u)
    {
        goto L_102d2ed8;
    }
L_102d2ed3:;
E_102d2ed3:;
    edi = 1u;
L_102d2f23:;
E_102d2f23:;
    if (arg2 != 0)
    {
    E_102d2f2a:;
        t23 = arg_0x4;
        *((uintptr_t *)arg2) = t23;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
        loc_8 = l_8.f_0;
    }
E_102d2f2f:;
    if (arg3 != 0)
    {
    E_102d2f36:;
        *arg3 = ebx;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
        loc_8 = l_8.f_0;
    }
E_102d2f38:;
    if (arg4 != 0)
    {
    E_102d2f3f:;
        *arg4 = loc_8;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
    }
E_102d2f44:;
    if (arg5 != 0)
    {
    E_102d2f4b:;
        *arg5 = edi;
        loc_c = l_c.f_0;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
    }
E_102d2f4d:;
    if (arg6 != 0)
    {
    E_102d2f54:;
        *arg6 = loc_c;
        loc_4 = l_4.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_ec = l_ec.f_0;
    }
E_102d2f59:;
    eax = 0u;
    goto L_102d2f5b;
L_102d2d15:;
E_102d2d15:;
    arg_0x4 = ebx;
L_102d2d21:;
E_102d2d21:;
    t11 = arg_0x4;
    if (t11 == 0)
    {
    E_102d2d27:;
        arg_0x4 = 1u;
    }
E_102d2d2e:;
    if (ebx == 0)
    {
    E_102d2d32:;
        ebx = (uint32_t)ebx + 1u;
    }
    goto L_102d2d33;
L_102d2d1a:;
E_102d2d1a:;
    if (ebx == 0xffffffffu)
    {
    E_102d2d1e:;
        ebx = arg_0x4;
    }
    goto L_102d2d21;
L_102d2d89:;
E_102d2d89:;
    t15 = arg_0x4;
    if ((uint32_t)t15 > (uint32_t)l_88.f_0)
    {
        eax = l_88.f_0;
    E_102d2d94:;
        arg_0x4 = eax;
    }
E_102d2d97:;
    if ((uint32_t)ebx > (uint32_t)l_84.f_0)
    {
    E_102d2d9c:;
        ebx = l_84.f_0;
    }
E_102d2d9f:;
    if (arg8 != 3u)
    {
        loc_8 = l_8.f_0;
        goto L_102d2dd0;
    }
E_102d2da4:;
    t16 = ((struct o_1004e8d0_v8795 *)&l_e0.p_3c)->f_0_1;
    if ((t16 & 0x20u) == 0u)
    {
    E_102d2db2:;
        eax = l_78.f_0;
    }
    else
    {
    E_102d2dad:;
        eax = 1u;
    }
E_102d2db5:;
    if (eax == 0)
    {
        loc_8 = l_8.f_0;
        goto L_102d2dd0;
    }
E_102d2db9:;
    t17 = arg_0x4;
    if ((uint32_t)t17 > ((uint32_t)eax * (uint32_t)ebx))
    {
        ecx = (uint32_t)eax * (uint32_t)ebx;
    E_102d2dc3:;
        arg_0x4 = ecx;
    }
E_102d2dc6:;
    eax = (uint32_t)eax * (uint32_t)arg_0x4;
    loc_8 = l_8.f_0;
    goto L_102d2dca;
L_102d2e6c:;
E_102d2e6c:;
    edx = arg_0x4;
    goto L_102d2e6f;
L_102d2ed8:;
E_102d2ed8:;
    eax = arg_0x4;
    esi = 0u;
L_102d2ee2:;
E_102d2ee2:;
    if (eax != 0)
    {
        goto L_102d2edf;
    }
E_102d2ee6:;
    if (ebx == 0)
    {
        ecx = 0u;
        goto L_102d2ef5;
    }
    eax = ebx;
    ecx = 0u;
L_102d2eee:;
E_102d2eee:;
    if (((uint32_t)eax >> 1u) != 0u)
    {
        eax = (uint32_t)eax >> 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_102d2eee;
    }
    ecx = (uint32_t)ecx + 1u;
L_102d2ef5:;
E_102d2ef5:;
    if (loc_8 == 0)
    {
        edx = 0u;
        goto L_102d2f05;
    }
    eax = loc_8;
    edx = 0u;
L_102d2efe:;
E_102d2efe:;
    if (((uint32_t)eax >> 1u) != 0u)
    {
        eax = (uint32_t)eax >> 1u;
        edx = (uint32_t)edx + 1u;
        goto L_102d2efe;
    }
    edx = (uint32_t)edx + 1u;
L_102d2f05:;
E_102d2f05:;
    if ((uint32_t)esi > (uint32_t)ecx)
    {
        eax = esi;
    }
    else
    {
    E_102d2f0b:;
        eax = ecx;
    }
E_102d2f0d:;
    if (arg8 == 4u)
    {
    E_102d2f13:;
        if ((uint32_t)edx > (uint32_t)eax)
        {
        E_102d2f17:;
            eax = edx;
        }
    }
E_102d2f19:;
    if ((uint32_t)edi > (uint32_t)eax)
    {
        goto L_102d2f21;
    }
E_102d2f1d:;
    if (edi != 0)
    {
        goto L_102d2f23;
    }
L_102d2f21:;
E_102d2f21:;
    edi = eax;
    goto L_102d2f23;
L_102d2edf:;
E_102d2edf:;
    eax = (uint32_t)eax >> 1u;
    esi = (uint32_t)esi + 1u;
    goto L_102d2ee2;
    return 0u;
}

#undef l_100
#undef l_4
#undef l_78
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_c
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckTextureRequirements(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a17) CheckTextureRequirements(((a0) == 0x102d2c54u ? 1u : (a0) == 0x102d2c59u ? 2u : (a0) == 0x102d2c5bu ? 3u : (a0) == 0x102d2c67u ? 4u : (a0) == 0x102d2c6bu ? 5u : (a0) == 0x102d2c70u ? 6u : (a0) == 0x102d2c75u ? 7u : (a0) == 0x102d2c7au ? 8u : (a0) == 0x102d2c84u ? 9u : (a0) == 0x102d2c88u ? 10u : (a0) == 0x102d2c8fu ? 11u : (a0) == 0x102d2c93u ? 12u : (a0) == 0x102d2c98u ? 13u : (a0) == 0x102d2ca0u ? 14u : (a0) == 0x102d2cabu ? 15u : (a0) == 0x102d2cb5u ? 16u : (a0) == 0x102d2cbfu ? 17u : (a0) == 0x102d2cc5u ? 18u : (a0) == 0x102d2cccu ? 19u : (a0) == 0x102d2cd0u ? 20u : (a0) == 0x102d2cd7u ? 21u : (a0) == 0x102d2cdbu ? 22u : (a0) == 0x102d2ce1u ? 23u : (a0) == 0x102d2ce8u ? 24u : (a0) == 0x102d2cebu ? 25u : (a0) == 0x102d2cf2u ? 26u : (a0) == 0x102d2cf9u ? 27u : (a0) == 0x102d2cfdu ? 28u : (a0) == 0x102d2d0au ? 29u : (a0) == 0x102d2d0eu ? 30u : (a0) == 0x102d2d15u ? 31u : (a0) == 0x102d2d1au ? 32u : (a0) == 0x102d2d1eu ? 33u : (a0) == 0x102d2d21u ? 34u : (a0) == 0x102d2d27u ? 35u : (a0) == 0x102d2d2eu ? 36u : (a0) == 0x102d2d32u ? 37u : (a0) == 0x102d2d33u ? 38u : (a0) == 0x102d2d3bu ? 39u : (a0) == 0x102d2d40u ? 40u : (a0) == 0x102d2d43u ? 41u : (a0) == 0x102d2d46u ? 42u : (a0) == 0x102d2d4bu ? 43u : (a0) == 0x102d2d51u ? 44u : (a0) == 0x102d2d58u ? 45u : (a0) == 0x102d2d62u ? 46u : (a0) == 0x102d2d6fu ? 47u : (a0) == 0x102d2d74u ? 48u : (a0) == 0x102d2d7cu ? 49u : (a0) == 0x102d2d7fu ? 50u : (a0) == 0x102d2d84u ? 51u : (a0) == 0x102d2d89u ? 52u : (a0) == 0x102d2d94u ? 53u : (a0) == 0x102d2d97u ? 54u : (a0) == 0x102d2d9cu ? 55u : (a0) == 0x102d2d9fu ? 56u : (a0) == 0x102d2da4u ? 57u : (a0) == 0x102d2dadu ? 58u : (a0) == 0x102d2db2u ? 59u : (a0) == 0x102d2db5u ? 60u : (a0) == 0x102d2db9u ? 61u : (a0) == 0x102d2dc3u ? 62u : (a0) == 0x102d2dc6u ? 63u : (a0) == 0x102d2dcau ? 64u : (a0) == 0x102d2dceu ? 65u : (a0) == 0x102d2dd0u ? 66u : (a0) == 0x102d2dd7u ? 67u : (a0) == 0x102d2ddau ? 68u : (a0) == 0x102d2dddu ? 69u : (a0) == 0x102d2de4u ? 70u : (a0) == 0x102d2debu ? 71u : (a0) == 0x102d2df0u ? 72u : (a0) == 0x102d2df3u ? 73u : (a0) == 0x102d2dfdu ? 74u : (a0) == 0x102d2e0au ? 75u : (a0) == 0x102d2e12u ? 76u : (a0) == 0x102d2e1au ? 77u : (a0) == 0x102d2e20u ? 78u : (a0) == 0x102d2e2au ? 79u : (a0) == 0x102d2e32u ? 80u : (a0) == 0x102d2e3cu ? 81u : (a0) == 0x102d2e43u ? 82u : (a0) == 0x102d2e4au ? 83u : (a0) == 0x102d2e51u ? 84u : (a0) == 0x102d2e58u ? 85u : (a0) == 0x102d2e6cu ? 86u : (a0) == 0x102d2e6fu ? 87u : (a0) == 0x102d2e76u ? 88u : (a0) == 0x102d2e79u ? 89u : (a0) == 0x102d2e7cu ? 90u : (a0) == 0x102d2e83u ? 91u : (a0) == 0x102d2e8au ? 92u : (a0) == 0x102d2e91u ? 93u : (a0) == 0x102d2e94u ? 94u : (a0) == 0x102d2e9bu ? 95u : (a0) == 0x102d2e9fu ? 96u : (a0) == 0x102d2ea2u ? 97u : (a0) == 0x102d2ea8u ? 98u : (a0) == 0x102d2eb2u ? 99u : (a0) == 0x102d2ebbu ? 100u : (a0) == 0x102d2ec2u ? 101u : (a0) == 0x102d2ec9u ? 102u : (a0) == 0x102d2ed3u ? 103u : (a0) == 0x102d2ed8u ? 104u : (a0) == 0x102d2edfu ? 105u : (a0) == 0x102d2ee2u ? 106u : (a0) == 0x102d2ee6u ? 107u : (a0) == 0x102d2eeeu ? 108u : (a0) == 0x102d2ef5u ? 109u : (a0) == 0x102d2efeu ? 110u : (a0) == 0x102d2f05u ? 111u : (a0) == 0x102d2f0bu ? 112u : (a0) == 0x102d2f0du ? 113u : (a0) == 0x102d2f13u ? 114u : (a0) == 0x102d2f17u ? 115u : (a0) == 0x102d2f19u ? 116u : (a0) == 0x102d2f1du ? 117u : (a0) == 0x102d2f21u ? 118u : (a0) == 0x102d2f23u ? 119u : (a0) == 0x102d2f2au ? 120u : (a0) == 0x102d2f2fu ? 121u : (a0) == 0x102d2f36u ? 122u : (a0) == 0x102d2f38u ? 123u : (a0) == 0x102d2f3fu ? 124u : (a0) == 0x102d2f44u ? 125u : (a0) == 0x102d2f4bu ? 126u : (a0) == 0x102d2f4du ? 127u : (a0) == 0x102d2f54u ? 128u : (a0) == 0x102d2f59u ? 129u : (a0) == 0x102d2f5bu ? 130u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
