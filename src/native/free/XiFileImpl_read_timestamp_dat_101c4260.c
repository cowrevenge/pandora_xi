/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4260 */
#define XI_TYPED
#include "XiFileImpl_read_timestamp_dat_101c4260.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"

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
uintptr_t XiFileImpl_read_timestamp_dat(struct o_101c4170_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(uint32_t *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_100013c0_t3 l_230;
    struct o_10005a40_v6732 l_22c;
    uint32_t l_228;
    struct o_101beca0_0 l_224;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    l_22c.f_0 = in_esi;
    l_230.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 0u;
    l_234.f_0 = (uintptr_t)(&g_1037cbf4);
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_224.a_0[0].f_108) = 0u;
    *(&l_224.a_0[0].f_10c) = 0u;
    *(&l_224.a_0[0].f_110) = 0u;
    *(&l_224.a_0[0].f_114) = 0u;
    *(&l_224.a_0[0].f_118) = 0u;
    *(&l_224.a_0[0].f_11c) = 0u;
    *(&l_224.a_0[0].f_120) = 0u;
    l_238.f_0 = arg1;
    l_23c.f_0 = (uintptr_t)(&self->p_1f4);
    l_240.f_0 = (uintptr_t)(&g_1037cd24);
    l_244.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_23c.f_0 = (uintptr_t)(&self->p_1f4);
        l_238.f_0 = arg1;
        l_234.f_0 = (uintptr_t)(&g_1037cbf4);
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-584, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cd24), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cd24)));
    }
    t1 = (*out_edx);
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 1u;
    l_234.f_0 = (uintptr_t)(&l_100);
    l_238.f_0 = 0x100u;
    l_23c.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8));
    (XI_AT(-576) TextInputFiles_FormatPathByKind(0u, (uintptr_t)self, (uintptr_t)(((struct o_10001520_v178 *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_234.f_0 = (uintptr_t)(&l_224);
    *(&l_224.a_0[0].f_10c) = (uintptr_t)(&l_228);
    *(&l_224.a_0[0].f_110) = 4u;
    t2 = (XI_AT(-568) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)self->f_1f0, (uintptr_t)(&l_228), reg_ebx, reg_esi, reg_edi, (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    return l_228 & ((((int32_t)t2) < 0) - 1u);
}

#undef fn_10312031
#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_read_timestamp_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) XiFileImpl_read_timestamp_dat((struct o_101c4170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
