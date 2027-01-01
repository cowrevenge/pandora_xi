/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f530 */
#define XI_TYPED
#include "ShopCallBackInit_1020f530.h"

/* not converted yet: packet_handler_register_impl */
#ifdef XI_JUDGE32
#include "packet_handler_register_impl_100fc340.h"
#define packet_handler_register_impl(a0, a1, a2) ((uintptr_t)(uint32_t)(packet_handler_register_impl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t packet_handler_register_impl(uintptr_t, uintptr_t, uintptr_t);
#endif
void ShopCallBackInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = packet_handler_register_impl(0x3cu, (uintptr_t)c_10210c70, (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f544;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f544:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = packet_handler_register_impl(0x3eu, (uintptr_t)c_10210ca0, (*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f558;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f558:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = packet_handler_register_impl(0x3fu, (uintptr_t)c_10210a30, (*out_eax));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f56c;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f56c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = packet_handler_register_impl(0x3du, (uintptr_t)c_10210aa0, (*out_eax));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f580;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f580:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = packet_handler_register_impl(0x40u, (uintptr_t)c_10210b30, (*out_eax));
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f594;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f594:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = packet_handler_register_impl(0x86u, (uintptr_t)c_101ed810, (*out_eax));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f5ab;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f5ab:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = packet_handler_register_impl(0x82u, (uintptr_t)c_101ec660, (*out_eax));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f5c2;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f5c2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = packet_handler_register_impl(0x84u, (uintptr_t)c_101ec750, (*out_eax));
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f5d9;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f5d9:;
    g_10663490 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = packet_handler_register_impl(0x106u, (uintptr_t)c_101dcc90, (*out_eax));
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f5fa;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f5fa:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = packet_handler_register_impl(0x109u, (uintptr_t)c_101dcd00, (*out_eax));
    t29 = (uint32_t)(*out_ecx);
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f611;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f611:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = packet_handler_register_impl(0x107u, (uintptr_t)c_101dcd10, (*out_eax));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f628;
    }
    {
        *out_eax = eax;
        return;
    }
L_1020f628:;
    *out_eax = eax;
    t34 = packet_handler_register_impl(0x108u, (uintptr_t)c_101dcd80, (*out_eax));
    eax = t34;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
        return;
    }
}

#undef packet_handler_register_impl

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShopCallBackInit(a0, a1, a2, a3) ShopCallBackInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
