/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8c00 */
#define XI_TYPED
#include "YkWndConquestMain_Open_step_OnZoneChange_101e8c00.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_101e6d80.h"

/* not converted yet: YkWndConquestMain_Open_step_OnZoneChange_inner_step_b */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_b_101e6ce0.h"
#define YkWndConquestMain_Open_step_OnZoneChange_inner_step_b(a0, a1) ((uintptr_t)(uint32_t)(YkWndConquestMain_Open_step_OnZoneChange_inner_step_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_b(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndConquestMain_Open_step_OnZoneChange_inner_step_a */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_a_101e6d30.h"
#define YkWndConquestMain_Open_step_OnZoneChange_inner_step_a(a0, a1) ((uintptr_t)(uint32_t)(YkWndConquestMain_Open_step_OnZoneChange_inner_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_a(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#define YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(a0, a1) (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a)((struct YkWndConquestMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndConquestMain_OnZoneChange */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#ifdef XI_STACK
#define YkWndConquestMain_OnZoneChange(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndConquestMain_OnZoneChange)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndConquestMain_OnZoneChange(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndConquestMain_OnZoneChange)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndConquestMain_OnZoneChange(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndConquestMain_OnZoneChange(sp, ...) (YkWndConquestMain_OnZoneChange)(__VA_ARGS__)
#endif
void YkWndConquestMain_Open_step_OnZoneChange(struct o_101e8c00_0 *self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_101e8c00_v38 *t18;
    uintptr_t t19;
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
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_101e8c00_v21 *t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = self->f_160;
    t2 = arg_0x4;
    *out_edx = in_edx;
    (((uint32_t)YkWndConquestMain_OnZoneChange(-24, (uintptr_t)((void *)(*out_ecx)), edx, out_ecx, out_edx)), 0u);
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        goto L_101e8d17;
    }
    edx = t3;
    ebx = t2;
    *out_edx = edx;
    t4 = YkWndConquestMain_Open_step_OnZoneChange_inner_step((struct o_101e6d80_0 *)self, ebx);
    t5 = (*out_edx);
    self->f_170 = t4;
    if (t4 != 0xffffffffu)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = (uint32_t)((int16_t)self->f_16a);
        self->f_170 = t6;
    }
    if (((int32_t)self->f_170) <= 0)
    {
        zf = self->f_170 == 0u;
        goto L_101e8c9b;
    }
    edi = self->f_170;
    *out_edx = edx;
    t7 = ((struct o_101e8c00_v21 *)YkWndConquestMain_Open_step_OnZoneChange_inner_step_b((uintptr_t)self, edi));
    t8 = (*out_edx);
    t9 = (uint32_t)((uint32_t)(YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((uintptr_t)self, edi), 0u));
    t10 = t7->f_8;
    t11 = t7->f_6;
    t12 = self->f_1c;
    self->f_22 = (uint16_t)((uint16_t)t10);
    t13 = ((uint32_t)((int16_t)t11)) - ((uint32_t)((int16_t)t12));
    t14 = self->f_1e;
    arg_0x4 = t13;
    self->f_20 = (uint16_t)((uint16_t)t11);
    t15 = arg_0x4;
    self->f_24 = (float)((float)((double)((int32_t)t15)));
    t16 = ((uint32_t)((int16_t)t10)) - ((uint32_t)((int16_t)t14));
    arg_0x4 = t16;
    t17 = arg_0x4;
    self->f_28 = (float)((float)((double)((int32_t)t17)));
    return;
L_101e8c9b:;
    if (!zf)
    {
        goto L_101e8ce6;
    }
    t18 = ((struct o_101e8c00_v38 *)YkWndConquestMain_Open_step_OnZoneChange_inner_step_a((uintptr_t)self, ebx));
    t19 = (*out_ecx);
    t18->f_0 = (uint8_t)(t18->f_0 | 1u);
    t20 = t18->f_6;
    t21 = t18->f_8;
    self->f_22 = (uint16_t)((uint16_t)t21);
    t22 = self->f_1c;
    self->f_20 = (uint16_t)((uint16_t)t20);
    t23 = ((uint32_t)((int16_t)t20)) - ((uint32_t)((int16_t)t22));
    t24 = self->f_1e;
    arg_0x4 = t23;
    t25 = arg_0x4;
    self->f_24 = (float)((float)((double)((int32_t)t25)));
    t26 = ((uint32_t)((int16_t)t21)) - ((uint32_t)((int16_t)t24));
    arg_0x4 = t26;
    t27 = arg_0x4;
    self->f_28 = (float)((float)((double)((int32_t)t27)));
    return;
L_101e8ce6:;
    t28 = self->f_1c;
    self->f_20 = (uint16_t)0x100u;
    self->f_22 = (uint16_t)0x100u;
    t29 = 0x100u - ((uint32_t)((int16_t)t28));
    t30 = self->f_1e;
    arg_0x4 = t29;
    t31 = 0x100u - ((uint32_t)((int16_t)t30));
    t32 = arg_0x4;
    arg_0x4 = t31;
    self->f_24 = (float)((float)((double)((int32_t)t32)));
    t33 = arg_0x4;
    self->f_28 = (float)((float)((double)((int32_t)t33)));
L_101e8d17:;
    return;
}

#undef YkWndConquestMain_Open_step_OnZoneChange_inner_step_b
#undef YkWndConquestMain_Open_step_OnZoneChange_inner_step_a
#undef YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a
#undef YkWndConquestMain_OnZoneChange

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_Open_step_OnZoneChange(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndConquestMain_Open_step_OnZoneChange((struct o_101e8c00_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
