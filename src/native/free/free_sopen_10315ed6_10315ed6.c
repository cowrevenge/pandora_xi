/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315ed6 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sopen_10315ed6_10315ed6.h"
#include "free_alloc_osfhnd_10320a48_10320a48.h"
#include "free_chsize_lk_10320e29_10320e29.h"
#include "free_close_10315ddf_10315ddf.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_lk_1031f155_1031f155.h"
#include "free_read_lk_10319646_10319646.h"
#include "free_set_osfhnd_10320b6b_10320b6b.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uintptr_t free_sopen_10315ed6(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_sf, uintptr_t machine_ebx, uintptr_t *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t arg_0xc, uint32_t arg_0xf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100e2860_t3 l_20;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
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
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    struct o_100013c0_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_100013c0_t3 *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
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
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_100013c0_t3 *t4;
    uint32_t *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100013c0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315ef3;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315efc;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f07;
        case 4:
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f10;
        case 5:
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f15;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f1d;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f21;
        case 8:
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f2c;
        case 9:
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f2f;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f36;
        case 11:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f3f;
        case 12:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f48;
        case 13:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f4f;
        case 14:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f57;
        case 15:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f5c;
        case 16:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f61;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f66;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f6b;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f74;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f7d;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f80;
        case 22:
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f95;
        case 23:
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f97;
        case 24:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f9b;
        case 25:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315f9f;
        case 26:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fa7;
        case 27:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315faf;
        case 28:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fb8;
        case 29:
            eax = (*out_eax);
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fc1;
        case 30:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fc6;
        case 31:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fce;
        case 32:
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fd6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315fda;
        case 34:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315ff4;
        case 35:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10315ffd;
        case 36:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316004;
        case 37:
            ecx = (*out_ecx);
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316010;
        case 38:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316020;
        case 39:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316023;
        case 40:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316027;
        case 41:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316031;
        case 42:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316036;
        case 43:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316038;
        case 44:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1031603c;
        case 45:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316044;
        case 46:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10316048;
        case 47:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            loc_10 = *((uint32_t *)&l_20.p_10);
            loc_c = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1031604e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1031605c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10316076;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10316095;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_103160a9;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_103160b4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103160bd;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103160c2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103160c8;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103160cd;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103160d1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316106;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031610b;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316111;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            goto E_10316126;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316133;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
            goto E_1031613f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316156;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031615c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031616c;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031617e;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316184;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031618a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316195;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10316197;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103161a0;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_20.f_0 = 0xcu;
    ((struct o_100013c0_t3 *)&l_20.p_4)->f_0 = 0u;
    if (((uint32_t)arg2 & 0x80u) == 0u)
    {
    E_10315efc:;
        *((uint8_t *)&l_20.p_1b) = (uint8_t)0u;
        ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = 1u;
    }
    else
    {
    E_10315ef3:;
        ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = 0u;
        *((uint8_t *)&l_20.p_1b) = (uint8_t)0x10u;
    }
E_10315f07:;
    if (((uint32_t)arg2 & 0x8000u) == 0u)
    {
    E_10315f10:;
        if ((((uint32_t)arg2 >> 8u) & 0x40u) != 0u)
        {
            goto L_10315f1d;
        }
    E_10315f15:;
        if (g_109b28cc == 0x8000u)
        {
            goto L_10315f21;
        }
    L_10315f1d:;
    E_10315f1d:;
        *((uint8_t *)&l_20.p_1b) = (uint8_t)((*((uint8_t *)&l_20.p_1b)) | 0x80u);
    }
L_10315f21:;
E_10315f21:;
    l_30.f_0 = 3u;
    if (((uint32_t)arg2 & 3u) == 0u)
    {
        goto L_10315f48;
    }
E_10315f2c:;
    if (((uint32_t)arg2 & 3u) == 1u)
    {
        goto L_10315f3f;
    }
E_10315f2f:;
    if (((uint32_t)arg2 & 3u) != 2u)
    {
        eax = ((uint32_t)arg2 & 3u) - 2u;
        ecx = arg2;
        edx = in_edx;
        goto L_10315fda;
    }
E_10315f36:;
    *((uint32_t *)&l_20.p_10) = 0xc0000000u;
    loc_10 = 0xc0000000u;
L_10315f4f:;
E_10315f4f:;
    if (arg_0xc == 0x10u)
    {
        goto L_10315f7d;
    }
    eax = arg_0xc;
