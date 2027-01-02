/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a45d0 */
#define XI_TYPED
#include "sqmoChannelReadSQO_step__lseek_102a45d0.h"
#include "fn_102a4010_102a4010.h"
#include "free_lseek_1031f0f0_1031f0f0.h"
#include "game_in_file_sqmoStreamChannel_102a4800.h"
#include "game_in_file_sqmoStreamChannel_a_102a46f0.h"

uintptr_t sqmoChannelReadSQO_step__lseek(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a45dc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a45e1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a45ed;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a45f7;
        case 5:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a45f9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a4604;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a460e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a4612;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a461e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a4628;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a462c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102a4631;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a463b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a4640;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a464a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a4654;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a4666;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a467e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a4681;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a469b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a46c5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a46d4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = in_cf;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102a46dd;
        default:
            break;
    }
    if (g_109a2858 != 0)
    {
        ebp = (uintptr_t)g_109a2858;
        goto L_102a45f9;
    }
E_102a45dc:;
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) fn_102a4010(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
E_102a45e1:;
    g_109a2858 = (struct o_102a3dc0_v0 *)((struct o_102a45d0_v167 *)eax);
    ecx = arg1;
    edx = (uintptr_t)(&((struct o_102a45d0_v167 *)eax)->p_40);
L_102a45ed:;
E_102a45ed:;
    t2 = ((struct o_10001240_v247 *)ecx)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t2;
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_102a45ed;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_102a45f7:;
L_102a4654:;
E_102a4654:;
    t5 = (uintptr_t)(&g_109a2858->p_40);
    t6 = (uintptr_t)(&g_109a2858->f_24);
    *out_eax = t6;
    t7 = (XI_AT(-20) game_in_file_sqmoStreamChannel_a((void *)t5, (struct o_1027d1f0_v10 **)t6, t5, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t7;
E_102a4666:;
    g_109a2858->f_3c = (struct o_102a46f0_v18 *)((struct o_102a45d0_v194 *)eax);
    if (g_109a2858->f_3c != 0)
    {
        eax = (uintptr_t)g_109a2858->f_3c;
        goto L_102a4681;
    }
    eax = (uintptr_t)g_109a2858->f_3c;
E_102a467e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102a45f9:;
E_102a45f9:;
    eax = in_eax;
    ecx = (uint32_t)ebp + 0x40u;
    edx = in_edx;
    ebx = in_ebx;
    esi = arg1;
L_102a4604:;
E_102a4604:;
    if ((*((uint8_t *)ecx)) != (*((uint8_t *)esi)))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
        cf = (*((uint8_t *)ecx)) < (*((uint8_t *)esi));
        goto L_102a462c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)esi));
E_102a460e:;
    if (((uint8_t)edx) == 0u)
    {
        goto L_102a4628;
    }
E_102a4612:;
    if (((struct o_1005e290_0 *)ecx)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
        cf = ((struct o_1005e290_0 *)ecx)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_102a462c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_102a461e:;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uint32_t)ecx + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_102a4604;
    }
L_102a4628:;
E_102a4628:;
    ecx = 0u;
L_102a4631:;
E_102a4631:;
    if (ecx == 0)
    {
        goto L_102a46dd;
    }
E_102a463b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-12) fn_102a4010(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t3;
E_102a4640:;
    g_109a2858 = (struct o_102a3dc0_v0 *)((struct o_102a45d0_v167 *)eax);
    ecx = arg1;
    edx = (uintptr_t)(&((struct o_102a45d0_v167 *)eax)->p_40);
L_102a464a:;
E_102a464a:;
    t4 = ((struct o_10001240_v247 *)ecx)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t4;
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_102a464a;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
    goto L_102a4654;
L_102a462c:;
E_102a462c:;
    ecx = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_102a4631;
L_102a4681:;
E_102a4681:;
    ((struct o_10005a40_v6471 *)eax)->f_2c = 0u;
    t8 = (uintptr_t)g_109a2858->f_24;
    *out_eax = (uintptr_t)((struct o_10005a40_v6471 *)eax);
    t9 = (uint32_t)(XI_AT(-24) free_lseek_1031f0f0((void *)g_109a2858, t8, 0u, 1u, (*out_edi), t8, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    eax = t9;
E_102a469b:;
    g_109a2858->f_28 = eax;
    t10 = (uint32_t)g_109a2858->f_28 + (((uint32_t)g_109a2858->f_3c->f_24 * (uint32_t)g_109a2858->f_3c->f_1c) * 4u);
    t11 = (uintptr_t)g_109a2858->f_24;
    *out_eax = t11;
    t12 = (uint32_t)(XI_AT(-36) free_lseek_1031f0f0((void *)g_109a2858->f_28, t11, t10, 1u, (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    eax = t12;
E_102a46c5:;
    t13 = (uintptr_t)g_109a2858->f_3c;
    (XI_AT(-40) game_in_file_sqmoStreamChannel((struct o_10294810_0 *)t13, (*out_edi), (*out_edx), out_ecx, out_edx));
E_102a46d4:;
    ebp = (uintptr_t)g_109a2858;
L_102a46dd:;
E_102a46dd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_step__lseek(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqmoChannelReadSQO_step__lseek(((a0) == 0x102a45dcu ? 1u : (a0) == 0x102a45e1u ? 2u : (a0) == 0x102a45edu ? 3u : (a0) == 0x102a45f7u ? 4u : (a0) == 0x102a45f9u ? 5u : (a0) == 0x102a4604u ? 6u : (a0) == 0x102a460eu ? 7u : (a0) == 0x102a4612u ? 8u : (a0) == 0x102a461eu ? 9u : (a0) == 0x102a4628u ? 10u : (a0) == 0x102a462cu ? 11u : (a0) == 0x102a4631u ? 12u : (a0) == 0x102a463bu ? 13u : (a0) == 0x102a4640u ? 14u : (a0) == 0x102a464au ? 15u : (a0) == 0x102a4654u ? 16u : (a0) == 0x102a4666u ? 17u : (a0) == 0x102a467eu ? 18u : (a0) == 0x102a4681u ? 19u : (a0) == 0x102a469bu ? 20u : (a0) == 0x102a46c5u ? 21u : (a0) == 0x102a46d4u ? 22u : (a0) == 0x102a46ddu ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
