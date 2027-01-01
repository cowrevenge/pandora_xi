/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb2b0 */
#define XI_TYPED
#include "gcItemInit_100eb2b0.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t gcItemInit(void *self, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x1cu, (uintptr_t)c_100ec4a0, eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100eb44f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = RecvPacketControl(0x1eu, (uintptr_t)c_100ec4f0, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        goto L_100eb44f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = RecvPacketControl(0x1fu, (uintptr_t)c_100ec550, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        goto L_100eb44f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = RecvPacketControl(0x20u, (uintptr_t)c_100ec630, eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 1u)
    {
        eax = t10;
        goto L_100eb44f;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = RecvPacketControl(0x1du, (uintptr_t)c_100ec6c0, eax);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 1u)
    {
        eax = t13;
        goto L_100eb44f;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = RecvPacketControl(0x26u, (uintptr_t)c_100ec730, eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 1u)
    {
        eax = t16;
        goto L_100eb44f;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = RecvPacketControl(0x21u, (uintptr_t)c_100ec830, eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) != 1u)
    {
        eax = t19;
        goto L_100eb44f;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = RecvPacketControl(0x22u, (uintptr_t)c_100ec860, eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) != 1u)
    {
        eax = t22;
        goto L_100eb44f;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = RecvPacketControl(0x23u, (uintptr_t)c_100ec9f0, eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((uint8_t)t25) != 1u)
    {
        eax = t25;
        goto L_100eb44f;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = RecvPacketControl(0x25u, (uintptr_t)c_100ec9a0, eax);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((uint8_t)t28) != 1u)
    {
        eax = t28;
        goto L_100eb44f;
    }
    eax = t28;
    ecx = t29;
    edx = t30;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = RecvPacketControl(0x2bu, (uintptr_t)c_100ecab0, eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) != 1u)
    {
        eax = t31;
        goto L_100eb44f;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t34 = RecvPacketControl(0x2cu, (uintptr_t)c_100ecac0, eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (((uint8_t)t34) != 1u)
    {
        eax = t34;
        goto L_100eb44f;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = RecvPacketControl(0x24u, (uintptr_t)c_100ecad0, eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (((uint8_t)t37) != 1u)
    {
        eax = t37;
        goto L_100eb44f;
    }
    eax = t37;
    ecx = t38;
    edx = t39;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = RecvPacketControl(0xd2u, (uintptr_t)c_100ecb30, eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) != 1u)
    {
        eax = t40;
        goto L_100eb44f;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = RecvPacketControl(0x73u, (uintptr_t)c_100ec140, eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((uint8_t)t43) != 1u)
    {
        eax = t43;
        goto L_100eb44f;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t46 = RecvPacketControl(0x74u, (uintptr_t)c_100ec190, eax);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (((uint8_t)t46) != 1u)
    {
        eax = t46;
        goto L_100eb44f;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t49 = RecvPacketControl(0x47u, (uintptr_t)c_100ec320, eax);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (((uint8_t)t49) != 1u)
    {
        eax = t49;
        goto L_100eb44f;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t52 = RecvPacketControl(0x49u, (uintptr_t)c_100ec3c0, eax);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (((uint8_t)t52) != 1u)
    {
        eax = t52;
        goto L_100eb44f;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    *out_eax = eax;
    t55 = RecvPacketControl(0xd3u, (uintptr_t)c_100ecf80, eax);
    if (((uint8_t)t55) == 1u)
    {
        goto L_100eb452;
    }
    eax = t55;
L_100eb44f:;
    return (uint32_t)eax & 0xffffff00u;
L_100eb452:;
    edi = g_104dfd98 + 0x9868u;
    eax = 0u;
    ecx = 0x407bu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = 0u;
    edx = 0x12u;
L_100eb471:;
    eax = ((uint32_t)eax) & 0xffffff00u;
L_100eb473:;
    ((struct o_10014220_v6 *)g_104dfd98)->a_986a[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)((uint32_t)eax));
    if (((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u)) < 0x51u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
        ecx = ((uint32_t)ecx) + 0x2cu;
        goto L_100eb473;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
    ecx = ((uint32_t)ecx) + 0x2cu;
    if (((uint32_t)edx) != 1u)
    {
        edx = ((uint32_t)edx) - 1u;
        goto L_100eb471;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return eax;
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemInit(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcItemInit((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