E_10315f57:;
    if (eax == 0x20u)
    {
        goto L_10315f74;
    }
E_10315f5c:;
    if (eax == 0x30u)
    {
        goto L_10315f6b;
    }
E_10315f61:;
    if (eax != 0x40u)
    {
        ecx = arg2;
        edx = in_edx;
        goto L_10315fda;
    }
E_10315f66:;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 3u;
    loc_14 = 3u;
L_10315f80:;
E_10315f80:;
    if (((int32_t)((uint32_t)arg2 & 0x700u)) > 1024)
    {
        goto L_10315fc6;
    }
E_10315f95:;
    if (((uint32_t)arg2 & 0x700u) == 0x400u)
    {
        goto L_10315fc1;
    }
E_10315f97:;
    if (((uint32_t)arg2 & 0x700u) == 0u)
    {
        goto L_10315fc1;
    }
E_10315f9b:;
    if (((uint32_t)arg2 & 0x700u) == 0x100u)
    {
        goto L_10315fb8;
    }
E_10315f9f:;
    if (((uint32_t)arg2 & 0x700u) == 0x200u)
    {
        goto L_10315ff4;
    }
E_10315fa7:;
    if (((uint32_t)arg2 & 0x700u) != 0x300u)
    {
        eax = 0x400u;
        ecx = (uint32_t)arg2 & 0x700u;
        edx = 0x700u;
        goto L_10315fda;
    }
E_10315faf:;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 2u;
    loc_c = 2u;
L_10316004:;
E_10316004:;
    if (((uint32_t)arg2 & 0x100u) == 0u)
    {
        ecx = (uint32_t)arg2 & 0x700u;
        esi = 0x80u;
    }
    else
    {
    E_10316010:;
        if ((((~g_109b26c4) & (uint32_t)arg4) & 0x80u) != 0u)
        {
            ecx = (~g_109b26c4) & (uint32_t)arg4;
            esi = 0x80u;
        }
        else
        {
            ecx = (~g_109b26c4) & (uint32_t)arg4;
        E_10316020:;
            l_30.f_0 = 1u;
            esi = 1u;
        }
    }
E_10316023:;
    if (((uint32_t)arg2 & 0x40u) != 0u)
    {
    E_10316027:;
        *((uint8_t *)&l_20.p_12) = (uint8_t)((uint8_t)((loc_10 >> 0x10u) | 1u));
        esi = (uint32_t)esi | 0x4000000u;
        loc_10 = *((uint32_t *)&l_20.p_10);
    }
E_10316031:;
    if ((((uint32_t)arg2 >> 8u) & 0x10u) != 0u)
    {
    E_10316036:;
        esi = (uint32_t)esi | 0x100u;
    }
E_10316038:;
    if (((uint32_t)arg2 & 0x20u) == 0u)
    {
    E_10316044:;
        if (((uint32_t)arg2 & 0x10u) != 0u)
        {
        E_10316048:;
            esi = (uint32_t)esi | 0x10000000u;
        }
    }
    else
    {
    E_1031603c:;
        esi = (uint32_t)esi | 0x8000000u;
    }
