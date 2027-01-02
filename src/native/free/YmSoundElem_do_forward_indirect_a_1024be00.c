/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024be00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "operator_delete_10311bf0.h"
#include "sound_command_play_effect_shared_step_1024a740.h"

void YmSoundElem_do_forward_indirect_a(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_1002dc10_v2383 **t14;
    struct o_1002dc10_v2383 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100030c0_v5 *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_100030c0_v5 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    struct o_1002dc10_v2383 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_100030c0_v5 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be1c;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be21;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be32;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be36;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be3a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be3e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be45;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be49;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be53;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be56;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be5f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be66;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be6c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be6f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be75;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be7b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be7d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be83;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be8f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024be97;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bea0;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bea7;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024beab;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024beaf;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024beb3;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024beba;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bebe;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bec8;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024becb;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bed2;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bed8;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bedf;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bee5;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bee8;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024beee;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bef4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bef6;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf0c;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf10;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf25;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf2e;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf3b;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf3e;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf44;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf47;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf53;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf57;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf6e;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf74;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf81;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf84;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf8a;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf93;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bf9c;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfa2;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfa5;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfae;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfb4;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfb7;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfc1;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfc3;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfca;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfd0;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfe2;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfed;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bff3;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bff6;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024bfff;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024c005;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024c008;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024c011;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024c017;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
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
            goto E_1024c01a;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024c027;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024c02d;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024c030;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1024c03b;
        default:
            break;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_440)) == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = g_103290f8;
        esi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        edi = g_103291c8;
    }
    else
    {
        ebx = g_103290f8;
        esi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        edi = g_103291c8;
    E_1024be1c:;
        t1 = ((struct o_1000d400_0 *)esi)->f_4;
        if (t1 == 0u)
        {
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
        E_1024be21:;
            t2 = ((struct o_1024afe0_v888 *)esi)->f_38;
            ((struct o_1024afe0_v888 *)esi)->f_94 = 0xffffffffu;
            if (t2 == 0u)
            {
                ecx = (uintptr_t)self;
            }
            else
            {
                eax = t2;
            E_1024be32:;
                *out_eax = eax;
                *out_edx = in_edx;
                t3 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
                t4 = (uintptr_t)((void *)(*out_ecx));
                t5 = (*out_edx);
                eax = t3;
                ecx = t4;
                edx = t5;
            E_1024be36:;
                if (eax == 0)
                {
                    goto L_1024be49;
                }
            L_1024be3a:;
            E_1024be3a:;
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t6 = (uintptr_t)((void *)(*out_ecx));
                t7 = (*out_edx);
                ecx = t6;
                edx = t7;
            E_1024be3e:;
                t8 = ((struct o_1000b460_v72 *)esi)->f_38;
                *out_eax = t8;
                *out_edx = edx;
                t9 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)0u);
                t10 = (uintptr_t)((void *)(*out_ecx));
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            E_1024be45:;
                if (eax != 0)
                {
                    goto L_1024be3a;
                }
            L_1024be49:;
            E_1024be49:;
                t12 = ((struct o_1000b460_v72 *)esi)->f_38;
                *out_ecx = t12;
                XI_CALL_AT(-16, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
                t13 = (*out_ecx);
                ecx = t13;
            E_1024be53:;
                ((struct o_1000b460_v72 *)esi)->f_38 = 0u;
            }
        E_1024be56:;
            t14 = ((struct o_1024be00_v510 *)esi)->f_4;
            *out_edx = (uintptr_t)(*t14);
            t15 = *t14;
            XI_CALL_AT(-16, (uintptr_t)t15->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t14);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ecx = t16;
            edx = t17;
        E_1024be5f:;
            if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
            {
                eax = ((struct o_1000d400_0 *)esi)->f_4;
            E_1024be66:;
                *out_edx = edx;
                t18 = *((struct o_100030c0_v5 **)eax);
                XI_CALL_AT(-16, (uintptr_t)t18->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t19 = (*out_ecx);
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
            E_1024be6c:;
                ((struct o_1000d400_0 *)esi)->f_4 = 0u;
            }
        E_1024be6f:;
            if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            }
            else
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            E_1024be75:;
                *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
                *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
                t21 = *((struct o_100030c0_v5 **)eax);
                t22 = XI_CALL_AT(-16, (uintptr_t)t21->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t23 = (*out_ecx);
                t24 = (*out_edx);
                eax = t22;
                ecx = t23;
                edx = t24;
            E_1024be7b:;
                ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
            }
        E_1024be7d:;
            esi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        }
    }
