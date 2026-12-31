/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd910 */
#define XI_TYPED
#include "guid_parse_or_format_100fd910.h"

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
/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) (fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) (fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
uint32_t guid_parse_or_format(uintptr_t arg1, struct o_100fd910_1 *arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_174 (*(uintptr_t *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(uintptr_t *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(uint32_t *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(uint32_t *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(uint32_t *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(uint32_t *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(uint32_t *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(uint32_t *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(uint32_t *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(uintptr_t *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(uintptr_t *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(uintptr_t *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(uintptr_t *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(uintptr_t *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(uintptr_t *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(uintptr_t *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(uintptr_t *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(uintptr_t *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(uint32_t *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uintptr_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uint32_t *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(uint32_t *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uint32_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uint32_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint32_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uint32_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint32_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint32_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    uintptr_t l_174;
    uintptr_t l_170;
    uint32_t l_16c;
    uint32_t l_168;
    uint32_t l_164;
    uint32_t l_160;
    uint32_t l_15c;
    uint32_t l_158;
    uint32_t l_154;
    uintptr_t l_150;
    uintptr_t l_14c;
    uintptr_t l_148;
    uintptr_t l_144;
    uintptr_t l_140;
    uintptr_t l_13c;
    uintptr_t l_138;
    uintptr_t l_134;
    uintptr_t l_130;
    uint32_t l_12c;
    uintptr_t l_128;
    uintptr_t l_124;
    uint32_t l_120;
    uint32_t l_11c;
    uint32_t l_118;
    uint32_t l_114;
    uint32_t l_110;
    uint32_t l_10c;
    uint32_t l_108;
    uint32_t l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_120 = in_ebx;
    l_124 = in_ebp;
    l_128 = in_esi;
    l_12c = in_edi;
    l_130 = (uintptr_t)(&l_10c);
    l_134 = (uintptr_t)(&l_110);
    l_138 = (uintptr_t)(&l_114);
    l_13c = (uintptr_t)(&l_118);
    l_140 = (uintptr_t)(&l_11c);
    l_144 = (uintptr_t)(&l_108);
    l_148 = (uintptr_t)(&l_104);
    l_14c = (uintptr_t)(&g_1036249c);
    l_150 = arg1;
    (fn_10313683(-340, (*out_ecx), arg1, (uintptr_t)(&g_1036249c), in_ebp, in_edx, out_ecx, &pnx_callee_edx, arg1, (uintptr_t)(&g_1036249c)), 0u);
    t1 = l_114;
    t2 = l_104;
    t3 = l_108;
    t4 = l_118;
    t5 = l_11c;
    arg2->f_c = t1;
    t6 = l_110;
    arg2->f_10 = t6;
    t7 = l_10c;
    arg2->f_0 = (uint16_t)((uint16_t)t2);
    arg2->f_2 = (uint16_t)((uint16_t)t3);
    arg2->f_4 = t5;
    arg2->f_8 = t4;
    arg2->f_14 = t7;
    l_154 = t7;
    t8 = l_110;
    l_158 = t8;
    t9 = l_114;
    l_15c = t9;
    l_160 = t4;
    l_164 = t5;
    l_168 = (uint32_t)((uint16_t)t3);
    l_16c = (uint32_t)((uint16_t)t2);
    l_170 = (uintptr_t)(&g_10362470);
    l_174 = (uintptr_t)(&l_100);
    *out_ebx = t4;
    t10 = ((uint32_t)fn_10312031(-376, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10362470), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10362470)));
    *out_ebx = in_ebx;
    return (uint32_t)arg1 + t10;
    return 0u;
}

#undef fn_10312031
#undef fn_10313683
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174

/* the judge's shim includes this file and calls it with 32-bit words */
#define guid_parse_or_format(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) guid_parse_or_format((uintptr_t)(uintptr_t)(a0), (struct o_100fd910_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