E_1031604e:;
    *out_ebx = 0u;
    *out_edi = 0x100u;
    *out_eax = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-48) free_alloc_osfhnd_10320a48(0u, (void *)ecx, (*out_ebp), (*out_ebx), (*out_edi), 0x700u, (*out_esi), (struct o_10320a48_7 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 != 0xffffffffu)
    {
        ecx = t7;
        edx = t8;
        ebx = t6;
    E_10316076:;
        l_30.f_0 = 0u;
        l_34.f_0 = esi;
        t14 = ((struct o_100013c0_t3 *)&l_20.p_14)->f_0;
        l_38.f_0 = t14;
        l_3c.f_0 = (uintptr_t)(&l_20);
        t15 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
        l_40.f_0 = t15;
        t16 = *((uint32_t *)&l_20.p_10);
        l_44.f_0 = t16;
        t17 = arg_0x4;
        l_48.f_0 = t17;
        *out_eax = (uintptr_t)(&l_20);
        *out_ecx = ecx;
        *out_edx = edx;
        t18 = XI_CALL_AT(-44, (uintptr_t)g_103291ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)t15, (uintptr_t)(&l_20), (uintptr_t)t14, (uintptr_t)esi, (uintptr_t)0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 != 0xffffffffu)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
            esi = t18;
            goto L_103160a9;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
    L_10316095:;
    E_10316095:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t27 = XI_CALL_AT(-44, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        l_30.f_0 = t27;
        {
            *out_ecx = t28;
            *out_edx = t29;
            t30 = (uint32_t)(XI_AT(-52) free_dosmaperr_10319c16(t27, (*out_eax), out_ecx, out_edx));
        }
        t31 = (uint32_t)(*out_edx);
        eax = t30;
        ecx = l_30.f_0;
        edx = t31;
        esi = 0xffffffffu;
    L_10316197:;
    E_10316197:;
        l_30.f_0 = ebx;
        free_unlock_fhandle_10320dae(ebx, edx, out_edx);
        t55 = (*out_edx);
        eax = esi;
        edx = t55;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    E_1031605c:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t9 = ((XI_AT(-48) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
        }
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        t9->f_0 = 0x18u;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = t10;
            *out_edx = t11;
            t12 = ((XI_AT(-48) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
        }
        t13 = (uint32_t)(*out_edx);
        t12->f_0 = 0u;
        eax = 0xffffffffu;
        edx = t13;
    }
L_103161a0:;
E_103161a0:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_10315f3f:;
E_10315f3f:;
    *((uint32_t *)&l_20.p_10) = 0x40000000u;
    loc_10 = 0x40000000u;
    goto L_10315f4f;
L_10315f48:;
E_10315f48:;
    *((uint32_t *)&l_20.p_10) = 0x80000000u;
    loc_10 = 0x80000000u;
    goto L_10315f4f;
L_10315f6b:;
E_10315f6b:;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 2u;
    loc_14 = 2u;
    goto L_10315f80;
L_10315f74:;
E_10315f74:;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 1u;
    loc_14 = 1u;
    goto L_10315f80;
L_10315f7d:;
E_10315f7d:;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 0u;
    loc_14 = 0u;
    goto L_10315f80;
L_10315fb8:;
E_10315fb8:;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 4u;
    loc_c = 4u;
    goto L_10316004;
L_10315fc1:;
E_10315fc1:;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 3u;
    loc_c = 3u;
    goto L_10316004;
L_10315fc6:;
E_10315fc6:;
    if (((uint32_t)arg2 & 0x700u) == 0x500u)
    {
        goto L_10315ffd;
    }
E_10315fce:;
    if (((uint32_t)arg2 & 0x700u) == 0x600u)
    {
        goto L_10315ff4;
    }
E_10315fd6:;
    if (((uint32_t)arg2 & 0x700u) == 0x700u)
    {
        goto L_10315ffd;
    }
    eax = 0x400u;
    ecx = (uint32_t)arg2 & 0x700u;
    edx = 0x700u;
L_10315fda:;
E_10315fda:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ((XI_AT(-48) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t1->f_0 = 0x16u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = ((XI_AT(-48) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t5 = (uint32_t)(*out_edx);
    t4->f_0 = 0u;
    eax = 0xffffffffu;
    edx = t5;
    goto L_103161a0;
L_10315ff4:;
E_10315ff4:;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 5u;
    loc_c = 5u;
    goto L_10316004;
L_10315ffd:;
E_10315ffd:;
    ((struct o_100013c0_t3 *)&l_20.p_14)->f_0 = 1u;
    loc_c = 1u;
    goto L_10316004;
L_103160a9:;
E_103160a9:;
    l_30.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = XI_CALL_AT(-44, (uintptr_t)g_103290e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_103160bd;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_103160b4:;
    l_30.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = XI_CALL_AT(-44, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_10316095;
L_103160bd:;
E_103160bd:;
    if (eax != 2u)
    {
    E_103160c8:;
        if (eax == 3u)
        {
        E_103160cd:;
            *((uint8_t *)&l_20.p_1b) = (uint8_t)((*((uint8_t *)&l_20.p_1b)) | 8u);
        }
    }
    else
    {
    E_103160c2:;
        *((uint8_t *)&l_20.p_1b) = (uint8_t)((*((uint8_t *)&l_20.p_1b)) | 0x40u);
    }
E_103160d1:;
    l_30.f_0 = esi;
    l_34.f_0 = ebx;
    (XI_AT(-56) free_set_osfhnd_10320b6b(0u, ebx, esi, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t32 = (uint32_t)(*out_edx);
    t33 = l_30.f_0;
    t34 = *((uint8_t *)&l_20.p_1b);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)(t34 | 1u)))) << 24);
    t35 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ebx) >> 5u))) * XI_BY(4, 8)));
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(((uint8_t)(((uint32_t)arg_0x4) >> 24)) & 0x48u))) << 24);
    t36 = (uint8_t)((uint32_t)arg_0x4 >> 24);
    *(uint8_t *)((unsigned char *)t35 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ebx & 0x1fu)) * XI_BY(36, 40)) = (uint8_t)((uint8_t)(t34 | 1u));
    if ((t36 & 0x48u) != 0u)
    {
        eax = t35;
        ecx = (((uint32_t)t33 & 0xffffff00u) | t34) | 1u;
        edx = t32;
        esi = ((uint32_t)ebx & 0x1fu) * 0x24u;
        edi = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ebx) >> 5u))) * XI_BY(4, 8)));
        goto L_1031617e;
    }
    eax = t35;
    ecx = (((uint32_t)t33 & 0xffffff00u) | t34) | 1u;
    edx = t32;
    esi = ((uint32_t)ebx & 0x1fu) * 0x24u;
    edi = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ebx) >> 5u))) * XI_BY(4, 8)));