E_1024be83:;
    t25 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    if (t25 != 0)
    {
    E_1024be8f:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (sound_command_play_effect_shared_step(0xffffffffu, 0u, &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (uint32_t)(*out_edx);
        ecx = t26;
        edx = t27;
    E_1024be97:;
        esi = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    L_1024bea0:;
    E_1024bea0:;
        if (((struct o_100035b0_v27 *)esi)->f_3c != 0u)
        {
            eax = ((struct o_100035b0_v27 *)esi)->f_3c;
        E_1024bea7:;
            *out_eax = eax;
            *out_edx = edx;
            t28 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
            t29 = (*out_ecx);
            t30 = (*out_edx);
            eax = t28;
            ecx = t29;
            edx = t30;
        E_1024beab:;
            if (eax == 0)
            {
                goto L_1024bebe;
            }
        L_1024beaf:;
        E_1024beaf:;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            ecx = t31;
            edx = t32;
        E_1024beb3:;
            t33 = ((struct o_100035b0_v27 *)esi)->f_3c;
            *out_eax = t33;
            *out_edx = edx;
            t34 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t33, (uintptr_t)0u);
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        E_1024beba:;
            if (eax != 0)
            {
                goto L_1024beaf;
            }
        L_1024bebe:;
        E_1024bebe:;
            t37 = ((struct o_100035b0_v27 *)esi)->f_3c;
            *out_ecx = t37;
            XI_CALL_AT(-16, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t37);
            t38 = (*out_ecx);
            ecx = t38;
        E_1024bec8:;
            ((struct o_100035b0_v27 *)esi)->f_3c = 0u;
        }
    E_1024becb:;
        if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
        {
            eax = ((struct o_1000d400_0 *)esi)->f_4;
        E_1024bed2:;
            *out_edx = (uintptr_t)(*((struct o_1002dc10_v2383 **)eax));
            t39 = *((struct o_1002dc10_v2383 **)eax);
            XI_CALL_AT(-16, (uintptr_t)t39->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1002dc10_v2383 **)eax));
            t40 = (*out_ecx);
            t41 = (*out_edx);
            ecx = t40;
            edx = t41;
        E_1024bed8:;
            if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
            {
                eax = ((struct o_1000d400_0 *)esi)->f_4;
            E_1024bedf:;
                t42 = *((struct o_100030c0_v5 **)eax);
                XI_CALL_AT(-16, (uintptr_t)t42->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t43 = (*out_ecx);
                ecx = t43;
            E_1024bee5:;
                ((struct o_1000d400_0 *)esi)->f_4 = 0u;
            }
        E_1024bee8:;
            if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
            {
                eax = ((struct o_100013c0_t3 *)esi)->f_0;
            E_1024beee:;
                XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t44 = (*out_ecx);
                ecx = t44;
            E_1024bef4:;
                ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
            }
        }
    E_1024bef6:;
        if (((uint32_t)esi + 0xf4u) < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
        {
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
            esi = (uint32_t)esi + 0xf4u;
            goto L_1024bea0;
        }
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    E_1024bf0c:;
        if (edx != 0)
        {
        E_1024bf10:;
            if (((int32_t)((*(uint32_t *)((unsigned char *)((struct o_1024be00_v627 *)edx) - 4)) - 1u)) < 0)
            {
                eax = (*(uint32_t *)((unsigned char *)((struct o_1024be00_v627 *)edx) - 4)) - 1u;
                ecx = (uintptr_t)(&((struct o_1024be00_v627 *)edx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_1024be00_v627 *)edx) - 4))]);
                ebx = (uintptr_t)(((unsigned char *)((struct o_1024be00_v627 *)edx) - 4));
            }
            else
            {
                eax = (*(uint32_t *)((unsigned char *)((struct o_1024be00_v627 *)edx) - 4)) - 1u;
                ecx = (uintptr_t)(&((struct o_1024be00_v627 *)edx)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_1024be00_v627 *)edx) - 4))]);
                ebx = (uintptr_t)(((unsigned char *)((struct o_1024be00_v627 *)edx) - 4));
            E_1024bf25:;
                esi = (uint32_t)ecx + 0x88u;
                edi = (uint32_t)eax + 1u;
            L_1024bf2e:;
            E_1024bf2e:;
                *out_eax = eax;
                *out_edx = edx;
                t45 = (XI_AT(-20) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(244, 248)))), (*out_eax), out_ecx, out_edx));
                t46 = (uint32_t)(*out_ecx);
                t47 = (*out_edx);
                eax = t45;
                ecx = t46;
                edx = t47;
                esi = (uintptr_t)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(244, 248))));
            E_1024bf3b:;
                if (edi != 1u)
                {
                    edi = edi - 1u;
                    goto L_1024bf2e;
                }
            }
        E_1024bf3e:;
            (XI_AT(-24) operator_delete(ebx, &pnx_callee_eax, out_ecx));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            ecx = t48;
            edx = t49;
        E_1024bf44:;
        }
    E_1024bf47:;
        t50 = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
        *((uintptr_t *)&g_10668c78.a_0[0].p_450) = 0u;
        esi = t50;
    }
