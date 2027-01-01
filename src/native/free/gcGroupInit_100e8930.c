/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8930 */
#define XI_TYPED
#include "gcGroupInit_100e8930.h"
#include "gcGroupInit_inner_step_100da570.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t gcGroupInit(uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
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
    uint32_t t45;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = g_104dfd98;
    edi = g_104dfd98 + 0x57d8u;
    eax = 0u;
    ecx = 0x1024u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t1;
    t2 = RecvPacketControl(0xdcu, (uintptr_t)c_100e9c50, eax);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 1u)
    {
        eax = t2;
        goto L_100e8a33;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = RecvPacketControl(0xddu, (uintptr_t)c_100ea380, eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        goto L_100e8a33;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = RecvPacketControl(0xe2u, (uintptr_t)c_100ea560, eax);
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 1u)
    {
        eax = t8;
        goto L_100e8a33;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = RecvPacketControl(0xdeu, (uintptr_t)c_100ea6d0, eax);
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 1u)
    {
        eax = t11;
        goto L_100e8a33;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = RecvPacketControl(0xdfu, (uintptr_t)c_100e9cb0, eax);
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 1u)
    {
        eax = t14;
        goto L_100e8a33;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = RecvPacketControl(0xe0u, (uintptr_t)c_100ea780, eax);
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 1u)
    {
        eax = t17;
        goto L_100e8a33;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = RecvPacketControl(0xe1u, (uintptr_t)c_100ea7f0, eax);
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) != 1u)
    {
        eax = t20;
        goto L_100e8a33;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = RecvPacketControl(0xc8u, (uintptr_t)c_100e9ee0, eax);
    t24 = (uint32_t)(*out_ecx);
    t25 = (*out_edx);
    if (((uint8_t)t23) != 1u)
    {
        eax = t23;
        goto L_100e8a33;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = RecvPacketControl(0xccu, (uintptr_t)c_100ea810, eax);
    t27 = (uint32_t)(*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 1u)
    {
        eax = t26;
        goto L_100e8a33;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    *out_eax = eax;
    *out_edx = edx;
    t29 = RecvPacketControl(0x11du, (uintptr_t)c_100eaa10, eax);
    t30 = (*out_edx);
    if (((uint8_t)t29) == 1u)
    {
        edx = t30;
        goto L_100e8a36;
    }
    eax = t29;
L_100e8a33:;
    return (uint32_t)eax & 0xffffff00u;
L_100e8a36:;
    t31 = g_104dfd98 + 0x3c3a4u;
    t32 = g_104dfd98 + 0x57dau;
    fn_10312090(t32, t31, 0x10u, t32, (*out_edx), out_edx);
    t33 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    ((struct o_10014220_v6 *)g_104dfd98)->f_57ec = t33;
    t34 = g_104dfd98 + 0x3c3a4u;
    t35 = g_104dfd98 + 0x609eu;
    fn_10312090(t35, t34, 0x10u, t35, (*out_edx), out_edx);
    t36 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    ((struct o_10014220_v6 *)g_104dfd98)->f_60b0 = t36;
    t37 = g_104dfd98 + 0x3c3a4u;
    t38 = g_104dfd98 + 0x6962u;
    fn_10312090(t38, t37, 0x10u, t38, (*out_edx), out_edx);
    t39 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    ((struct o_10014220_v6 *)g_104dfd98)->f_6974 = t39;
    t40 = g_104dfd98 + 0x3c3a4u;
    t41 = g_104dfd98 + 0x7226u;
    *out_ecx = t40;
    fn_10312090(t41, t40, 0x10u, t41, (*out_edx), out_edx);
    t42 = (*out_ecx);
    t43 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    t44 = g_104dfd98;
    ((struct o_10014220_v6 *)t44)->f_7238 = t43;
    *out_eax = t44;
    t45 = (gcGroupInit_inner_step(out_eax), (uint32_t)(*out_eax));
    if (t45 == 0u)
    {
        goto L_100e8b13;
    }
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[1] = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[2] = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[3] = 0u;
    return 1u;
L_100e8b13:;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[1] = 2u;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[2] = 2u;
    ((struct o_10014220_v6 *)g_104dfd98)->a_9818[3] = 2u;
    return 1u;
    return eax;
}

#undef RecvPacketControl
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupInit(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)gcGroupInit((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
