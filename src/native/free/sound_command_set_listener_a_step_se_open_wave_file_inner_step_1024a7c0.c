/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a7c0 */
#define XI_TYPED
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step_1024a1b0.h"

void sound_command_set_listener_a_step_se_open_wave_file_inner_step(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_1024a7c0_3 *arg1, void *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1024a460_21 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q38;
    void *t1;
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
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_1024a460_v264 **t26;
    struct o_1024a460_v264 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1024a460_v264 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    struct o_1002b390_4 *t42;
    uint32_t t43;
    uint32_t t44;
    struct o_1024a460_21 *t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_10245d50_v50 *t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    void *t6;
    uintptr_t t60;
    struct o_1024a460_v404 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_1024a460_v264 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a7e7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a801;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a811;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a818;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a828;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a82c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a835;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a839;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a840;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a84b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a852;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a873;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a878;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a87f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a890;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a896;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8a6;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8a8;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8b5;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8c5;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8ce;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8d5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8de;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a8eb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a905;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a909;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a91f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a925;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a931;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a942;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a94b;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a951;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a995;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a9a9;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a9df;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024a9e7;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aa9b;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aab0;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aab7;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aac4;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aac8;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aad1;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aad5;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aade;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024aae8;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ab4a;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ab58;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ab68;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    ((struct o_10246710_v3 *)t3)->f_434 = 0u;
    if ((arg1->f_29 & 0x20u) == 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | arg1->f_29;
        ecx = (uintptr_t)t1;
        edx = t2;
        goto L_1024a811;
    }
E_1024a7e7:;
    t4 = arg1->f_10;
    *out_eax = t4;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = arg4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step(t4, arg4, (uintptr_t)arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        goto L_1024a811;
    }
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_1024a801:;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a811:;
E_1024a811:;
    if (((int8_t)arg1->f_29) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_29;
    E_1024a828:;
        if (((uint32_t)eax & 0x20u) == 0u)
        {
        E_1024a835:;
            if (((uint32_t)eax & 8u) == 0u)
            {
            E_1024a840:;
                edx = arg4;
                esi = g_103889f0.a_0_4[(int32_t)((uint32_t)arg4)];
            }
            else
            {
            E_1024a839:;
                esi = 0x4e20u;
            }
        E_1024a84b:;
            ebp = (uint8_t)eax;
            eax = (uint8_t)eax;
        }
        else
        {
        E_1024a82c:;
            ebp = 0u;
            esi = 0x4e20u;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_29;
    E_1024a818:;
        ecx = arg1->f_28;
        ebp = 0u;
        esi = g_103889f0.a_0_4[arg1->f_28];
    }
E_1024a852:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t11 = (uintptr_t)se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(((void *)(*out_ecx)), 1u, esi, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), out_ecx, out_edx);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0)
    {
        goto L_1024ab68;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t11;
E_1024a873:;
    if (((struct o_1001af60_v5 *)ebp)->f_4 != 0)
    {
    E_1024a878:;
        if (((struct o_1024a460_v218 *)ebp)->f_3c != 0)
        {
            eax = ((struct o_1024a460_v218 *)ebp)->f_3c;
        E_1024a87f:;
            t14 = g_103291c8;
            ((struct o_1024a460_v220 *)ebp)->f_48 = 0u;
            *out_eax = eax;
            *out_edx = edx;
            t15 = XI_CALL_AT(-16, (uintptr_t)t14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (t15 == 0)
            {
                eax = t15;
                edx = t17;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                esi = t14;
            E_1024a890:;
                ebx = g_103290f8;
            L_1024a896:;
            E_1024a896:;
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                t20 = (uint32_t)((struct o_1024a460_v218 *)ebp)->f_3c;
                *out_eax = t20;
                *out_edx = t19;
                t21 = XI_CALL_AT(-16, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 2u, (uintptr_t)t20, (uintptr_t)0u);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (t21 != 0)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    goto L_1024a896;
                }
                eax = t21;
                edx = t23;
            E_1024a8a6:;
            }
        E_1024a8a8:;
            t24 = (uint32_t)((struct o_1024a460_v218 *)ebp)->f_3c;
            *out_ecx = t24;
            XI_CALL_AT(-16, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t24);
            t25 = (uint32_t)(*out_ecx);
            ((struct o_1024a460_v218 *)ebp)->f_3c = 0u;
            ecx = t25;
        }
    E_1024a8b5:;
        t26 = ((struct o_1024a460_v260 *)ebp)->f_4;
        *out_edx = (uintptr_t)(*t26);
        t27 = *t26;
        XI_CALL_AT(-16, (uintptr_t)t27->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t26);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (((struct o_1024a460_v260 *)ebp)->f_4 == 0)
        {
            ecx = t28;
        }
        else
        {
            eax = (uintptr_t)((struct o_1024a460_v260 *)ebp)->f_4;
            edx = t29;
        E_1024a8c5:;
            t30 = *((struct o_1024a460_v264 **)eax);
            XI_CALL_AT(-16, (uintptr_t)t30->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_v264 **)eax));
            t31 = (*out_ecx);
            ((struct o_1001af60_v5 *)ebp)->f_4 = 0u;
            ecx = t31;
        }
    E_1024a8ce:;
        if ((*((uintptr_t *)ebp)) == 0)
        {
            eax = *((uintptr_t *)ebp);
        }
        else
        {
            eax = *((uintptr_t *)ebp);
        E_1024a8d5:;
            *out_eax = (uintptr_t)((struct o_1024a460_v264 **)eax);
            t32 = XI_CALL_AT(-16, (uintptr_t)(*((struct o_1024a460_v264 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_v264 **)eax));
            ((struct o_10004ed0_0 *)ebp)->f_0 = 0u;
            eax = t32;
        }
    }
