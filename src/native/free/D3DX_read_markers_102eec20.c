/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eec20 */
#define XI_TYPED
#include "D3DX_read_markers_102eec20.h"
#include "D3DX_first_marker_102eeb89.h"
#include "D3DX_get_dac_102ee32b.h"
#include "D3DX_get_dht_102ee482.h"
#include "D3DX_get_dqt_102ee716.h"
#include "D3DX_get_dri_102ee93f.h"
#include "D3DX_get_sof_102ed9c8.h"
#include "D3DX_get_soi_102ed93a.h"
#include "D3DX_get_sos_102edcc3.h"
#include "D3DX_next_marker_102eeab2.h"
#include "D3DX_skip_variable_102eea16.h"

uintptr_t D3DX_read_markers(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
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
    uint32_t t2;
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
    uintptr_t t4;
    uintptr_t t5;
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
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec2c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec36;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec42;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec47;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec49;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec4e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec57;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec68;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec73;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec7a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec81;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec8c;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec97;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eec9e;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eeca5;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecac;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecb3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecba;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecbf;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecc2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecc5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eeccc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eeccf;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecd2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecd5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecda;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecdf;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eece5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eece7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eece9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecee;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecf3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eecfe;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed02;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed04;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed0b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed12;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed19;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed24;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed2f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed38;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed48;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed4e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed53;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed55;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed71;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed74;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed7b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed7d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed84;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed8b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed92;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eed99;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eeda0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedaa;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedac;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedba;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedbc;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedc2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedc4;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedca;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedcb;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedcf;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eeddb;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eede0;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eede4;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eede7;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eedef;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eee00;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eee07;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102eee09;
        default:
            break;
    }
    ecx = self;
    edx = in_edx;
L_102eec2c:;
E_102eec2c:;
    t1 = ((struct o_102eec20_2 *)arg1)->f_178;
    if (t1 != 0)
    {
        goto L_102eec57;
    }
E_102eec36:;
    t2 = ((struct o_102eec20_v471 *)((struct o_102eec20_2 *)arg1)->f_190)->f_50;
    if (((uint8_t)t2) != 0u)
    {
        eax = ((struct o_102eec20_2 *)arg1)->f_190;
    E_102eec49:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-20) D3DX_next_marker(0u, ((void *)ecx), arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct o_102eeab2_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = ((struct o_102eec20_2 *)arg1)->f_190;
    E_102eec42:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            t3 = (XI_AT(-20) D3DX_first_marker(((void *)ecx), arg1, &pnx_callee_eax));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_102eec47:;
    }
E_102eec4e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102eee07;
    }
    ecx = arg1;
L_102eec57:;
E_102eec57:;
    if (((int32_t)((struct o_102eec20_2 *)arg1)->f_178) > 207)
    {
        eax = ((struct o_102eec20_2 *)arg1)->f_178;
        goto L_102eecfe;
    }
    eax = ((struct o_102eec20_2 *)arg1)->f_178;
E_102eec68:;
    if (((int32_t)eax) >= 205)
    {
        goto L_102eecf3;
    }
E_102eec73:;
    if (((int32_t)eax) > 200)
    {
        goto L_102eecc5;
    }
E_102eec7a:;
    if (((int32_t)eax) >= 197)
    {
        goto L_102eecf3;
    }
E_102eec81:;
    if (eax == 1u)
    {
        goto L_102eed55;
    }
E_102eec8c:;
    if (((int32_t)eax) <= 191)
    {
        goto L_102eed2f;
    }
E_102eec97:;
    if (((int32_t)eax) <= 193)
    {
        goto L_102eecc2;
    }
E_102eec9e:;
    if (eax == 0xc2u)
    {
        goto L_102eecbf;
    }
E_102eeca5:;
    if (eax == 0xc3u)
    {
        goto L_102eecf3;
    }
E_102eecac:;
    if (eax != 0xc4u)
    {
        goto L_102eed2f;
    }
E_102eecb3:;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-16) D3DX_get_dht(0u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102eecba:;
L_102eedcb:;
E_102eedcb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102eee07;
    }
L_102eedcf:;
E_102eedcf:;
    t37 = ((struct o_102eec20_2 *)arg1)->f_178;
    ((struct o_102eec20_2 *)arg1)->f_178 = 0u;
    goto L_102eec2c;
L_102eecbf:;
E_102eecbf:;
    ecx = 1u;
    loc_10 = 0u;
