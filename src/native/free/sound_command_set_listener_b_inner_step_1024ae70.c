/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ae70 */
#define XI_TYPED
#include "sound_command_set_listener_b_inner_step_1024ae70.h"

void sound_command_set_listener_b_inner_step(void *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&g_106690cc));
    t1 = (uint32_t)(*out_edx);
    q2 = (int64_t)cow_muls(0x88888889u, arg4 * 0x32u);
    t3 = (uint32_t)(((int32_t)((arg4 * 0x32u) + cow_qhi(q2))) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t3 >> 0x1fu;
        ecx = g_106690c8;
        edx = t4;
        esi = t4;
        goto L_1024af24;
    }
    eax = t3 >> 0x1fu;
    ecx = g_106690c8;
    esi = t4;
L_1024aeb7:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024aec3;
    }
    if (((struct o_10246180_v4 *)ecx)->f_c0 != arg1)
    {
        goto L_1024aefe;
    }
L_1024aec3:;
    if (esi == 0u)
    {
        t8 = (arg3 & 0x7fu) << 0xcu;
        ((struct o_10246180_v4 *)ecx)->f_80 = t8;
        ((struct o_10246180_v4 *)ecx)->f_84 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_7c = 1u;
        eax = t8;
    }
    else
    {
        t5 = ((struct o_10246180_v4 *)ecx)->f_80;
        ((struct o_10246180_v4 *)ecx)->f_7c = esi;
        t6 = xi_divs(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t5) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t5) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        t7 = xi_mods(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t5) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t5) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_84 = t6;
        eax = t6;
    }
L_1024aefe:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (g_106690c8 + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024aeb7;
    }
    ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
    edx = (uint32_t)(g_106690c8 + 0x1310u);
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_106690cc));
    return;
L_1024af24:;
    if (arg2 == 0u)
    {
        goto L_1024af89;
    }
L_1024af2c:;
    if (((int32_t)arg2) < 0)
    {
        goto L_1024af38;
    }
    if (((struct o_10246180_v4 *)ecx)->f_c4 != arg2)
    {
        goto L_1024af73;
    }
L_1024af38:;
    if (esi == 0u)
    {
        t12 = (arg3 & 0x7fu) << 0xcu;
        ((struct o_10246180_v4 *)ecx)->f_80 = t12;
        ((struct o_10246180_v4 *)ecx)->f_84 = 0u;
        ((struct o_10246180_v4 *)ecx)->f_7c = 1u;
        eax = t12;
    }
    else
    {
        t9 = ((struct o_10246180_v4 *)ecx)->f_80;
        ((struct o_10246180_v4 *)ecx)->f_7c = esi;
        t10 = xi_divs(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t9) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t9) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        t11 = xi_mods(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t9) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint8_t)(((((arg3 & 0x7fu) - ((uint32_t)(((int32_t)t9) >> 0xcu))) << 0xcu) >> 8u) | 8u)) << 8u), esi);
        ((struct o_10246180_v4 *)ecx)->f_84 = t10;
        eax = t10;
    }
L_1024af73:;
    if ((uintptr_t)((((struct o_10246180_v4 *)ecx) + (1))) < (g_106690c8 + 0x1310u))
    {
        ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
        goto L_1024af2c;
    }
    ecx = (uintptr_t)((((struct o_10246180_v4 *)ecx) + (1)));
    edx = (uint32_t)(g_106690c8 + 0x1310u);
L_1024af89:;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_106690cc));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_b_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) sound_command_set_listener_b_inner_step((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
