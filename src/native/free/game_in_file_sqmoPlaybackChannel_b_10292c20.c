/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292c20 */
#define XI_TYPED
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoPlaybackChannel_b(uint32_t pnx_entry, void *self, struct o_10292c20_2 *arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_1000d400_0 **t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    struct x_menu_conf1 *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c30;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c43;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c4a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c5d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c64;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c77;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c7e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c91;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292c98;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cab;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cb2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cc5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cca;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cd3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292cea;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292d00;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292d9e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292dad;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10292dbb;
        default:
            break;
    }
    if (arg1->f_38 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_38;
    E_10292c30:;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2aeu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
E_10292c43:;
    if (arg1->f_3c != 0)
    {
        eax = arg1->f_3c;
    E_10292c4a:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2b1u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
E_10292c5d:;
    if (arg1->f_40 != 0)
    {
        eax = arg1->f_40;
    E_10292c64:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2b4u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
    }
E_10292c77:;
    if (arg1->f_4c != 0)
    {
        eax = arg1->f_4c;
    E_10292c7e:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2b7u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        ecx = t7;
        edx = t8;
    }
E_10292c91:;
    if (arg1->f_50 != 0)
    {
        eax = (uintptr_t)arg1->f_50;
    E_10292c98:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2bau, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        ecx = t9;
        edx = t10;
    }
E_10292cab:;
    if (arg1->f_2c == 0)
    {
        eax = arg1->f_2c;
    }
    else
    {
        eax = arg1->f_2c;
    E_10292cb2:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t11 = (uint32_t)(XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb254), 0x2bdu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_10292cc5:;
    if (arg1->f_34 != 0)
    {
    E_10292cca:;
        if (((int32_t)arg1->f_1c) <= 0)
        {
            eax = arg1->f_1c;
            goto L_10292cea;
        }
        edi = 0u;
    L_10292cd3:;
    E_10292cd3:;
        t14 = (struct o_1000d400_0 **)XI_NARROW((edi * 4u) + (uint32_t)arg1->f_34);
        *out_ecx = (uintptr_t)t14;
        *out_edx = (uint32_t)edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-20) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(t14, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_1c))
        {
            edx = t16;
            edi = edi + 1u;
            goto L_10292cd3;
        }
        eax = arg1->f_1c;
        ecx = t15;
    L_10292cea:;
    E_10292cea:;
        t17 = arg1->f_34;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t17;
        t18 = (uint32_t)(XI_AT(-28) sqMemFree(t17, (uintptr_t)(&g_103bb254), 0x2c2u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
E_10292d00:;
    arg1->f_1c = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-32) SqMem_AllocZeroed(arg2, 4u, (uintptr_t)(&g_103bb254), 0x2c9u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    arg1->f_38 = t21;
    *out_ecx = t22;
    *out_edx = t23;
    {
        l_1c.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-48) SqMem_AllocZeroed(arg2, 4u, (uintptr_t)(&g_103bb254), 0x2cau, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    arg1->f_3c = t24;
    *out_ecx = t25;
    *out_edx = t26;
    {
        l_2c.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-64) SqMem_AllocZeroed(arg2, 4u, (uintptr_t)(&g_103bb254), 0x2cbu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    arg1->f_40 = t27;
    *out_ecx = t28;
    *out_edx = t29;
    {
        l_3c.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-80) SqMem_AllocZeroed(arg2, 4u, (uintptr_t)(&g_103bb254), 0x2ccu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    arg1->f_4c = t30;
    t33 = arg1->f_24 * (uint32_t)arg2;
    *out_eax = t33;
    *out_ecx = t31;
    *out_edx = t32;
    {
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-32) SqMem_AllocZeroed(t33, 4u, (uintptr_t)(&g_103bb254), 0x2cdu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    arg1->f_2c = t34;
    *out_ecx = t35;
    *out_edx = t36;
    {
        l_1c.f_0 = t33;
        l_18.f_0 = 4u;
        t37 = (XI_AT(-36) SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step((struct o_10284fc0_0 *)arg1, (*out_eax), out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (uint32_t)(*out_edx);
    arg1->f_54 = (uint8_t)0u;
    *out_ecx = t38;
    *out_edx = t39;
    {
        l_20.f_0 = (uintptr_t)arg1;
        pnx_callee_eax = (*out_eax);
        t40 = ((XI_AT(-52) SqMem_AllocZeroed(arg2, 1u, (uintptr_t)(&g_103bb254), 0x2d2u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t41 = (*out_ecx);
    t42 = (uint32_t)(*out_edx);
    arg1->f_50 = t40;
    if (((int32_t)arg2) <= 0)
    {
        goto L_10292dbb;
    }
    eax = (uintptr_t)t40;
    ecx = t41;
    edx = t42;
    ebx = 0u;
L_10292d9e:;
E_10292d9e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = ((XI_AT(-24) SqmoPlaybackChannel_Update((struct o_10293020_0 *)arg1, ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg2))
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        ebx = (uint32_t)ebx + 1u;
        goto L_10292d9e;
    }
E_10292dad:;
    arg1->f_44 = (uint32_t)((uint32_t)arg2 * 4u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10292dbb:;
E_10292dbb:;
    arg1->f_44 = (uint32_t)((uint32_t)arg2 * 4u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_2c
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoPlaybackChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) game_in_file_sqmoPlaybackChannel_b(((a0) == 0x10292c30u ? 1u : (a0) == 0x10292c43u ? 2u : (a0) == 0x10292c4au ? 3u : (a0) == 0x10292c5du ? 4u : (a0) == 0x10292c64u ? 5u : (a0) == 0x10292c77u ? 6u : (a0) == 0x10292c7eu ? 7u : (a0) == 0x10292c91u ? 8u : (a0) == 0x10292c98u ? 9u : (a0) == 0x10292cabu ? 10u : (a0) == 0x10292cb2u ? 11u : (a0) == 0x10292cc5u ? 12u : (a0) == 0x10292ccau ? 13u : (a0) == 0x10292cd3u ? 14u : (a0) == 0x10292ceau ? 15u : (a0) == 0x10292d00u ? 16u : (a0) == 0x10292d9eu ? 17u : (a0) == 0x10292dadu ? 18u : (a0) == 0x10292dbbu ? 19u : 0u), (void *)(uintptr_t)(a1), (struct o_10292c20_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
