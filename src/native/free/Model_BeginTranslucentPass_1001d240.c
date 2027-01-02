/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Model_BeginTranslucentPass_1001d240.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"

uintptr_t Model_BeginTranslucentPass(struct o_1001d240_0 *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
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
        *out_edx = t3;
        t4 = (XI_AT(-20) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t3, t2, 0u, &pnx_callee_eax, out_edx));
        t5 = (*out_edx);
        t6 = (XI_AT(-32) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)g_1045666c, 0u, 0x3f800000u, 0u, 0u, 0u, 1u, t5, &pnx_callee_eax, out_edx));
        t7 = (*out_edx);
        t8 = (XI_AT(-16) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, reg_esi, out_edx));
        eax = t8;
    }
    if (((struct o_10002040_t3 *)g_1045666c)->f_158_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_158_1;
        ecx = g_1045666c;
        eax = *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x70, 0xe0) + ((uint8_t)((uint32_t)eax)) * XI_BY(4, 8));
    }
    else
    {
        ecx = g_1045666c;
        eax = ((struct o_10002040_t3 *)ecx)->f_94;
    }
    t9 = self->f_10;
    t10 = self->f_8;
    *out_eax = t9;
    *out_edx = t10;
    t11 = (XI_AT(-20) KO_MapLocation_fn_10009e20(((struct o_10009e20_0 *)ecx), t10, t9, eax, &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    t13 = (XI_AT(-32) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)g_1045666c, 0u, 0x3f800000u, 0u, 0u, 0u, 1u, t12, &pnx_callee_eax, out_edx));
    self->f_4 = (uint8_t)1u;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_1001d311:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_158_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_158_1;
        ecx = g_1045666c;
        goto L_1001d336;
    }
    ecx = g_1045666c;
    t14 = ((struct o_10002040_t3 *)ecx)->f_94;
    t15 = self->f_10;
    *out_eax = t15;
    t16 = (XI_AT(-20) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)ecx, edx, t15, t14, &pnx_callee_eax, out_edx));
    return (t16 & 0xffffff00u) | 1u;
L_1001d336:;
    t17 = *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x70, 0xe0) + ((uint8_t)((uint32_t)eax)) * XI_BY(4, 8));
    t18 = self->f_10;
    *out_eax = t18;
    t19 = (XI_AT(-20) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)ecx, edx, t18, t17, &pnx_callee_eax, out_edx));
    return (t19 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_BeginTranslucentPass(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_BeginTranslucentPass((struct o_1001d240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
