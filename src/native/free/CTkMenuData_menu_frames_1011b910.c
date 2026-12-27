/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b910 */
#define XI_TYPED
#include "CTkMenuData_menu_frames_1011b910.h"

/* not converted yet: YkMyroom_SetJobChange */
#ifdef XI_JUDGE32
#include "YkMyroom_SetJobChange_1025b5c0.h"
#define YkMyroom_SetJobChange(a0) ((uintptr_t)(uint32_t)(YkMyroom_SetJobChange)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkMyroom_SetJobChange(uintptr_t);
#endif
/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void CTkMenuData_menu_frames(struct o_1011b910_0 *self, struct o_1011b910_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_1011b910_v16 *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_1011b910_v16 *t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_1011b910_v16 *t8;
    uint32_t t9;
    t1 = arg1->f_4;
    self->f_0 = t1;
    t2 = arg1->f_8;
    self->f_4 = t2;
    t3 = arg1->f_c;
    self->f_8 = t3;
    t4 = arg1->f_10;
    self->f_c = t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = t3;
    t5 = ((uint32_t)fn_10312980((uintptr_t)self, (uintptr_t)(&g_1036c1e4), 0xeu, 0u));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        t8 = ((struct o_1011b910_v16 *)YkMyroom_SetJobChange(eax));
        self = t8->f_0;
        t9 = t8->f_4;
        self->f_4 = t9;
        t10 = t8->f_8;
        self->f_8 = t10;
        t11 = t8->f_c;
        self->f_c = t11;
        ecx = (uintptr_t)self;
        edx = t10;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = ((uint32_t)fn_10312980((uintptr_t)self, (uintptr_t)(&g_1036c1d4), 0xeu, 0u));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (t12 != 0u)
    {
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        edx = t14;
        t15 = ((struct o_1011b910_v16 *)YkMyroom_SetJobChange(1u));
        self = t15->f_0;
        t16 = t15->f_4;
        self->f_4 = t16;
        t17 = t15->f_8;
        self->f_8 = t17;
        t18 = t15->f_c;
        self->f_c = t18;
        ecx = (uintptr_t)self;
        edx = t17;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = ((uint32_t)fn_10312980((uintptr_t)self, (uintptr_t)(&g_1036c1c4), 0xfu, 0u));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (t19 != 0u)
    {
        ecx = t20;
        edx = t21;
    }
    else
    {
        ecx = t20;
        edx = t21;
        t22 = ((struct o_1011b910_v16 *)YkMyroom_SetJobChange(5u));
        self = t22->f_0;
        t23 = t22->f_4;
        self->f_4 = t23;
        t24 = t22->f_8;
        self->f_8 = t24;
        t25 = t22->f_c;
        self->f_c = t25;
        ecx = (uintptr_t)self;
        edx = t24;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = ((uint32_t)fn_10312980((uintptr_t)self, (uintptr_t)(&g_1036c1b0), 0x10u, 0u));
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        self = g_1036c19c;
        self->f_4 = g_1036c1a0;
        t29 = g_1036c1a4;
        self->f_8 = t29;
        t30 = g_1036c1a8;
        self->f_c = t30;
        eax = t30;
        ecx = (uintptr_t)self;
        edx = t29;
    }
    self->f_10 = (uint8_t)0u;
    self->f_20 = (uint16_t)arg1->f_2;
    self->f_24 = (uint16_t)((uint16_t)arg2);
    self->f_22 = (uint16_t)((uint16_t)arg3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_menu_frames(a0, a1, a2, a3, a4, a5, a6, a7, a8) CTkMenuData_menu_frames((struct o_1011b910_0 *)(uintptr_t)(a0), (struct o_1011b910_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
