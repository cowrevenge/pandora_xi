/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d99b0 */
#define XI_TYPED
#include "NT_do_get_instance_100d99b0.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "CApp_get_instance_10016410.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"

/* not converted yet: KmItem_fn_100fc160 */
#ifdef XI_JUDGE32
#include "KmItem_fn_100fc160_100fc160.h"
#define KmItem_fn_100fc160() ((uintptr_t)(uint32_t)(KmItem_fn_100fc160)())
#else
extern uintptr_t KmItem_fn_100fc160(void);
#endif
/* not converted yet: gcZoneFlgOrSet */
#ifdef XI_JUDGE32
#include "gcZoneFlgOrSet_100fc180.h"
#ifdef XI_STACK
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t gcZoneFlgOrSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcZoneFlgOrSet(sp, ...) (gcZoneFlgOrSet)(__VA_ARGS__)
#endif
uint32_t NT_do_get_instance(struct o_100493f0_v7 *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) NT_wraps_ntGameInit_do_ntTimeNowGet((uint8_t *)self, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (self->f_4 == 0u)
    {
        eax = self->f_4;
        ecx = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        goto L_100d99ef;
    }
    eax = self->f_4;
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100d9a2d;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (CApp_get_instance(out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t6;
        goto L_100d9a2d;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = ((uint32_t)gcZoneFlgOrSet(-16, 0x400u, 0u, 0u, out_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = ((uint32_t)gcZoneFlgOrSet(-16, 1u, 0u, 0u, out_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    self->f_4 = 0u;
    *out_edx = t11;
    return (t10 & 0xffffff00u) | ((uint8_t)ebx);
L_100d99ef:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = KmItem_fn_100fc160();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((((uint32_t)t12 >> 8u) & 2u) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100d9a03;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = KmItem_fn_100fc160();
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((((uint32_t)t15 >> 8u) & 4u) == 0u)
    {
        eax = t15;
        ecx = t16;
        goto L_100d9a17;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_100d9a03:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = KmItem_fn_100fc160();
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((((uint32_t)t18 >> 8u) & 0x20u) == 0u)
    {
        eax = t18;
        edx = t20;
        goto L_100d9a2d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = KmItem_fn_100fc160();
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((((uint32_t)t21 >> 8u) & 0x40u) != 0u)
    {
        eax = t21;
        edx = t23;
        goto L_100d9a2d;
    }
    eax = t21;
    ecx = t22;
L_100d9a17:;
    t24 = self->f_4 + 1u;
    self->f_4 = t24;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t24;
    t25 = (App_SetGlobalAndClearCamera_set_global_helper(1u), 0u);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    *out_edx = t27;
    t28 = (Camera_ClearByte0A(), 0u);
    t29 = (uint32_t)(*out_edx);
    eax = t28;
    edx = t29;
L_100d9a2d:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return (uint32_t)eax;
}

#undef KmItem_fn_100fc160
#undef gcZoneFlgOrSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_do_get_instance(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) NT_do_get_instance((struct o_100493f0_v7 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
