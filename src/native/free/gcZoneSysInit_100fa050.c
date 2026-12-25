/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSysInit_100fa050.h"
#include "FDtXiGmParamInit_101131b0.h"
#include "gcBazaarInit_100e0040.h"
#include "gcChatInit_100e33c0.h"
#include "gcConfInit_100e4300.h"
#include "gcEquipInit_100e5190.h"
#include "gcGmInit_100e8440.h"
#include "gcGroupInit_100e8930.h"
#include "gcInitBlack_100e0560.h"
#include "gcInitCombine_100e3ef0.h"
#include "gcInitGuild_100eadf0.h"
#include "gcInitMap_100f0650.h"
#include "gcInitMyroom_100f0720.h"
#include "gcItemInit_100eb2b0.h"
#include "gcPreferenceInit_100f8780.h"
#include "gcShopInit_100f88b0.h"
#include "gcSwitchInit_100f8c60.h"
#include "gcTrackingInit_100f92f0.h"
#include "gcZoneRecvCallBack2_wrapper_100f0050.h"
#include "gcZoneRecvCallBack2_wrapper_a_100e6180.h"
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_100e5f70.h"
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_a_100e4340.h"

uint32_t gcZoneSysInit(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(arg1);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcItemInit(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_100fa144;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = gcEquipInit(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_100fa144;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = gcGroupInit(0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        goto L_100fa144;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (gcShopInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 1u)
    {
        eax = t10;
        goto L_100fa144;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (gcInitBlack(eax, ecx, edx, &pnx_callee_eax), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 1u)
    {
        eax = t13;
        goto L_100fa144;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = gcInitGuild(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 != 1u)
    {
        eax = t16;
        goto L_100fa144;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = (gcInitMyroom((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 != 1u)
    {
        eax = t19;
        goto L_100fa144;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = (gcInitMap((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 != 1u)
    {
        eax = t22;
        goto L_100fa144;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t25 = (gcInitCombine((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if ((uint8_t)t25 != 1u)
    {
        eax = t25;
        goto L_100fa144;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t28 = (gcPreferenceInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 != 1u)
    {
        eax = t28;
        goto L_100fa144;
    }
    eax = t28;
    ecx = t29;
    edx = t30;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t31 = (gcChatInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint8_t)t31 != 1u)
    {
        eax = t31;
        goto L_100fa144;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t34 = gcGmInit(0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((uint8_t)t34 != 1u)
    {
        eax = t34;
        goto L_100fa144;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t37 = (gcConfInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if ((uint8_t)t37 != 1u)
    {
        eax = t37;
        goto L_100fa144;
    }
    eax = t37;
    ecx = t38;
    edx = t39;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t40 = (gcZoneSysInit_step_gcZoneRecvCallBack2((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 1u)
    {
        eax = t40;
        goto L_100fa144;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t43 = (gcZoneRecvCallBack2_wrapper_a((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((uint8_t)t43 != 1u)
    {
        eax = t43;
        goto L_100fa144;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t46 = (gcZoneRecvCallBack2_wrapper((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if ((uint8_t)t46 != 1u)
    {
        eax = t46;
        goto L_100fa144;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t49 = (gcTrackingInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if ((uint8_t)t49 != 1u)
    {
        eax = t49;
        goto L_100fa144;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t52 = (gcBazaarInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((uint8_t)t52 != 1u)
    {
        eax = t52;
        goto L_100fa144;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t55 = (gcSwitchInit((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 != 1u)
    {
        eax = t55;
        goto L_100fa144;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t58 = (gcZoneSysInit_step_gcZoneRecvCallBack2_a(arg1, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if ((uint8_t)t58 != 1u)
    {
        eax = t58;
        goto L_100fa144;
    }
    eax = t58;
    ecx = t59;
    edx = t60;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t61 = FDtXiGmParamInit(0u, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t61 == 1u)
    {
        eax = t61;
        goto L_100fa148;
    }
    eax = t61;
L_100fa144: ;
    return eax & 0xffffff00u;
L_100fa148: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