E_1024bf53:;
    if (esi != 0)
    {
    E_1024bf57:;
        if (((int32_t)((*(uint32_t *)((unsigned char *)((struct o_1024be00_v659 *)esi) - 4)) - 1u)) < 0)
        {
            eax = (uintptr_t)(&((struct o_1024be00_v659 *)esi)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_1024be00_v659 *)esi) - 4))]);
            ecx = (*(uint32_t *)((unsigned char *)((struct o_1024be00_v659 *)esi) - 4)) - 1u;
            ebx = (uintptr_t)(((unsigned char *)((struct o_1024be00_v659 *)esi) - 4));
        }
        else
        {
            eax = (uintptr_t)(&((struct o_1024be00_v659 *)esi)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_1024be00_v659 *)esi) - 4))]);
            ecx = (*(uint32_t *)((unsigned char *)((struct o_1024be00_v659 *)esi) - 4)) - 1u;
            ebx = (uintptr_t)(((unsigned char *)((struct o_1024be00_v659 *)esi) - 4));
        E_1024bf6e:;
            esi = (uint32_t)eax + 0x58u;
            edi = (uint32_t)ecx + 1u;
        L_1024bf74:;
        E_1024bf74:;
            *out_eax = eax;
            *out_edx = edx;
            t51 = (XI_AT(-20) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452)))), (*out_eax), out_ecx, out_edx));
            t52 = (uint32_t)(*out_ecx);
            t53 = (*out_edx);
            eax = t51;
            ecx = t52;
            edx = t53;
            esi = (uintptr_t)(((struct o_101b4710_v2 *)((unsigned char *)((void *)esi) - XI_BY(448, 452))));
        E_1024bf81:;
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_1024bf74;
            }
        }
    E_1024bf84:;
        (XI_AT(-24) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        ecx = t54;
        edx = t55;
    E_1024bf8a:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_440) = 0u;
    }
E_1024bf93:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_470)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_470);
    E_1024bf9c:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t56 = (*out_ecx);
        t57 = (*out_edx);
        ecx = t56;
        edx = t57;
    E_1024bfa2:;
    }
E_1024bfa5:;
    if ((*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444)) != 0)
    {
        eax = (uintptr_t)(*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444));
    E_1024bfae:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t58 = (*out_edx);
        edx = t58;
    E_1024bfb4:;
    }
E_1024bfb7:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) == 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    E_1024bfc1:;
        esi = 0u;
    L_1024bfc3:;
    E_1024bfc3:;
        if ((*(uint32_t *)(ecx + esi)) == 0u)
        {
            eax = *(uint32_t *)(ecx + esi);
        }
        else
        {
            eax = *(uint32_t *)(ecx + esi);
        E_1024bfca:;
            *out_eax = eax;
            t59 = (uint32_t)(XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
            eax = t59;
        E_1024bfd0:;
            t60 = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
            *(uint32_t *)(esi + t60) = 0u;
            ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
            edx = t60;
        }
    E_1024bfe2:;
        if (((int32_t)((uint32_t)esi + 0xcu)) < 264)
        {
            esi = (uint32_t)esi + 0xcu;
            goto L_1024bfc3;
        }
    E_1024bfed:;
        (XI_AT(-24) operator_delete(ecx, &pnx_callee_eax, out_ecx));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        ecx = t61;
        edx = t62;
    E_1024bff3:;
    }
E_1024bff6:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_490)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_490);
    E_1024bfff:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        ecx = t63;
        edx = t64;
    E_1024c005:;
    }