E_1024a8de:;
    ((struct o_1024a7c0_v401 *)ebp)->f_d4 = 0u;
    if (((int8_t)arg1->f_29) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_29;
    E_1024a905:;
        if (((uint32_t)eax & 0x20u) == 0u)
        {
        E_1024a91f:;
            if (((uint32_t)eax & 8u) == 0u)
            {
            E_1024a931:;
                t34 = g_103889f0.a_0_4[(int32_t)((uint32_t)arg4)];
                ((struct o_1024a7c0_v408 *)ebp)->f_cc = t34;
            }
            else
            {
            E_1024a925:;
                ((struct o_1024a7c0_v408 *)ebp)->f_cc = 0x4e20u;
            }
        E_1024a942:;
            t35 = arg1->f_29;
            ((struct o_1024a7c0_v412 *)ebp)->f_d0 = t35;
        }
        else
        {
        E_1024a909:;
            ((struct o_1024a7c0_v414 *)ebp)->f_cc = 0x4e20u;
            ((struct o_1024a7c0_v414 *)ebp)->f_d0 = 0x40u;
        }
    }
    else
    {
    E_1024a8eb:;
        t33 = g_103889f0.a_0_4[arg1->f_28];
        ((struct o_1024a7c0_v414 *)ebp)->f_d0 = 0u;
        ((struct o_1024a7c0_v414 *)ebp)->f_cc = t33;
    }
