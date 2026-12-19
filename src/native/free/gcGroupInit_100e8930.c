/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupInit_100e8930.h"
#include "RecvPacketControl_100fc370.h"
#include "fn_10312090_10312090.h"
#include "gcGroupInit_inner_step_100da570.h"

uint32_t gcGroupInit(uint32_t in_df, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57d8u;
    eax = 0u;
    ecx = 0x1024u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = RecvPacketControl(0xdcu, 0x100e9c50u, eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 1u)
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t5 = RecvPacketControl(0xddu, 0x100ea380u, eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = RecvPacketControl(0xe2u, 0x100ea560u, eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = RecvPacketControl(0xdeu, 0x100ea6d0u, eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t14 = RecvPacketControl(0xdfu, 0x100e9cb0u, eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t17 = RecvPacketControl(0xe0u, 0x100ea780u, eax);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t20 = RecvPacketControl(0xe1u, 0x100ea7f0u, eax);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t23 = RecvPacketControl(0xc8u, 0x100e9ee0u, eax);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 != 1u)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t26 = RecvPacketControl(0xccu, 0x100ea810u, eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 1u)
    {
        eax = t26;
        goto L_100e8a33;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t29 = RecvPacketControl(0x11du, 0x100eaa10u, eax);
    t30 = (*out_edx);
    if ((uint8_t)t29 == 1u)
    {
        edx = t30;
        goto L_100e8a36;
    }
    eax = t29;
L_100e8a33: ;
    return eax & 0xffffff00u;
L_100e8a36: ;
    t31 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    t32 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57dau;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312090(t32, t31, 0x10u, t32, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (22508), (uint32_t)(t33));
    t34 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    t35 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x609eu;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    fn_10312090(t35, t34, 0x10u, t35, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (24752), (uint32_t)(t36));
    t37 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    t38 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x6962u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    fn_10312090(t38, t37, 0x10u, t38, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (26996), (uint32_t)(t39));
    t40 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    t41 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x7226u;
    *out_ecx = t40;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    fn_10312090(t41, t40, 0x10u, t41, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    t44 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t44) + (29240), (uint32_t)(t43));
    *out_eax = t44;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (0)));
    t45 = (gcGroupInit_inner_step(&pnx_callee_eax), 0u);
    if (t45 == 0u) goto L_100e8b13;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38940), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38944), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38948), (uint32_t)(0u));
    return 1u;
L_100e8b13: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38940), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38944), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38948), (uint32_t)(2u));
    return 1u;
    return eax;
}