L_102eece9:;
E_102eece9:;
    *out_esi = arg1;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-20) D3DX_get_sof(0u, (uintptr_t)((void *)ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102ed9c8_6 *)(*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct o_102ed9c8_8 *)(*out_esi), loc_10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102eecee:;
L_102eedca:;
E_102eedca:;
    ecx = loc_10;
    goto L_102eedcb;
L_102eecc2:;
E_102eecc2:;
    ecx = 1u;
    loc_10 = 0u;
L_102eece7:;
E_102eece7:;
    ecx = (uint32_t)ecx & 0xffffff00u;
    goto L_102eece9;
L_102eecc5:;
E_102eecc5:;
    if (eax == 0xc9u)
    {
        eax = (uint32_t)eax - 0xc9u;
        goto L_102eece5;
    }
    eax = (uint32_t)eax - 0xc9u;
E_102eeccc:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102eecdf;
    }
    eax = (uint32_t)eax - 1u;
E_102eeccf:;
    if (eax == 1u)
    {
        goto L_102eecf3;
    }
    eax = (uint32_t)eax - 1u;
E_102eecd2:;
    if (eax != 1u)
    {
        goto L_102eed2f;
    }
    eax = (uint32_t)eax - 1u;
E_102eecd5:;
    *out_esi = arg1;
    *out_eax = eax;
    t10 = (XI_AT(-16) D3DX_get_dac(((void *)ecx), edx, (*out_esi), &pnx_callee_eax, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102eecda:;
    goto L_102eedcb;
L_102eecdf:;
E_102eecdf:;
    ecx = 1u;
    loc_10 = 1u;
    goto L_102eece9;
L_102eece5:;
E_102eece5:;
    loc_10 = 1u;
    goto L_102eece7;
L_102eecf3:;
E_102eecf3:;
    ((struct o_102eec20_2 *)arg1)->f_0->f_14 = 0x3bu;
L_102eed38:;
E_102eed38:;
    t31 = ((struct o_102eec20_2 *)arg1)->f_178;
    ((struct o_102eec20_2 *)arg1)->f_0->f_18 = t31;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_102eec20_2 *)arg1)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 0u);
    t32 = (*out_edx);
    edx = t32;
    loc_10 = arg1;
L_102eed48:;
E_102eed48:;
    ecx = loc_10;
    goto L_102eedcf;
L_102eecfe:;
E_102eecfe:;
    if (((int32_t)eax) > 219)
    {
        goto L_102eed7d;
    }
    zf = eax == 0xdbu;
E_102eed02:;
    if (zf)
    {
        goto L_102eed74;
    }
E_102eed04:;
    if (((int32_t)eax) < 208)
    {
        goto L_102eed2f;
    }
E_102eed0b:;
    if (((int32_t)eax) <= 215)
    {
        goto L_102eed55;
    }
E_102eed12:;
    if (eax == 0xd8u)
    {
        goto L_102eed4e;
    }
E_102eed19:;
    if (eax == 0xd9u)
    {
        goto L_102eedef;
    }
E_102eed24:;
    if (eax == 0xdau)
    {
        goto L_102eeddb;
    }
L_102eed2f:;
E_102eed2f:;
    ((struct o_102eec20_2 *)arg1)->f_0->f_14 = 0x43u;
    goto L_102eed38;
L_102eed4e:;
E_102eed4e:;
    *out_esi = arg1;
    *out_eax = eax;
    t18 = (XI_AT(-16) D3DX_get_soi(((void *)ecx), edx, (struct o_102ed93a_2 *)(*out_esi), out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102eed53:;
    goto L_102eedcb;
L_102eed55:;
E_102eed55:;
    ((struct o_102eec20_2 *)arg1)->f_0->f_14 = 0x5bu;
    t21 = ((struct o_102eec20_2 *)arg1)->f_178;
    ((struct o_102eec20_2 *)arg1)->f_0->f_18 = t21;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)((struct o_102eec20_2 *)arg1)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    edx = t22;
E_102eed71:;
    loc_10 = 1u;
    goto L_102eed48;
L_102eed74:;
E_102eed74:;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-16) D3DX_get_dqt(0u, ((void *)ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102eed7b:;
    goto L_102eedcb;
L_102eed7d:;
E_102eed7d:;
    if (eax == 0xdcu)
    {
        goto L_102eedc4;
    }
E_102eed84:;
    if (eax == 0xddu)
    {
        goto L_102eedbc;
    }
E_102eed8b:;
    if (((int32_t)eax) <= 223)
    {
        goto L_102eed2f;
    }
E_102eed92:;
    if (((int32_t)eax) <= 239)
    {
        goto L_102eedac;
    }
E_102eed99:;
    if (eax != 0xfeu)
    {
        goto L_102eed2f;
    }
E_102eeda0:;
    *out_eax = ((struct o_102eec20_2 *)arg1)->f_190;
    *out_edx = edx;
    t26 = ((struct o_102eec20_2 *)arg1)->f_190;
    t27 = XI_CALL_AT(-16, (uintptr_t)((struct o_102eec20_v471 *)t26)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_102eedaa:;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedac:;
E_102eedac:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_102eec20_2 *)arg1)->f_190) - 880 + ((int32_t)((uint32_t)eax)) * 4)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102eec20_2 *)arg1)->f_190, (uintptr_t)0u, 0u);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_102eedba:;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedbc:;
E_102eedbc:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-20) D3DX_get_dri(0u, ((void *)ecx), (struct o_102ee93f_2 *)arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct o_102ee93f_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_102eedc2:;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedc4:;
E_102eedc4:;
    *out_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t35 = (XI_AT(-20) D3DX_skip_variable(((void *)ecx), edx, arg1, &pnx_callee_eax, out_edx));
    }
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    loc_10 = arg1;
    goto L_102eedca;