E_1024c008:;
    if ((*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488));
    E_1024c011:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        ecx = t65;
        edx = t66;
    E_1024c017:;
    }
E_1024c01a:;
    if ((*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c)) == 0)
    {
        eax = (uintptr_t)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_1024b9b0_v135 **)&g_10668c78.a_0[0].p_48c));
    E_1024c027:;
        *out_eax = eax;
        t67 = (uint32_t)(XI_AT(-8) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    E_1024c02d:;
    }
E_1024c030:;
    XI_CALL_AT(0, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
E_1024c03b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_do_forward_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YmSoundElem_do_forward_indirect_a(((a0) == 0x1024be1cu ? 1u : (a0) == 0x1024be21u ? 2u : (a0) == 0x1024be32u ? 3u : (a0) == 0x1024be36u ? 4u : (a0) == 0x1024be3au ? 5u : (a0) == 0x1024be3eu ? 6u : (a0) == 0x1024be45u ? 7u : (a0) == 0x1024be49u ? 8u : (a0) == 0x1024be53u ? 9u : (a0) == 0x1024be56u ? 10u : (a0) == 0x1024be5fu ? 11u : (a0) == 0x1024be66u ? 12u : (a0) == 0x1024be6cu ? 13u : (a0) == 0x1024be6fu ? 14u : (a0) == 0x1024be75u ? 15u : (a0) == 0x1024be7bu ? 16u : (a0) == 0x1024be7du ? 17u : (a0) == 0x1024be83u ? 18u : (a0) == 0x1024be8fu ? 19u : (a0) == 0x1024be97u ? 20u : (a0) == 0x1024bea0u ? 21u : (a0) == 0x1024bea7u ? 22u : (a0) == 0x1024beabu ? 23u : (a0) == 0x1024beafu ? 24u : (a0) == 0x1024beb3u ? 25u : (a0) == 0x1024bebau ? 26u : (a0) == 0x1024bebeu ? 27u : (a0) == 0x1024bec8u ? 28u : (a0) == 0x1024becbu ? 29u : (a0) == 0x1024bed2u ? 30u : (a0) == 0x1024bed8u ? 31u : (a0) == 0x1024bedfu ? 32u : (a0) == 0x1024bee5u ? 33u : (a0) == 0x1024bee8u ? 34u : (a0) == 0x1024beeeu ? 35u : (a0) == 0x1024bef4u ? 36u : (a0) == 0x1024bef6u ? 37u : (a0) == 0x1024bf0cu ? 38u : (a0) == 0x1024bf10u ? 39u : (a0) == 0x1024bf25u ? 40u : (a0) == 0x1024bf2eu ? 41u : (a0) == 0x1024bf3bu ? 42u : (a0) == 0x1024bf3eu ? 43u : (a0) == 0x1024bf44u ? 44u : (a0) == 0x1024bf47u ? 45u : (a0) == 0x1024bf53u ? 46u : (a0) == 0x1024bf57u ? 47u : (a0) == 0x1024bf6eu ? 48u : (a0) == 0x1024bf74u ? 49u : (a0) == 0x1024bf81u ? 50u : (a0) == 0x1024bf84u ? 51u : (a0) == 0x1024bf8au ? 52u : (a0) == 0x1024bf93u ? 53u : (a0) == 0x1024bf9cu ? 54u : (a0) == 0x1024bfa2u ? 55u : (a0) == 0x1024bfa5u ? 56u : (a0) == 0x1024bfaeu ? 57u : (a0) == 0x1024bfb4u ? 58u : (a0) == 0x1024bfb7u ? 59u : (a0) == 0x1024bfc1u ? 60u : (a0) == 0x1024bfc3u ? 61u : (a0) == 0x1024bfcau ? 62u : (a0) == 0x1024bfd0u ? 63u : (a0) == 0x1024bfe2u ? 64u : (a0) == 0x1024bfedu ? 65u : (a0) == 0x1024bff3u ? 66u : (a0) == 0x1024bff6u ? 67u : (a0) == 0x1024bfffu ? 68u : (a0) == 0x1024c005u ? 69u : (a0) == 0x1024c008u ? 70u : (a0) == 0x1024c011u ? 71u : (a0) == 0x1024c017u ? 72u : (a0) == 0x1024c01au ? 73u : (a0) == 0x1024c027u ? 74u : (a0) == 0x1024c02du ? 75u : (a0) == 0x1024c030u ? 76u : (a0) == 0x1024c03bu ? 77u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