E_1024a94b:;
    if ((arg1->f_29 & 0x20u) == 0u)
    {
    E_1024a995:;
        t41 = g_103889f0.a_0_4[(int32_t)((uint32_t)arg4)];
        ((struct o_1024a7c0_v422 *)ebp)->f_6c = 0u;
        ((struct o_1024a7c0_v422 *)ebp)->f_70 = (uint32_t)((uint32_t)t41 << 0xcu);
        ecx = arg4;
        edx = (uint32_t)t41 << 0xcu;
    }
    else
    {
    E_1024a951:;
        t36 = ((((uint32_t)g_103889f0.a_0_4[(int32_t)((uint32_t)arg4)] - (uint32_t)g_103889f4) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)g_103889f0.a_0_4[(int32_t)((uint32_t)arg4)] - (uint32_t)g_103889f4) << 0xcu) >> 8u) | 8u))) << 8u);
        ((struct o_1024a7c0_v429 *)ebp)->f_74 = t36;
        t37 = (uint32_t)g_103889f4 << 0xcu;
        ((struct o_1024a7c0_v429 *)ebp)->f_70 = t37;
        q38 = (int64_t)cow_muls(0x1b4e81b5u, t36);
        t39 = (uint32_t)(((int32_t)cow_qhi(q38)) >> 4u);
        ((struct o_1024a7c0_v429 *)ebp)->f_6c = 0x96u;
        t40 = t39 + (t39 >> 0x1fu);
        ((struct o_1024a7c0_v429 *)ebp)->f_74 = t40;
        ecx = t36;
        edx = t40;
    }
