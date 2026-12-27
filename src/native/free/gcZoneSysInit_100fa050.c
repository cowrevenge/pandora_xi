/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa050 */
#define XI_TYPED
#include "gcZoneSysInit_100fa050.h"
#include "FDtXiGmParamInit_101131b0.h"
#include "gcBazaarInit_100e0040.h"
#include "gcChatInit_100e33c0.h"
#include "gcConfInit_100e4300.h"
#include "gcGmInit_100e8440.h"
#include "gcInitCombine_100e3ef0.h"
#include "gcInitGuild_100eadf0.h"
#include "gcInitMap_100f0650.h"
#include "gcInitMyroom_100f0720.h"
#include "gcPreferenceInit_100f8780.h"
#include "gcShopInit_100f88b0.h"
#include "gcSwitchInit_100f8c60.h"
#include "gcTrackingInit_100f92f0.h"
#include "gcZoneRecvCallBack2_wrapper_100f0050.h"
#include "gcZoneRecvCallBack2_wrapper_a_100e6180.h"
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_100e5f70.h"

/* not converted yet: gcInitBlack */
#ifdef XI_JUDGE32
#include "gcInitBlack_100e0560.h"
#define gcInitBlack(a0, a1, a2, a3) (gcInitBlack)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void gcInitBlack(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcZoneSysInit_step_gcZoneRecvCallBack2_a */
#ifdef XI_JUDGE32
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_a_100e4340.h"
#define gcZoneSysInit_step_gcZoneRecvCallBack2_a(a0, a2, a3, a4) (gcZoneSysInit_step_gcZoneRecvCallBack2_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void gcZoneSysInit_step_gcZoneRecvCallBack2_a(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcEquipInit */
#ifdef XI_JUDGE32
#include "gcEquipInit_100e5190.h"
#define gcEquipInit(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcEquipInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcEquipInit(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcGroupInit */
#ifdef XI_JUDGE32
#include "gcGroupInit_100e8930.h"
#define gcGroupInit(a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcGroupInit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t gcGroupInit(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcItemInit */
#ifdef XI_JUDGE32
#include "gcItemInit_100eb2b0.h"
#define gcItemInit(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcItemInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcItemInit(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t gcZoneSysInit(void *self, struct o_100fa050_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    void *t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    g_104dfd98 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)gcItemInit((uintptr_t)((void *)(*out_ecx)), 0u, (uint32_t)edx, out_eax, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100fa144;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    t4 = ((uint32_t)gcEquipInit((uintptr_t)((void *)(*out_ecx)), 0u, (uint32_t)edx, out_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        goto L_100fa144;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t7 = ((uint32_t)gcGroupInit(0u, out_eax, out_ecx, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        goto L_100fa144;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t10 = (gcShopInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 1u)
    {
        eax = t10;
        goto L_100fa144;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (gcInitBlack(eax, (uint32_t)ecx, edx, out_eax), (uint32_t)(*out_eax));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 1u)
    {
        eax = t13;
        goto L_100fa144;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t16 = gcInitGuild(0u, out_ecx, out_edx);
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 1u)
    {
        eax = t16;
        goto L_100fa144;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t19 = (gcInitMyroom(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t20 = (uint32_t)(*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) != 1u)
    {
        eax = t19;
        goto L_100fa144;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t22 = (gcInitMap(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) != 1u)
    {
        eax = t22;
        goto L_100fa144;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t25 = (gcInitCombine(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    if (((uint8_t)t25) != 1u)
    {
        eax = t25;
        goto L_100fa144;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t28 = (gcPreferenceInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    if (((uint8_t)t28) != 1u)
    {
        eax = t28;
        goto L_100fa144;
    }
    eax = t28;
    ecx = t29;
    edx = t30;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t31 = (gcChatInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t32 = (uint32_t)(*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) != 1u)
    {
        eax = t31;
        goto L_100fa144;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t34 = gcGmInit(0u, edx, out_eax, out_ecx, out_edx);
    t35 = (uint32_t)(*out_ecx);
    t36 = (*out_edx);
    if (((uint8_t)t34) != 1u)
    {
        eax = t34;
        goto L_100fa144;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t37 = (gcConfInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t38 = (uint32_t)(*out_ecx);
    t39 = (*out_edx);
    if (((uint8_t)t37) != 1u)
    {
        eax = t37;
        goto L_100fa144;
    }
    eax = t37;
    ecx = t38;
    edx = t39;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t40 = (gcZoneSysInit_step_gcZoneRecvCallBack2(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t41 = (uint32_t)(*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) != 1u)
    {
        eax = t40;
        goto L_100fa144;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t43 = (gcZoneRecvCallBack2_wrapper_a(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t44 = (uint32_t)(*out_ecx);
    t45 = (*out_edx);
    if (((uint8_t)t43) != 1u)
    {
        eax = t43;
        goto L_100fa144;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t46 = (gcZoneRecvCallBack2_wrapper(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t47 = (uint32_t)(*out_ecx);
    t48 = (*out_edx);
    if (((uint8_t)t46) != 1u)
    {
        eax = t46;
        goto L_100fa144;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t49 = (gcTrackingInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t50 = (uint32_t)(*out_ecx);
    t51 = (*out_edx);
    if (((uint8_t)t49) != 1u)
    {
        eax = t49;
        goto L_100fa144;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t52 = (gcBazaarInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t53 = (uint32_t)(*out_ecx);
    t54 = (*out_edx);
    if (((uint8_t)t52) != 1u)
    {
        eax = t52;
        goto L_100fa144;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t55 = (gcSwitchInit(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t56 = (uint32_t)(*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) != 1u)
    {
        eax = t55;
        goto L_100fa144;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t58 = (gcZoneSysInit_step_gcZoneRecvCallBack2_a((uintptr_t)arg1, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t59 = (uint32_t)(*out_ecx);
    t60 = (*out_edx);
    if (((uint8_t)t58) != 1u)
    {
        eax = t58;
        goto L_100fa144;
    }
    eax = t58;
    ecx = t59;
    edx = t60;
    *out_eax = eax;
    t61 = FDtXiGmParamInit(0u, edx, out_eax, out_ecx, out_edx);
    if (((uint8_t)t61) == 1u)
    {
        eax = t61;
        goto L_100fa148;
    }
    eax = t61;
L_100fa144:;
    return eax & 0xffffff00u;
L_100fa148:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit(a0, a1, a2, a3, a4, a5, a6) gcZoneSysInit((void *)(uintptr_t)(a0), (struct o_100fa050_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
