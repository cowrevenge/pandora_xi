/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abdc0 */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_a_102abdc0.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void game_in_file_sqshTriStrip_a(struct o_102abcf0_v119 *arg4, uint32_t *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0xc)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n18818 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_n18818 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_102abdc0_v63 *t5;
    l_10.f_0 = in_esi;
    eax = 0u;
    ecx = (uint32_t)(arg_0xc - (uintptr_t)(&l_c));
L_102abdda:;
    t1 = *(uint32_t *)&l_c.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)ecx))];
    l_c.a_0_4[(int32_t)((uint32_t)eax)] = t1;
    arg1[(int32_t)((uint32_t)eax)] = 0xffffffffu;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102abdda;
    }
    if (l_c.a_0_4[0] != l_8.f_0)
    {
        ecx = l_c.a_0_4[0];
        edx = l_8.f_0;
        if (((uint32_t)ecx) != l_4.f_0)
        {
            eax = l_4.f_0;
            if (edx != ((uint32_t)eax))
            {
                l_14.f_0 = in_ebx;
                l_18.f_0 = in_ebp;
                l_1c.f_0 = in_edi;
                eax = 0u;
            L_102abe23:;
                t2 = l_c.a_0_4[(int32_t)((uint32_t)eax)];
                arg_0xc = ((uint32_t)eax) + 1u;
                t3 = xi_divs(((uint32_t)eax) + 1u, 3u);
                t4 = xi_mods(((uint32_t)eax) + 1u, 3u);
                if (((int32_t)t2) >= ((int32_t)l_c.a_0_4[(int32_t)t4]))
                {
                    eax = t3;
                    ecx = t2;
                    edx = l_c.a_0_4[(int32_t)t4];
                    ebp = (uint32_t)ecx;
                    edi = edx;
                }
                else
                {
                    eax = t3;
                    ecx = t2;
                    edx = l_c.a_0_4[(int32_t)t4];
                    ebp = edx;
                    edi = (uint32_t)ecx;
                }
                if (arg4->a_0[(int32_t)edi].f_0 == 0)
                {
                    goto L_102abe59;
                }
                esi = (uintptr_t)arg4->a_0[(int32_t)edi].f_0;
            L_102abe4d:;
                if (((struct o_102abdc0_v38 *)esi)->f_8 == ebp)
                {
                    goto L_102abe7e;
                }
                if (((struct o_102abdc0_v38 *)esi)->f_c != 0)
                {
                    esi = (uintptr_t)((struct o_102abdc0_v38 *)esi)->f_c;
                    goto L_102abe4d;
                }
            L_102abe59:;
                l_20.f_0 = 0x363u;
                l_24.f_0 = (uintptr_t)(&g_103be980);
                l_28.f_0 = 0x10u;
                l_2c.f_0 = 1u;
                {
                    l_1c.f_0 = in_edi;
                    l_18.f_0 = in_ebp;
                    l_14.f_0 = in_ebx;
                    l_10.f_0 = in_esi;
                    l_c.a_0_4[0] = l_c.a_0_4[0];
                    pnx_callee_eax = reg_eax;
                    t5 = ((struct o_102abdc0_v63 *)sqMemPoolAlloc(-48, 0x0u, 0x363u, 1u, 0x10u, (uintptr_t)(&g_103be980), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
                }
                if (arg4->a_0[(int32_t)edi].f_0 != 0)
                {
                    eax = (uintptr_t)t5;
                    ecx = (uintptr_t)arg4->a_0[(int32_t)edi].f_0;
                    ((struct o_102abdc0_v63 *)eax)->f_c = ((struct o_102ab880_v512 *)ecx);
                    arg4->a_0[(int32_t)edi].f_0 = (struct o_102ab880_v512 *)((struct o_102abdc0_v63 *)eax);
                }
                else
                {
                    eax = (uintptr_t)t5;
                    ecx = (uintptr_t)arg4->a_0[(int32_t)edi].f_0;
                    arg4->a_0[(int32_t)edi].f_0 = (struct o_102ab880_v512 *)((struct o_102abdc0_v63 *)eax);
                    ((struct o_102abdc0_v63 *)eax)->f_c = ((struct o_102ab880_v512 *)ecx);
                }
                ((struct o_102abdc0_v79 *)eax)->a_0[1] = 0xffffffffu;
                ((struct o_102abdc0_v79 *)eax)->a_0[0] = arg2;
                ((struct o_102abdc0_v79 *)eax)->f_8 = ebp;
            L_102abeb0:;
                if (((int32_t)((uint32_t)arg_0xc)) < 3)
                {
                    eax = (uint32_t)arg_0xc;
                    goto L_102abe23;
                }
            }
        }
    }
    return;
L_102abe7e:;
    if (((struct o_102abdc0_v38 *)esi)->a_0[1] != 0xffffffffu)
    {
        l_20.f_0 = (uintptr_t)(&g_103beb18);
        {
            l_1c.f_0 = in_edi;
            sq_debug_printf(-36, (uintptr_t)(&g_103beb18), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103beb18));
        }
    }
    ((struct o_102abdc0_v38 *)esi)->a_0[1] = arg2;
    goto L_102abeb0;
    return;
}

#undef sqMemPoolAlloc
#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) game_in_file_sqshTriStrip_a((struct o_102abcf0_v119 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9)))
