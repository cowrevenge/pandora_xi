/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b38a0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_ime_update_candidate_list_101b38a0.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_ime_update_candidate_list_inner_step_101b4a60.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsTextInput_FsTextInput_ime_update_candidate_list(uint32_t pnx_entry, uintptr_t self, struct o_101b38a0_2 *arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_n23219 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint8_t **)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n23220 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6146 l_110;
    struct o_n23219 l_10c;
    uint8_t *l_108;
    struct o_10005a40_v6732 l_104;
    struct o_n23220 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_108;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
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
    uint8_t *t26;
    struct o_10067de0_1 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            *out_esi = l_114.f_0;
            goto E_101b38af;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            *out_esi = l_114.f_0;
            goto E_101b38b3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b38c2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            *out_esi = l_114.f_0;
            goto E_101b38cd;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101b38dc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101b38e8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b38f0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b38fc;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3902;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3911;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b391f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3931;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3942;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b395c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101b3969;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b396e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_108 = (uintptr_t)l_108;
            goto E_101b397e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b398d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_108 = (uintptr_t)l_108;
            goto E_101b399f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b39b1;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b39be;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b39c2;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b39c8;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b39da;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101b39ec;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101b39fc;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_101b3a0b;
        default:
            break;
    }
    l_110.f_0 = in_ebp;
    l_114.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101b38af:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b38cd;
    }