L_102eeddb:;
E_102eeddb:;
    *out_esi = arg1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-16) D3DX_get_sos(0u, (struct o_102edcc3_1 *)((struct o_102edcc3_8 *)ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102ed9c8_6 *)(*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct o_102edcc3_8 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102eede0:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102eee07;
    }
E_102eede4:;
    eax = 1u;
L_102eede7:;
E_102eede7:;
    ((struct o_102eec20_2 *)arg1)->f_178 = 0u;
L_102eee09:;
E_102eee09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102eedef:;
E_102eedef:;
    ((struct o_102eec20_2 *)arg1)->f_0->f_14 = 0x54u;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)((struct o_102eec20_2 *)arg1)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t17 = (*out_edx);
    edx = t17;
E_102eee00:;
    eax = 2u;
    goto L_102eede7;
L_102eee07:;
E_102eee07:;
    eax = 0u;
    goto L_102eee09;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_read_markers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_read_markers(((a0) == 0x102eec2cu ? 1u : (a0) == 0x102eec36u ? 2u : (a0) == 0x102eec42u ? 3u : (a0) == 0x102eec47u ? 4u : (a0) == 0x102eec49u ? 5u : (a0) == 0x102eec4eu ? 6u : (a0) == 0x102eec57u ? 7u : (a0) == 0x102eec68u ? 8u : (a0) == 0x102eec73u ? 9u : (a0) == 0x102eec7au ? 10u : (a0) == 0x102eec81u ? 11u : (a0) == 0x102eec8cu ? 12u : (a0) == 0x102eec97u ? 13u : (a0) == 0x102eec9eu ? 14u : (a0) == 0x102eeca5u ? 15u : (a0) == 0x102eecacu ? 16u : (a0) == 0x102eecb3u ? 17u : (a0) == 0x102eecbau ? 18u : (a0) == 0x102eecbfu ? 19u : (a0) == 0x102eecc2u ? 20u : (a0) == 0x102eecc5u ? 21u : (a0) == 0x102eecccu ? 22u : (a0) == 0x102eeccfu ? 23u : (a0) == 0x102eecd2u ? 24u : (a0) == 0x102eecd5u ? 25u : (a0) == 0x102eecdau ? 26u : (a0) == 0x102eecdfu ? 27u : (a0) == 0x102eece5u ? 28u : (a0) == 0x102eece7u ? 29u : (a0) == 0x102eece9u ? 30u : (a0) == 0x102eeceeu ? 31u : (a0) == 0x102eecf3u ? 32u : (a0) == 0x102eecfeu ? 33u : (a0) == 0x102eed02u ? 34u : (a0) == 0x102eed04u ? 35u : (a0) == 0x102eed0bu ? 36u : (a0) == 0x102eed12u ? 37u : (a0) == 0x102eed19u ? 38u : (a0) == 0x102eed24u ? 39u : (a0) == 0x102eed2fu ? 40u : (a0) == 0x102eed38u ? 41u : (a0) == 0x102eed48u ? 42u : (a0) == 0x102eed4eu ? 43u : (a0) == 0x102eed53u ? 44u : (a0) == 0x102eed55u ? 45u : (a0) == 0x102eed71u ? 46u : (a0) == 0x102eed74u ? 47u : (a0) == 0x102eed7bu ? 48u : (a0) == 0x102eed7du ? 49u : (a0) == 0x102eed84u ? 50u : (a0) == 0x102eed8bu ? 51u : (a0) == 0x102eed92u ? 52u : (a0) == 0x102eed99u ? 53u : (a0) == 0x102eeda0u ? 54u : (a0) == 0x102eedaau ? 55u : (a0) == 0x102eedacu ? 56u : (a0) == 0x102eedbau ? 57u : (a0) == 0x102eedbcu ? 58u : (a0) == 0x102eedc2u ? 59u : (a0) == 0x102eedc4u ? 60u : (a0) == 0x102eedcau ? 61u : (a0) == 0x102eedcbu ? 62u : (a0) == 0x102eedcfu ? 63u : (a0) == 0x102eeddbu ? 64u : (a0) == 0x102eede0u ? 65u : (a0) == 0x102eede4u ? 66u : (a0) == 0x102eede7u ? 67u : (a0) == 0x102eedefu ? 68u : (a0) == 0x102eee00u ? 69u : (a0) == 0x102eee07u ? 70u : (a0) == 0x102eee09u ? 71u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
