/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079310 */
#define XI_TYPED
#include "cmd_partyinfo_10079310.h"
#include "RegisterConfigCallback_10193910.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "cmd_parse_on_off_10079170.h"

uint32_t cmd_partyinfo(uint32_t pnx_entry, uintptr_t self, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_10079310_5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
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
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_1007931d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_10079328;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007932f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_10079336;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_10079345;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007934b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_10079350;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007935a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            loc_4 = l_4;
            goto E_10079374;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007937d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007937f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007938b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8;
            self = l_4;
            goto E_1007938e;
        default:
            break;
    }
E_10079310:;
    if (((struct o_10078260_v91 *)g_103551e0)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1007938e;
    }
    eax = ((struct o_10078260_v91 *)g_103551e0)->f_4;
E_1007931d:;
    t1 = ((struct o_10079310_5 *)(XI_AT(-16) cmd_do_strncmp(self, (struct o_10077ba0_1 *)(&g_103579ec), ((struct o_10038720_11 *)eax), (uintptr_t)((struct o_10038720_11 *)eax), 0u, in_edx, 0u, out_ecx, out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_10079328:;
    if (eax == 0)
    {
        goto L_1007938e;
    }
E_1007932f:;
    if (((struct o_10079310_v50 *)eax)->f_5_1 != 0u)
    {
        goto L_1007938e;
    }
E_10079336:;
    t4 = ((struct o_10078260_v91 *)g_103551e0)->f_8;
    *out_eax = eax;
    *out_ecx = g_103551e0;
    *out_edx = t4;
    t5 = g_103551e0;
    t6 = (cmd_parse_on_off(t4, out_eax), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10079345:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1007937d;
    }
    eax = (uint32_t)eax - 1u;
E_1007934b:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        loc_8 = 0u;
        goto L_1007937f;
    }
    eax = (uint32_t)eax - 1u;
E_10079350:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-8, (uintptr_t)c_101938b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xaeu);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1007935a:;
    t11 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (((uint8_t)eax) == 0u)));
    *out_edx = edx;
    ((XI_AT(-28) RegisterConfigCallback(((void *)(*out_ecx)), 0xaeu, 0u, t11, ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) == 0u), out_ecx, out_edx)), 0u);
    t12 = (*out_edx);
    edx = t12;
    loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (((uint8_t)eax) == 0u)));
E_10079374:;
    *out_edx = edx;
    return arg3;
L_1007937d:;
E_1007937d:;
    loc_8 = 1u;
L_1007937f:;
E_1007937f:;
    *out_edx = edx;
    ((XI_AT(-20) RegisterConfigCallback(((void *)(*out_ecx)), 0xaeu, 0u, loc_8, eax, out_ecx, out_edx)), 0u);
    t13 = (*out_edx);
    edx = t13;
E_1007938b:;
L_1007938e:;
E_1007938e:;
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_partyinfo(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmd_partyinfo(((a0) == 0x1007931du ? 1u : (a0) == 0x10079328u ? 2u : (a0) == 0x1007932fu ? 3u : (a0) == 0x10079336u ? 4u : (a0) == 0x10079345u ? 5u : (a0) == 0x1007934bu ? 6u : (a0) == 0x10079350u ? 7u : (a0) == 0x1007935au ? 8u : (a0) == 0x10079374u ? 9u : (a0) == 0x1007937du ? 10u : (a0) == 0x1007937fu ? 11u : (a0) == 0x1007938bu ? 12u : (a0) == 0x1007938eu ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
