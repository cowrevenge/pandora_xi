/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbb50 */
#define XI_TYPED
#include "GameMode_OpenTacticsUrl_100dbb50.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "gcLoginGetWorldNameForKita_10017630.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t GameMode_OpenTacticsUrl(struct o_100dbb50_0 *self, struct o_100dbb50_1 *arg1, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-372)))
#else
    struct o_10005a40_v6732 l_1cc;
    struct o_100013c0_t3 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_100013c0_t3 l_1b4;
    struct o_100013c0_t3 l_1b0;
    struct o_100013c0_t3 l_1ac;
    struct o_100013c0_t3 l_1a8;
    struct o_100013c0_t3 l_1a4;
    struct o_100013c0_t3 l_1a0;
    struct o_100013c0_t3 l_19c;
    struct o_100013c0_t3 l_198;
    struct o_100013c0_t3 l_194;
    struct o_100013c0_t3 l_190;
    struct o_100013c0_t3 l_18c;
    struct o_10005a40_v6732 l_188;
    struct o_100013c0_t3 l_184;
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_10005a40_v6732 l_178;
    struct x_YmMcb l_174;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct x_NT *ecx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct x_NT *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_178.f_0 = in_esi;
    if (arg1 == 0)
    {
        goto L_100dbbe1;
    }
    t1 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = ((struct x_NT *)(*out_ecx));
    if (t1 == 0x64u)
    {
        goto L_100dbbff;
    }
    ecx = t2;
    t3 = arg1->f_48;
    l_17c.f_0 = t3;
    t4 = arg1->f_44;
    l_180.f_0 = t4;
    t5 = arg1->f_40;
    l_184.f_0 = t5;
    t6 = arg1->f_3c;
    l_188.f_0 = t6;
    t7 = arg1->f_38;
    l_18c.f_0 = t7;
    t8 = arg1->f_34;
    l_190.f_0 = t8;
    t9 = arg1->f_30;
    l_194.f_0 = t9;
    t10 = arg1->f_2c;
    l_198.f_0 = t10;
    t11 = arg1->f_28;
    l_19c.f_0 = t11;
    t12 = arg1->f_24;
    l_1a0.f_0 = t12;
    t13 = arg1->f_20;
    l_1a4.f_0 = t13;
    t14 = arg1->f_1c;
    l_1a8.f_0 = t14;
    t15 = arg1->f_4c;
    l_1ac.f_0 = t15;
    t16 = arg1->f_18;
    l_1b0.f_0 = t16;
    t17 = arg1->f_14;
    l_1b4.f_0 = t17;
    t18 = arg1->f_10;
    l_1b8.f_0 = t18;
    *out_edx = t18;
    t19 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)ecx, t18, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t20 = (uintptr_t)((struct x_NT *)(*out_ecx));
    t21 = (*out_edx);
    l_1b8.f_0 = t19;
    l_1bc.f_0 = (uintptr_t)arg1;
    l_1c0.f_0 = (uintptr_t)(&g_10360280);
    l_1c4.f_0 = (uintptr_t)(&l_174);
    *out_edx = t21;
    t22 = ((uint32_t)fn_10312031(-456, 0x0u, (uintptr_t)((struct x_NT *)(*out_ecx)), (uintptr_t)(&l_174), (uintptr_t)(&g_10360280), in_ebp, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_174), (uintptr_t)(&g_10360280)));
    t23 = (uint32_t)(*out_edx);
    l_1c8.f_0 = 1u;
    l_1cc.f_0 = (uintptr_t)(&l_174);
    (gcLoginGetWorldNameForKita(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_174), 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    *out_esi = l_178.f_0;
    return 0u;
L_100dbbe1:;
    l_17c.f_0 = (uintptr_t)(&g_1036024c);
    l_180.f_0 = (uintptr_t)(&l_174);
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)(&l_174);
    ((uint32_t)fn_10312031(-388, 0x0u, (*out_ecx), (uintptr_t)(&l_174), (uintptr_t)(&g_1036024c), in_ebp, (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_174), (uintptr_t)(&g_1036024c)));
    t24 = (uintptr_t)((void *)(*out_ecx));
    t25 = (uint32_t)(*out_edx);
    l_184.f_0 = 0u;
    l_188.f_0 = (uintptr_t)(&l_174);
    (gcLoginGetWorldNameForKita(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_174), 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
L_100dbbff:;
    *out_esi = l_178.f_0;
    return 0u;
    return 0u;
}

#undef fn_10312031
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define GameMode_OpenTacticsUrl(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) GameMode_OpenTacticsUrl((struct o_100dbb50_0 *)(uintptr_t)(a0), (struct o_100dbb50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
