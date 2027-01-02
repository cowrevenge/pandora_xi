/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ae70 */
#define XI_TYPED
#include "sound_command_set_listener_b_inner_step_1024ae70.h"

uintptr_t sound_command_set_listener_b_inner_step(void *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    q2 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t3 = (uint32_t)(((int32_t)((arg4 * 0x32u) + cow_qhi(q2))) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t3 >> 0x1fu;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        edx = t4;
        esi = t4;
        goto L_1024af24;
    }
    eax = t3 >> 0x1fu;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    esi = t4;
L_1024aeb7:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024aec3;
    }
    t5 = ((struct o_10246180_v4 *)ecx)->f_c0;
    if (t5 != arg1)
    {
        goto L_1024aefe;
    }
L_1024aec3:;
    if (esi == 0u)
    {
        t9 = (arg3 & 0x7fu) << 0xcu;
        ((struct o_10246180_v4 *)ecx)->f_80 = t9;
        ((struct o_10246180_v4 *)ecx)->f_84 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_7c = 1u;
        eax = t9;
    }
    else
    {
        t6 = ((struct o_10246180_v4 *)ecx)->f_80;
        ((struct o_10246180_v4 *)ecx)->f_7c = esi;
        t7 = xi_divs(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t6) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t6) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        t8 = xi_mods(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t6) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t6) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_84 = t7;
        eax = t7;
    }
L_1024aefe:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024aeb7;
    }
    ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
    edx = (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u);
    reg_eax = (uint32_t)eax;
    t10 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    eax = t10;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_1024af24:;
    if (arg2 == 0)
    {
        goto L_1024af89;
    }
L_1024af2c:;
    if (((int32_t)arg2) < 0)
    {
        goto L_1024af38;
    }
    t11 = ((struct o_10246180_v4 *)ecx)->f_c4;
    if (t11 != arg2)
    {
        goto L_1024af73;
    }
L_1024af38:;
    if (esi == 0u)
    {
        t15 = (arg3 & 0x7fu) << 0xcu;
        ((struct o_10246180_v4 *)ecx)->f_80 = t15;
        ((struct o_10246180_v4 *)ecx)->f_84 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_7c = 1u;
        eax = t15;
    }
    else
    {
        t12 = ((struct o_10246180_v4 *)ecx)->f_80;
        ((struct o_10246180_v4 *)ecx)->f_7c = esi;
        t13 = xi_divs(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        t14 = xi_mods(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t12) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_84 = t13;
        eax = t13;
    }
L_1024af73:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024af2c;
    }
    ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
    edx = (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u);
L_1024af89:;
    reg_eax = (uint32_t)eax;
    t16 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    eax = t16;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_b_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) sound_command_set_listener_b_inner_step((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
