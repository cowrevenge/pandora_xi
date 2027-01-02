/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100139e0 */
#define XI_TYPED
#include "movie_dir_resolve_100139e0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CXiOpening_ctor_alt_100186c0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "OpeningSubtitle_IsStateFour_10018840.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

uint32_t movie_dir_resolve(struct o_100139e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    struct o_100013c0_v172 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint32_t)((int16_t)self->f_4_2)) == 0u)
    {
        goto L_10013a25;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10013ab3;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t1 = (OpeningSubtitle_IsStateFour((struct o_10018840_0 *)g_10456d1c, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_10013ab3;
    }
    eax = t1;
    edx = t2;
    if (g_10456d1c != 0)
    {
        ecx = (uintptr_t)g_10456d1c;
        *out_eax = (uintptr_t)((struct o_100108b0_v5 *)ecx)->f_0;
        t3 = ((struct o_100108b0_v5 *)ecx)->f_0;
        t4 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v5 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10456d1c = 0;
        eax = t4;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10013a25:;
    if (((int32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20) <= 0)
    {
        eax = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_20;
        ecx = g_103d3cb8;
        goto L_10013a5d;
    }
    eax = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_20;
    ecx = g_103d3cb8;
    if (((int32_t)eax) > 2)
    {
        goto L_10013a5d;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(-4, (uintptr_t)g_10329118, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)(&g_10456798));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    t8 = fn_10313560((uintptr_t)(&g_10456798), (uintptr_t)(&g_10350324), 0x103u, t5, t7, out_edx);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_10013a71:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t14 = (XI_AT(-12) Mem_AllocDefault(0x128u, (*out_edx), out_ecx, out_edx));
    t15 = (uint32_t)(*out_edx);
    if (t14 == 0)
    {
        eax = t14;
        goto L_10013a9e;
    }
    eax = t14;
    edx = t15;
    *out_edx = (uint32_t)edx;
    t16 = (XI_AT(-12) CXiOpening_ctor_alt((struct o_100186c0_0 *)eax, (uintptr_t)(&g_10456798), reg_ebx, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    g_10456d1c = (struct o_100108b0_v5 *)t16;
    if (t16 != 0)
    {
        eax = t16;
        edx = t17;
        goto L_10013aac;
    }
    eax = t16;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10013a5d:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t11 = fn_10312090((struct o_10001520_v178 *)(&g_10456798), (uintptr_t)(&g_10350310), 0x103u, eax, (*out_edx), out_edx);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_10013a71;
L_10013a9e:;
    g_10456d1c = 0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10013aac:;
    *out_eax = eax;
    t18 = App_AdvanceSeqStep((struct o_10010ce0_0 *)self);
    eax = t18;
L_10013ab3:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define movie_dir_resolve(a0, a1, a2, a3, a4, a5) (XI_SP(a2) movie_dir_resolve((struct o_100139e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