E_1024a9a9:;
    ((struct o_1024a7c0_v441 *)ebp)->f_78 = 0u;
    ((struct o_1024a7c0_v441 *)ebp)->f_80 = (uint32_t)((uint32_t)arg3 << 0xcu);
    ((struct o_1024a7c0_v441 *)ebp)->f_7c = 0u;
    ((struct o_1024a7c0_v441 *)ebp)->f_c8 = 0u;
    *out_eax = (uint32_t)arg3 << 0xcu;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t42 = ((struct o_1002b390_4 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x12u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t43 = (uint32_t)(*out_ecx);
    t44 = (uint32_t)(*out_edx);
    {
        l_14.f_0 = 0x12u;
        l_10.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t44;
        t45 = ((struct o_1024a460_21 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t46 = (uint32_t)(*out_ecx);
    t47 = (uint32_t)(*out_edx);
    if (t42 == 0)
    {
        eax = (uintptr_t)t45;
        ecx = t46;
        edx = t47;
        ebx = (uintptr_t)t45;
    }
    else
    {
        eax = (uintptr_t)t45;
        ecx = t46;
        edx = t47;
        ebx = (uintptr_t)t45;
        esi = (uintptr_t)t42;
    E_1024a9df:;
        if (ebx != 0)
        {
        E_1024a9e7:;
            ((struct o_1024a460_v353 *)esi)->f_0 = (uint16_t)1u;
            ((struct o_1024a460_v353 *)esi)->f_2 = (uint16_t)arg1->f_2a;
            ((struct o_1024a460_v353 *)esi)->f_e = (uint16_t)arg1->f_2b;
            ((struct o_1024a460_v353 *)esi)->f_c = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((((uint32_t)arg1->f_2b) * arg1->f_2a) + (((uint32_t)(((int32_t)(((uint32_t)arg1->f_2b) * arg1->f_2a)) >> 0x1fu)) & 7u))) >> 3u)));
            t48 = (arg1->f_1c + arg1->f_20) & 0x7fffffffu;
            t49 = ((struct o_1024a460_v353 *)esi)->f_c;
            t50 = arg1->f_1c;
            t51 = arg1->f_20;
            ((struct o_1024a460_v353 *)esi)->f_4 = t48;
            t52 = t49 * ((t50 + t51) & 0x7fffffffu);
            ((struct o_1024a460_v353 *)esi)->f_8 = t52;
            ((struct o_1024a460_v353 *)esi)->f_10 = (uint16_t)0u;
            edi = (uintptr_t)((struct o_1024a7c0_v492 *)ebx);
            eax = 0u;
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_1024a7c0_v492 *)ebx)->f_0 = 0x24u;
            ((struct o_1024a7c0_v492 *)ebx)->f_14 = g_1034a118;
            ((struct o_1024a7c0_v492 *)ebx)->f_18 = g_1034a11c;
            ((struct o_1024a7c0_v492 *)ebx)->f_1c = g_1034a120;
            t53 = g_1034a124;
            ((struct o_1024a7c0_v492 *)ebx)->f_20 = t53;
            t54 = *((uintptr_t *)&g_10668c78.a_0[0].p_480);
            ((struct o_1024a7c0_v492 *)ebx)->f_10 = (uintptr_t)((struct o_1024a460_v353 *)esi);
            ((struct o_1024a7c0_v492 *)ebx)->f_4 = (uint32_t)((uint32_t)t54 | 0x500c0u);
            ((struct o_1024a7c0_v492 *)ebx)->f_8 = 0x30000u;
            *out_eax = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
            *out_edx = t53;
            t55 = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
            t56 = (*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c))->f_0;
            t57 = XI_CALL_AT(-16, (uintptr_t)t56->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)((struct o_1024a7c0_v492 *)ebx), (uintptr_t)ebp, (uintptr_t)0u);
            t58 = (*out_ecx);
            t59 = (uint32_t)(*out_edx);
            if (((int32_t)t57) < 0)
            {
                eax = t57;
                ecx = t58;
                edx = t59;
            }
            else
            {
            E_1024aa9b:;
                *out_eax = (uintptr_t)((struct o_1024a460_v400 *)ebp)->f_0;
                *out_edx = (uintptr_t)(*((struct o_1024a460_v400 *)ebp)->f_0);
                t60 = (uintptr_t)((struct o_1024a460_v400 *)ebp)->f_0;
                t61 = *((struct o_1024a460_v400 *)ebp)->f_0;
                t62 = XI_CALL_AT(-16, (uintptr_t)t61->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_1024a460_v400 *)ebp)->p_4), (uintptr_t)0u, 3u, (uintptr_t)t60, (uintptr_t)(&g_1034185c), (uintptr_t)(&((struct o_1024a460_v400 *)ebp)->p_4));
                t63 = (*out_ecx);
                t64 = (*out_edx);
                if (((int32_t)t62) >= 0)
                {
                    eax = t62;
                    ecx = t63;
                    edx = t64;
                }
                else
                {
                    ecx = t63;
                    edx = t64;
                E_1024aab0:;
                    if ((*((struct o_1024a460_v264 ***)ebp)) == 0)
                    {
                        eax = (uintptr_t)(*((struct o_1024a460_v264 ***)ebp));
                    }
                    else
                    {
                        eax = (uintptr_t)(*((struct o_1024a460_v264 ***)ebp));
                    E_1024aab7:;
                        *out_eax = (uintptr_t)((struct o_1024a460_v264 **)eax);
                        *out_edx = edx;
                        t65 = *((struct o_1024a460_v264 **)eax);
                        t66 = XI_CALL_AT(-16, (uintptr_t)t65->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1024a460_v264 **)eax));
                        t67 = (*out_ecx);
                        t68 = (*out_edx);
                        ((struct o_10004ed0_0 *)ebp)->f_0 = 0u;
                        eax = t66;
                        ecx = t67;
                        edx = t68;
                    }
                }
            }
        E_1024aac4:;
        }
    E_1024aac8:;
        *out_eax = eax;
        t69 = (uint32_t)(XI_AT(-24) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t70 = (uint32_t)(*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    }
E_1024aad1:;
    if (ebx != 0)
    {
    E_1024aad5:;
        (XI_AT(-24) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    }
E_1024aade:;
    if (((struct o_10004ed0_0 *)ebp)->f_0 == 0)
    {
        goto L_1024ab68;
    }
E_1024aae8:;
    ((struct o_1024a7c0_v563 *)ebp)->f_c0 = (uintptr_t)arg2;
    t72 = arg1->f_10;
    ((struct o_1024a7c0_v563 *)ebp)->f_8 = (uintptr_t)arg1;
    ((struct o_1024a7c0_v563 *)ebp)->f_c4 = t72;
    ((struct o_1024a7c0_v563 *)ebp)->f_b8 = 0u;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&((struct o_1024a7c0_v563 *)ebp)->f_c);
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1024a7c0_v563 *)ebp)->f_d8 = 0u;
    ((struct o_1024a7c0_v563 *)ebp)->f_f0 = 0u;
    ((struct o_1024a7c0_v563 *)ebp)->f_48 = 1u;
    ((struct o_1024a7c0_v563 *)ebp)->f_44 = (uintptr_t)((struct o_1024a7c0_v563 *)ebp);
    *out_eax = t72;
    *out_ecx = (uintptr_t)(&((struct o_1024a7c0_v563 *)ebp)->p_40);
    *out_edx = (uintptr_t)arg2;
    t73 = XI_CALL_AT(-16, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_102480e0, (uintptr_t)(&((struct o_1024a7c0_v563 *)ebp)->f_3c), (uintptr_t)0u, (uintptr_t)(&((struct o_1024a7c0_v563 *)ebp)->p_40));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    ((struct o_1024a7c0_v563 *)ebp)->f_3c = t73;
    if (t73 == 0)
    {
        goto L_1024ab58;
    }
    eax = t73;
    ecx = t74;
    edx = t75;
