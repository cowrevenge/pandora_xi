/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemInit_100eb2b0.h"
#include "RecvPacketControl_100fc370.h"

uint32_t gcItemInit(unsigned char *self, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x1cu, 0x100ec4a0u, eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = RecvPacketControl(0x1eu, 0x100ec4f0u, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = RecvPacketControl(0x1fu, 0x100ec550u, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = RecvPacketControl(0x20u, 0x100ec630u, eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = RecvPacketControl(0x1du, 0x100ec6c0u, eax);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t16 = RecvPacketControl(0x26u, 0x100ec730u, eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t19 = RecvPacketControl(0x21u, 0x100ec830u, eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t22 = RecvPacketControl(0x22u, 0x100ec860u, eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t25 = RecvPacketControl(0x23u, 0x100ec9f0u, eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if ((uint8_t)t25 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t28 = RecvPacketControl(0x25u, 0x100ec9a0u, eax);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t31 = RecvPacketControl(0x2bu, 0x100ecab0u, eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint8_t)t31 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t34 = RecvPacketControl(0x2cu, 0x100ecac0u, eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((uint8_t)t34 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t37 = RecvPacketControl(0x24u, 0x100ecad0u, eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if ((uint8_t)t37 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t40 = RecvPacketControl(0xd2u, 0x100ecb30u, eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t43 = RecvPacketControl(0x73u, 0x100ec140u, eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((uint8_t)t43 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t46 = RecvPacketControl(0x74u, 0x100ec190u, eax);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if ((uint8_t)t46 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t49 = RecvPacketControl(0x47u, 0x100ec320u, eax);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if ((uint8_t)t49 != 1u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t52 = RecvPacketControl(0x49u, 0x100ec3c0u, eax);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((uint8_t)t52 != 1u)
    {
        eax = t52;
        goto L_100eb44f;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t55 = RecvPacketControl(0xd3u, 0x100ecf80u, eax);
    if ((uint8_t)t55 == 1u) goto L_100eb452;
    eax = t55;
L_100eb44f: ;
    return eax & 0xffffff00u;
L_100eb452: ;
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868u;
    eax = 0u;
    ecx = 0x407bu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0u;
    edx = 0x12u;
L_100eb471: ;
    eax = eax & 0xffffff00u;
L_100eb473: ;
    xi_st8(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x986au), (uint8_t)((uint8_t)eax));
    if ((uint8_t)((uint8_t)eax + 1u) < 0x51u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        ecx = ecx + 0x2cu;
        goto L_100eb473;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    ecx = ecx + 0x2cu;
    if (edx != 1u)
    {
        edx = edx - 1u;
        goto L_100eb471;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