E_10316106:;
    if (((uint32_t)ecx & 0x80u) == 0u)
    {
        goto L_1031617e;
    }
E_1031610b:;
    if (((uint32_t)arg2 & 2u) == 0u)
    {
        goto L_1031617e;
    }
E_10316111:;
    l_30.f_0 = 2u;
    l_34.f_0 = 0xffffffffu;
    l_38.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (uint32_t)(XI_AT(-60) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), ebx, 0xffffffffu, 2u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (uint32_t)(*out_edx);
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t37;
    if (t37 != 0xffffffffu)
    {
        ecx = t38;
        edx = t39;
        loc_14 = t37;
        goto L_1031613f;
    }
    eax = t37;
    ecx = t38;
    edx = t39;
E_10316126:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t40 = ((XI_AT(-48) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    }
    t41 = (*out_ecx);
    t42 = (uint32_t)(*out_edx);
    if ((*t40) == 0x83u)
    {
        eax = (uintptr_t)t40;
        ecx = t41;
        edx = t42;
        goto L_1031617e;
    }
    eax = (uintptr_t)t40;
    ecx = t41;
    edx = t42;
L_10316133:;
E_10316133:;
    l_30.f_0 = ebx;
    *out_eax = eax;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        t52 = (uint32_t)(XI_AT(-52) free_close_10315ddf((void *)ecx, ebx, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t53 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = l_30.f_0;
    edx = t53;
    esi = 0xffffffffu;
    goto L_10316197;
L_1031613f:;
E_1031613f:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    l_30.f_0 = 1u;
    l_34.f_0 = (uintptr_t)(((struct o_10024a70_8 *)((unsigned char *)&arg_at_c.f_0_4 + 3)));
    l_38.f_0 = ebx;
    *out_eax = (uintptr_t)(((struct o_10024a70_8 *)((unsigned char *)&arg_at_c.f_0_4 + 3)));
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_10024a70_8 *)(*out_eax));
        t43 = (XI_AT(-60) free_read_lk_10319646(0u, ebx, (uintptr_t)(((struct o_10024a70_8 *)((unsigned char *)&arg_at_c.f_0_4 + 3))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_menu_conf1 *)(*out_ebx), (struct x_menu_conf1 *)(*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t44 = (*out_ecx);
    t45 = (uint32_t)(*out_edx);
    if (t43 != 0)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        goto L_1031616c;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
E_10316156:;
    if (((uint8_t)((uint32_t)arg_0xc >> 24)) != 0x1au)
    {
        goto L_1031616c;
    }
E_1031615c:;
    t46 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
    l_30.f_0 = t46;
    l_34.f_0 = ebx;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-56) free_chsize_lk_10320e29(0u, (void *)ecx, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), t46, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t48 = (uint32_t)(*out_edx);
    if (t47 == 0xffffffffu)
    {
        eax = t47;
        ecx = l_30.f_0;
        edx = t48;
        goto L_10316133;
    }
    eax = t47;
    ecx = l_30.f_0;
    edx = t48;
L_1031616c:;
E_1031616c:;
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    l_38.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (uint32_t)(XI_AT(-60) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), ebx, 0u, 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (uint32_t)(*out_ecx);
    t51 = (uint32_t)(*out_edx);
    if (t49 == 0xffffffffu)
    {
        eax = t49;
        ecx = t50;
        edx = t51;
        goto L_10316133;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
L_1031617e:;
E_1031617e:;
    if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
    {
    E_10316184:;
        if (((uint32_t)arg2 & 8u) != 0u)
        {
        E_1031618a:;
            t54 = ((uintptr_t *)edi)[0];
            *(uint8_t *)(esi + t54 + 4) = (uint8_t)((*(uint8_t *)(esi + t54 + 4)) | 0x20u);
            eax = ((uint32_t)esi + (uint32_t)t54) + 4u;
        }
    }
E_10316195:;
    esi = ebx;
    goto L_10316197;
    return 0u;
}

#undef arg_at_c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sopen_10315ed6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) free_sopen_10315ed6(((a0) == 0x10315ef3u ? 1u : (a0) == 0x10315efcu ? 2u : (a0) == 0x10315f07u ? 3u : (a0) == 0x10315f10u ? 4u : (a0) == 0x10315f15u ? 5u : (a0) == 0x10315f1du ? 6u : (a0) == 0x10315f21u ? 7u : (a0) == 0x10315f2cu ? 8u : (a0) == 0x10315f2fu ? 9u : (a0) == 0x10315f36u ? 10u : (a0) == 0x10315f3fu ? 11u : (a0) == 0x10315f48u ? 12u : (a0) == 0x10315f4fu ? 13u : (a0) == 0x10315f57u ? 14u : (a0) == 0x10315f5cu ? 15u : (a0) == 0x10315f61u ? 16u : (a0) == 0x10315f66u ? 17u : (a0) == 0x10315f6bu ? 18u : (a0) == 0x10315f74u ? 19u : (a0) == 0x10315f7du ? 20u : (a0) == 0x10315f80u ? 21u : (a0) == 0x10315f95u ? 22u : (a0) == 0x10315f97u ? 23u : (a0) == 0x10315f9bu ? 24u : (a0) == 0x10315f9fu ? 25u : (a0) == 0x10315fa7u ? 26u : (a0) == 0x10315fafu ? 27u : (a0) == 0x10315fb8u ? 28u : (a0) == 0x10315fc1u ? 29u : (a0) == 0x10315fc6u ? 30u : (a0) == 0x10315fceu ? 31u : (a0) == 0x10315fd6u ? 32u : (a0) == 0x10315fdau ? 33u : (a0) == 0x10315ff4u ? 34u : (a0) == 0x10315ffdu ? 35u : (a0) == 0x10316004u ? 36u : (a0) == 0x10316010u ? 37u : (a0) == 0x10316020u ? 38u : (a0) == 0x10316023u ? 39u : (a0) == 0x10316027u ? 40u : (a0) == 0x10316031u ? 41u : (a0) == 0x10316036u ? 42u : (a0) == 0x10316038u ? 43u : (a0) == 0x1031603cu ? 44u : (a0) == 0x10316044u ? 45u : (a0) == 0x10316048u ? 46u : (a0) == 0x1031604eu ? 47u : (a0) == 0x1031605cu ? 48u : (a0) == 0x10316076u ? 49u : (a0) == 0x10316095u ? 50u : (a0) == 0x103160a9u ? 51u : (a0) == 0x103160b4u ? 52u : (a0) == 0x103160bdu ? 53u : (a0) == 0x103160c2u ? 54u : (a0) == 0x103160c8u ? 55u : (a0) == 0x103160cdu ? 56u : (a0) == 0x103160d1u ? 57u : (a0) == 0x10316106u ? 58u : (a0) == 0x1031610bu ? 59u : (a0) == 0x10316111u ? 60u : (a0) == 0x10316126u ? 61u : (a0) == 0x10316133u ? 62u : (a0) == 0x1031613fu ? 63u : (a0) == 0x10316156u ? 64u : (a0) == 0x1031615cu ? 65u : (a0) == 0x1031616cu ? 66u : (a0) == 0x1031617eu ? 67u : (a0) == 0x10316184u ? 68u : (a0) == 0x1031618au ? 69u : (a0) == 0x10316195u ? 70u : (a0) == 0x10316197u ? 71u : (a0) == 0x103161a0u ? 72u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
