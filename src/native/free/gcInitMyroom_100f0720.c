/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0720 */
#define XI_TYPED
#include "gcInitMyroom_100f0720.h"

/* not converted yet: packet_handler_register_impl */
#ifdef XI_JUDGE32
#include "packet_handler_register_impl_100fc340.h"
#define packet_handler_register_impl(a0, a1, a2) ((uintptr_t)(uint32_t)(packet_handler_register_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t packet_handler_register_impl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcInitMyroom(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = packet_handler_register_impl(0x96u, (uintptr_t)c_100f0820, (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f0737;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f0737:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = packet_handler_register_impl(0x97u, (uintptr_t)c_100f0840, (*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f074e;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f074e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = packet_handler_register_impl(0x98u, (uintptr_t)c_100f0860, (*out_eax));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f0765;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f0765:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = packet_handler_register_impl(0x99u, (uintptr_t)c_100f0880, (*out_eax));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f077c;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f077c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = packet_handler_register_impl(0x9au, (uintptr_t)c_100f08a0, (*out_eax));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f0793;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f0793:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = packet_handler_register_impl(0x9bu, (uintptr_t)c_100f08c0, (*out_eax));
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f07aa;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f07aa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = packet_handler_register_impl(0x9cu, (uintptr_t)c_100f08e0, (*out_eax));
    t20 = (uint32_t)(*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f07c1;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f07c1:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = packet_handler_register_impl(0x9du, (uintptr_t)c_100f0900, (*out_eax));
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f07d8;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f07d8:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = packet_handler_register_impl(0x9eu, (uintptr_t)c_100f0920, (*out_eax));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f07ef;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f07ef:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = packet_handler_register_impl(0xfau, (uintptr_t)c_100f0c70, (*out_eax));
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f0806;
    }
    {
        *out_eax = eax;
        return;
    }
L_100f0806:;
    *out_eax = eax;
    t31 = packet_handler_register_impl(0x1bu, (uintptr_t)c_100f0940, (*out_eax));
    eax = t31;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
        return;
    }
}

#undef packet_handler_register_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitMyroom(a0, a1, a2, a3) gcInitMyroom((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