E_101b38b3:;
    l_118.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)arg1;
        t3 = ((XI_AT(-284) FsTextInput_FsTextInput_getCandidateList((struct o_101b56d0_0 *)self, arg1, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b38c2:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return eax;
L_101b38cd:;
E_101b38cd:;
    t5 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_118.f_0 = t5;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t5;
    t6 = g_103d3c64;
    t7 = XI_CALL_AT(-276, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101b38dc:;
    l_118.f_0 = eax;
    l_104.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = XI_CALL_AT(-276, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    ecx = (uintptr_t)t11;
    edx = t12;
    ebp = eax;
    eax = t10;
E_101b38e8:;
    if (eax == 0)
    {
        goto L_101b39ec;
    }
E_101b38f0:;
    l_118.f_0 = 0u;
    l_11c.f_0 = 0u;
    l_120.f_0 = 0u;
    l_124.f_0 = ebp;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t13 = XI_CALL_AT(-276, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)t14;
    edx = t15;
E_101b38fc:;
    if (eax != 0)
    {
        esi = eax;
        goto L_101b391f;
    }
E_101b3902:;
    l_118.f_0 = ebp;
    t16 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_11c.f_0 = t16;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t17 = g_103d3c64;
    t18 = XI_CALL_AT(-276, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)ebp);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101b3911:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return 0xffffffffu;
L_101b391f:;
E_101b391f:;
    l_118.f_0 = in_ebx;
    l_11c.f_0 = in_edi;
    l_120.f_0 = (uintptr_t)(&g_1037c47c);
    l_124.f_0 = esi;
    l_128.f_0 = (uintptr_t)(&l_10c);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_10c);
    {
        l_120.f_0 = (uintptr_t)(&g_1037c47c);
        l_11c.f_0 = in_edi;
        (XI_AT(-300) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_10c), esi, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_101b3931:;
    l_120.f_0 = esi;
    t22 = (uintptr_t)l_10c.f_0;
    l_124.f_0 = t22;
    l_128.f_0 = 0u;
    l_12c.f_0 = ebp;
    XI_CALL_AT(-284, (uintptr_t)c_102bc86a, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ebp, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)esi);
E_101b3942:;
    l_120.f_0 = (uint32_t)((uint32_t)esi * 3u);
    t23 = l_10c.f_0->f_8;
    l_124.f_0 = t23;
    t24 = (uintptr_t)l_10c.f_0;
    ((XI_AT(-296) FsTextInput_alloc_candidate_list(0u, (struct o_101b47b0_1 *)arg1, t23, (uint32_t)esi * 3u, in_df, t23, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), t24, (*out_esi), (*out_ebp), (uint32_t)(*out_ebx), (struct o_101b47b0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t25 = (*out_edx);
    edx = t25;
E_101b395c:;
    if (l_10c.f_0->f_8 == 0)
    {
        eax = (uintptr_t)l_10c.f_0;
        ecx = l_10c.f_0->f_8;
    }
    else
    {
        eax = (uintptr_t)l_10c.f_0;
    E_101b3969:;
        ebp = 0x18u;
        edi = 0u;
    L_101b396e:;
    E_101b396e:;
        t26 = (uint8_t *)XI_NARROW((uint32_t)eax + (*(uint32_t *)(eax + ebp)));
        l_108 = t26;
        if ((*t26) == 0u)
        {
            esi = 0u;
            goto L_101b399f;
        }
        esi = 0u;
        loc_108 = (uintptr_t)t26;
    L_101b397e:;
    E_101b397e:;
        l_120.f_0 = (uintptr_t)(&l_108);
        t27 = (struct o_10067de0_1 *)(((unsigned char *)&l_100 + ((int32_t)((uint32_t)esi))));
        l_124.f_0 = (uintptr_t)t27;
        *out_eax = eax;
        {
            l_11c.f_0 = l_11c.f_0;
            l_118.f_0 = l_118.f_0;
            t28 = FsPs2TextInput_do_rept((uintptr_t)(&l_108), (struct o_1000de20_2 *)t27, &l_108, out_ecx, out_edx);
        }
        eax = t28;
    E_101b398d:;
        if ((*l_108) != 0u)
        {
            esi = (uint32_t)esi + ((uint32_t)((int16_t)eax));
            eax = (((uint32_t)((int16_t)eax)) & 0xffffff00u) | (*l_108);
            loc_108 = (uintptr_t)l_108;
            goto L_101b397e;
        }
        esi = (uint32_t)esi + ((uint32_t)((int16_t)eax));
        eax = (((uint32_t)((int16_t)eax)) & 0xffffff00u) | (*l_108);
    L_101b399f:;
    E_101b399f:;
        l_120.f_0 = esi;
        l_124.f_0 = (uintptr_t)(&l_100);
        *(uint8_t *)((unsigned char *)&l_100 + ((int32_t)((uint32_t)esi))) = (uint8_t)0u;
        *out_edx = (uintptr_t)(&l_100);
        FsTextInput_ime_update_candidate_list_inner_step((uintptr_t)arg1, (struct o_10001520_v178 *)(&l_100), esi, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        ecx = t29;
        edx = t30;
    E_101b39b1:;
        if ((edi + 1u) < (uint32_t)l_10c.f_0->f_8)
        {
            eax = (uintptr_t)l_10c.f_0;
            ebp = (uint32_t)ebp + 4u;
            edi = edi + 1u;
            goto L_101b396e;
        }
        eax = (uintptr_t)l_10c.f_0;
    E_101b39be:;
        ebp = l_104.f_0;
    }
E_101b39c2:;
    l_120.f_0 = eax;
    (XI_AT(-292) operator_delete(eax, &pnx_callee_eax, out_ecx));
    t31 = (*out_edx);
    edx = t31;
E_101b39c8:;
    l_120.f_0 = ebp;
    t32 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_124.f_0 = t32;
    *out_edx = edx;
    XI_CALL_AT(-284, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t32, (uintptr_t)ebp);
    t33 = (*out_edx);
    edx = t33;
E_101b39da:;
    *out_ebx = l_118.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_11c.f_0;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return 1u;
L_101b39ec:;
E_101b39ec:;
    l_118.f_0 = ebp;
    t34 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_11c.f_0 = t34;
    *out_eax = t34;
    *out_edx = g_103d3c64;
    t35 = g_103d3c64;
    t36 = XI_CALL_AT(-276, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t34, (uintptr_t)ebp);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101b39fc:;
    l_118.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t38 = ((XI_AT(-284) FsTextInput_FsTextInput_getCandidateList((struct o_101b56d0_0 *)self, arg1, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101b3a0b:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = l_110.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_ime_update_candidate_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) FsTextInput_FsTextInput_ime_update_candidate_list(((a0) == 0x101b38afu ? 1u : (a0) == 0x101b38b3u ? 2u : (a0) == 0x101b38c2u ? 3u : (a0) == 0x101b38cdu ? 4u : (a0) == 0x101b38dcu ? 5u : (a0) == 0x101b38e8u ? 6u : (a0) == 0x101b38f0u ? 7u : (a0) == 0x101b38fcu ? 8u : (a0) == 0x101b3902u ? 9u : (a0) == 0x101b3911u ? 10u : (a0) == 0x101b391fu ? 11u : (a0) == 0x101b3931u ? 12u : (a0) == 0x101b3942u ? 13u : (a0) == 0x101b395cu ? 14u : (a0) == 0x101b3969u ? 15u : (a0) == 0x101b396eu ? 16u : (a0) == 0x101b397eu ? 17u : (a0) == 0x101b398du ? 18u : (a0) == 0x101b399fu ? 19u : (a0) == 0x101b39b1u ? 20u : (a0) == 0x101b39beu ? 21u : (a0) == 0x101b39c2u ? 22u : (a0) == 0x101b39c8u ? 23u : (a0) == 0x101b39dau ? 24u : (a0) == 0x101b39ecu ? 25u : (a0) == 0x101b39fcu ? 26u : (a0) == 0x101b3a0bu ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101b38a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