E_1024ab4a:;
    XI_CALL_AT(-16, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024ab58:;
E_1024ab58:;
    ((struct o_1024a7c0_v604 *)ebp)->f_c0 = 0u;
    ((struct o_1024a7c0_v604 *)ebp)->f_c4 = 0xffffffffu;
L_1024ab68:;
E_1024ab68:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a_step_se_open_wave_file_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) sound_command_set_listener_a_step_se_open_wave_file_inner_step(((a0) == 0x1024a7e7u ? 1u : (a0) == 0x1024a801u ? 2u : (a0) == 0x1024a811u ? 3u : (a0) == 0x1024a818u ? 4u : (a0) == 0x1024a828u ? 5u : (a0) == 0x1024a82cu ? 6u : (a0) == 0x1024a835u ? 7u : (a0) == 0x1024a839u ? 8u : (a0) == 0x1024a840u ? 9u : (a0) == 0x1024a84bu ? 10u : (a0) == 0x1024a852u ? 11u : (a0) == 0x1024a873u ? 12u : (a0) == 0x1024a878u ? 13u : (a0) == 0x1024a87fu ? 14u : (a0) == 0x1024a890u ? 15u : (a0) == 0x1024a896u ? 16u : (a0) == 0x1024a8a6u ? 17u : (a0) == 0x1024a8a8u ? 18u : (a0) == 0x1024a8b5u ? 19u : (a0) == 0x1024a8c5u ? 20u : (a0) == 0x1024a8ceu ? 21u : (a0) == 0x1024a8d5u ? 22u : (a0) == 0x1024a8deu ? 23u : (a0) == 0x1024a8ebu ? 24u : (a0) == 0x1024a905u ? 25u : (a0) == 0x1024a909u ? 26u : (a0) == 0x1024a91fu ? 27u : (a0) == 0x1024a925u ? 28u : (a0) == 0x1024a931u ? 29u : (a0) == 0x1024a942u ? 30u : (a0) == 0x1024a94bu ? 31u : (a0) == 0x1024a951u ? 32u : (a0) == 0x1024a995u ? 33u : (a0) == 0x1024a9a9u ? 34u : (a0) == 0x1024a9dfu ? 35u : (a0) == 0x1024a9e7u ? 36u : (a0) == 0x1024aa9bu ? 37u : (a0) == 0x1024aab0u ? 38u : (a0) == 0x1024aab7u ? 39u : (a0) == 0x1024aac4u ? 40u : (a0) == 0x1024aac8u ? 41u : (a0) == 0x1024aad1u ? 42u : (a0) == 0x1024aad5u ? 43u : (a0) == 0x1024aadeu ? 44u : (a0) == 0x1024aae8u ? 45u : (a0) == 0x1024ab4au ? 46u : (a0) == 0x1024ab58u ? 47u : (a0) == 0x1024ab68u ? 48u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1024a7c0_3 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1024a460_21 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
