/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fbf0 */
#define XI_TYPED
#include "recv_0x081_1009fbf0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t recv_0x081(void *self, struct o_1009fbf0_1 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10001e70_v187 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    struct o_1009fbf0_v5 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_10487edc != 0)
    {
        eax = g_10487edc;
        edx = in_edx;
        goto L_1009fd1f;
    }
    t1 = ((struct o_10001e70_v187 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(4u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    g_10487edc = (uintptr_t)t1;
    t4 = ((struct o_1009fbf0_v5 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x30u), out_eax, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_ecx);
    t6 = g_10487edc;
    g_10487ee0 = (uintptr_t)t4;
    if (t6 == 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        goto L_1009fd08;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    if (eax == 0)
    {
        goto L_1009fcf0;
    }
    t7 = arg3->f_10;
    *((uint32_t *)edx) = t7;
    t8 = xi_divs(arg3->f_4, ((*((uint32_t *)g_10487edc)) & 3u) + 1u);
    t9 = xi_mods(arg3->f_4, ((*((uint32_t *)g_10487edc)) & 3u) + 1u);
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_4 = t8;
    t10 = ((struct o_10088bd0_v788 *)g_10487ee0)->f_4;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_0 = t10;
    t11 = arg3->f_6;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_8 = t11;
    t12 = arg3->f_7 - 0x80u;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_c = t12;
    if (arg3->f_8 == 0u)
    {
        arg3->f_8 = (uint8_t)1u;
    }
    t13 = arg3->f_8 * 0x14u;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_10 = t13;
    t14 = arg3->f_9;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_14 = t14;
    t15 = arg3->f_a;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_18 = t15;
    t16 = arg3->f_b * 0x3cu;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_1c = t16;
    ((struct o_10088bd0_v788 *)g_10487ee0)->f_20 = 0u;
    t17 = arg3->f_c;
    t18 = g_10487ee0;
    ((struct o_10088bd0_v788 *)t18)->f_24 = t17;
    *out_edx = t17;
    return ((uint32_t)t18 & 0xffffff00u) | 1u;
L_1009fcf0:;
    *out_eax = (XI_AT(-8) operator_delete(edx, out_eax, out_ecx));
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    t21 = g_10487ee0;
    g_10487edc = 0u;
    eax = t21;
    ecx = t19;
    edx = t20;
L_1009fd08:;
    if (eax != 0)
    {
        *out_eax = eax;
        t22 = (XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t23 = (uint32_t)(*out_edx);
        g_10487ee0 = 0u;
        eax = t22;
        edx = t23;
    }
L_1009fd1f:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x081(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x081((void *)(uintptr_t)(a0), (struct o_1009fbf0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
