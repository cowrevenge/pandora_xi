/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d240 */
#define XI_TYPED
#include "Model_BeginTranslucentPass_1001d240.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"

/* not converted yet: KO_MapLocation_fn_10009e20 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_10009e20(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009e20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define KO_MapLocation_fn_10009e20(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009e20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_10009e20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_10009e20(sp, ...) (KO_MapLocation_fn_10009e20)(__VA_ARGS__)
#endif
/* not converted yet: KO_MapLocation_fn_1000a1d0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a1d0(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a1d0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define KO_MapLocation_fn_1000a1d0(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a1d0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_1000a1d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KO_MapLocation_fn_1000a1d0(sp, ...) (KO_MapLocation_fn_1000a1d0)(__VA_ARGS__)
#endif
uintptr_t Model_BeginTranslucentPass(struct o_1001d240_0 *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100035b0_v27 **edx;
    uintptr_t t1;
    struct o_100035b0_v27 **t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100035b0_v27 **t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        goto L_1001d264;
    }
    edx = self->f_8;
    if (g_10456d48 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10456d48;
        goto L_1001d268;
    }
    if (((uint32_t)g_10456d4c & 0xff000000u) != 0x80000000u)
    {
        eax = (uint32_t)g_10456d4c & 0xff000000u;
        goto L_1001d268;
    }
    eax = (uint32_t)g_10456d4c & 0xff000000u;
L_1001d264:;
    return (uint32_t)eax & 0xffffff00u;
L_1001d268:;
    if (self->f_4 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_4;
        goto L_1001d311;
    }
    t1 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = self->f_14;
        t3 = self->f_c;
        *out_eax = eax;
        *out_edx = (uintptr_t)t3;
        t4 = KO_MapLocation_fn_10009e20(-20, g_1045666c, (uintptr_t)t3, t2, 0u, out_eax, out_edx);
        t5 = (uint32_t)(*out_edx);
        t6 = (XI_AT(-32) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)g_1045666c, 0u, 0x3f800000u, 0u, 0u, 0u, 1u, t5, out_eax, out_edx));
        t7 = (*out_edx);
        t8 = KO_MapLocation_fn_1000a1d0(-16, g_1045666c, 0u, 0u, 0u, 0u, out_edx);
        eax = t8;
    }
    if (((struct o_10002be0_v0 *)g_1045666c)->f_158 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10002be0_v0 *)g_1045666c)->f_158;
        ecx = g_1045666c;
        eax = (uintptr_t)((struct o_10002be0_v0 *)ecx)->a_70[(uint8_t)((uint32_t)eax)];
    }
    else
    {
        ecx = g_1045666c;
        eax = ((struct o_10002be0_v0 *)ecx)->f_94;
    }
    t9 = self->f_10;
    t10 = self->f_8;
    *out_eax = t9;
    *out_edx = (uintptr_t)t10;
    t11 = KO_MapLocation_fn_10009e20(-20, (uintptr_t)((struct o_10009e20_0 *)ecx), (uintptr_t)t10, t9, eax, out_eax, out_edx);
    t12 = (uint32_t)(*out_edx);
    t13 = (XI_AT(-32) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)g_1045666c, 0u, 0x3f800000u, 0u, 0u, 0u, 1u, t12, out_eax, out_edx));
    self->f_4 = (uint8_t)1u;
    return (t13 & 0xffffff00u) | 1u;
L_1001d311:;
    if (((struct o_10002be0_v0 *)g_1045666c)->f_158 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10002be0_v0 *)g_1045666c)->f_158;
        ecx = g_1045666c;
        goto L_1001d336;
    }
    ecx = g_1045666c;
    t14 = ((struct o_10002be0_v0 *)ecx)->f_94;
    t15 = self->f_10;
    *out_eax = t15;
    t16 = KO_MapLocation_fn_10009e20(-20, ecx, (uintptr_t)edx, t15, t14, out_eax, out_edx);
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_1001d336:;
    t17 = (uintptr_t)((struct o_10002be0_v0 *)ecx)->a_70[(uint8_t)((uint32_t)eax)];
    t18 = self->f_10;
    *out_eax = t18;
    t19 = KO_MapLocation_fn_10009e20(-20, ecx, (uintptr_t)edx, t18, t17, out_eax, out_edx);
    return ((uint32_t)t19 & 0xffffff00u) | 1u;
    return eax;
}

#undef KO_MapLocation_fn_10009e20
#undef KO_MapLocation_fn_1000a1d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_BeginTranslucentPass(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_BeginTranslucentPass((struct o_1001d240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
