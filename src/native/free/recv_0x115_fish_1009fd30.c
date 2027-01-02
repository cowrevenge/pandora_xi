/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fd30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x115_fish_1009fd30.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "operator_delete_10311bf0.h"

uint32_t recv_0x115_fish(void *self, struct o_1009fd30_1 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1009fd30_v4 *t1;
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
    struct o_10057fb0_v24128 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    struct o_10089850_21 *t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10487ee4 != 0)
    {
        eax = g_10487ee4;
        edx = in_edx;
        goto L_1009febe;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_1009fd30_v4 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(8u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    g_10487ee4 = (uintptr_t)t1;
    *out_edx = t3;
    t4 = ((struct o_10089850_21 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x38u), out_eax, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    t6 = g_10487ee4;
    g_10487ee8 = (uintptr_t)t4;
    if (t6 == 0)
    {
        eax = (uintptr_t)t4;
        ecx = t6;
        edx = t5;
        goto L_1009fea7;
    }
    eax = (uintptr_t)t4;
    ecx = t6;
    edx = t5;
    if (eax == 0)
    {
        goto L_1009fe8f;
    }
    t7 = arg3->f_14;
    ((struct o_1009fd30_v7 *)ecx)->f_0 = t7;
    t8 = arg3->f_4;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_8_4 = t8;
    t9 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_8_4;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4 = t9;
    t10 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4;
    t11 = g_10487ee8;
    ((struct o_10089850_v1094 *)t11)->a_0[0].f_0_4 = t10;
    if (arg3->f_6 == 0u)
    {
        ecx = 1u;
    }
    else
    {
        ecx = ((uint32_t)t11 & 0xffff0000u) | arg3->f_6;
        ecx = (uint16_t)((uint32_t)ecx);
    }
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_c_4 = ecx;
    t12 = arg3->f_8 - 0x80u;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_10_4 = t12;
    if (arg3->f_a == 0u)
    {
        arg3->f_a = (uint16_t)1u;
    }
    t13 = arg3->f_a * 0x14u;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_14_4 = t13;
    t14 = arg3->f_c;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_18_4 = t14;
    t15 = arg3->f_e;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_1c_4 = t15;
    t16 = arg3->f_10 * 0x3cu;
    t17 = g_10487ee8;
    *(uintptr_t *)((unsigned char *)t17 + XI_BY(0x20, 0x40)) = t16;
    ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_24_4 = 0u;
    t18 = arg3->f_12 & 1u;
    *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x28, 0x50)) = t18;
    t19 = (arg3->f_12 >> 1u) & 1u;
    *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x2c, 0x58)) = t19;
    if ((*(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x2c, 0x58))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x2c, 0x58));
        edx = t19;
        goto L_1009febe;
    }
    eax = *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x2c, 0x58));
    ecx = g_10487ee8;
    edx = t19;
    *out_edx = edx;
    t20 = menu_fulllog_fn_101cc4f0();
    t21 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        edx = t21;
        goto L_1009febe;
    }
    eax = t20;
    edx = t21;
    if (((struct o_1009fd30_v49 *)eax)->f_a0 == 0)
    {
        goto L_1009febe;
    }
    ecx = (uintptr_t)((struct o_1009fd30_v49 *)eax)->f_a0;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10057fb0_v24128 **)ecx));
    t22 = *((struct o_10057fb0_v24128 **)ecx);
    t23 = XI_CALL_AT(0, (uintptr_t)t22->f_2c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)((struct o_10057fb0_v24128 **)ecx), (uintptr_t)0x389u, (uintptr_t)((struct o_10057fb0_v24128 **)ecx), (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
    t24 = (*out_edx);
    *out_edx = t24;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
L_1009fe8f:;
    *out_eax = (XI_AT(-8) operator_delete(ecx, out_eax, out_ecx));
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    t27 = g_10487ee8;
    g_10487ee4 = 0u;
    eax = t27;
    ecx = t25;
    edx = t26;
L_1009fea7:;
    if (eax != 0)
    {
        *out_eax = eax;
        t28 = (XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t29 = (uint32_t)(*out_edx);
        g_10487ee8 = 0u;
        eax = t28;
        edx = t29;
    }
L_1009febe:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x115_fish(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x115_fish((void *)(uintptr_t)(a0), (struct o_1009fd30_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
