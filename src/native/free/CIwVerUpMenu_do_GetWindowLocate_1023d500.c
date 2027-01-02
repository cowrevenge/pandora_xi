/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d500 */
#define XI_TYPED
#include "CIwVerUpMenu_do_GetWindowLocate_1023d500.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_101c9780.h"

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
uint32_t CIwVerUpMenu_do_GetWindowLocate(struct o_1023d500_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint16_t *)(uintptr_t)(xi_my + (-264)))
#define l_106 (*(uint16_t *)(uintptr_t)(xi_my + (-262)))
#define l_104 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct o_10008020_v122 l_10c;
    uint16_t l_108;
    uint16_t l_106;
    struct o_10005a40_v6146 l_104;
    struct o_10002f00_r l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_120;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    struct o_1012bf60_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    l_11c.f_0 = (uintptr_t)(&l_10c);
    t1 = self->f_8;
    l_10c.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_10c.f_0_4 + 2)) = (uint16_t)0u;
    l_108 = (uint16_t)0u;
    l_106 = (uint16_t)0u;
    *out_edx = in_edx;
    (XI_AT(-288) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_10c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    t3 = (uint32_t)((int16_t)l_10c.f_0_2);
    l_104.f_0 = t3;
    if (((int32_t)self->f_a5bc) <= 0)
    {
        eax = self->f_a5bc;
        edx = t2;
        ebp = in_ebp;
    }
    else
    {
        eax = self->f_a5bc;
        ecx = t3;
        esi = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_10c.f_0_4 + 2))))) + 4u;
        loc_104 = t3;
        l_11c.f_0 = in_ebp;
        ebx = 0u;
        ebp = (uintptr_t)(&self->p_20);
    L_1023d54d:;
        l_120.f_0 = ebp;
        l_124.f_0 = (uintptr_t)(&g_1034f7e0);
        l_128.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_100);
        {
            l_120.f_0 = ebp;
            l_11c.f_0 = in_ebp;
            l_118.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0)));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (ebx != self->f_18)
        {
            ecx = t4;
            l_120.f_0 = 0x80808080u;
            l_124.f_0 = (uintptr_t)(&l_100);
            l_128.f_0 = esi;
            t7 = l_104.f_0;
            l_12c.f_0 = t7;
            eax = t7;
            edx = (uintptr_t)(&l_100);
            loc_128 = esi;
            loc_120 = 0x80808080u;
            loc_12c = t7;
        }
        else
        {
            edx = t5;
            l_120.f_0 = 0x807f7f00u;
            l_124.f_0 = (uintptr_t)(&l_100);
            l_128.f_0 = esi;
            t6 = l_104.f_0;
            l_12c.f_0 = t6;
            eax = (uintptr_t)(&l_100);
            ecx = t6;
            loc_128 = esi;
            loc_120 = 0x807f7f00u;
            loc_12c = t6;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_11c.f_0 = l_11c.f_0;
            l_118.f_0 = l_118.f_0;
            l_114.f_0 = l_114.f_0;
            l_110.f_0 = l_110.f_0;
            l_10c.f_0_4 = l_10c.f_0_4;
            pnx_callee_eax = reg_eax;
            ((XI_AT(-304) draw_string(loc_12c, loc_128, (uintptr_t)(&l_100), loc_120, (*out_ebp), (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)self->f_a5bc))
        {
            eax = self->f_a5bc;
            ecx = t8;
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 0xd4u;
            esi = esi + 0xcu;
            goto L_1023d54d;
        }
        eax = self->f_a5bc;
        edx = t9;
        ebp = l_11c.f_0;
    }
    *out_ebx = in_ebx;
    *out_ebp = ebp;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_106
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_do_GetWindowLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CIwVerUpMenu_do_GetWindowLocate((struct o_1023d500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
