/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287ae0 */
#define XI_TYPED
#include "sqmdDMBModelPackFileAdd_10287ae0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdPCKHdrSave_10287d00.h"

/* not converted yet: sqMemRealloc */
#ifdef XI_JUDGE32
#include "sqMemRealloc_10275eb0.h"
#ifdef XI_STACK
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqMemRealloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqMemRealloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqMemRealloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemRealloc(sp, ...) (sqMemRealloc)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_in_file_sqmdModel_d */
#ifdef XI_JUDGE32
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#ifdef XI_STACK
#define SqmdModel_in_file_sqmdModel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define SqmdModel_in_file_sqmdModel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t SqmdModel_in_file_sqmdModel_d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqmdModel_in_file_sqmdModel_d(sp, ...) (SqmdModel_in_file_sqmdModel_d)(__VA_ARGS__)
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
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBModelPackFileAdd(void *self, struct o_10287ae0_1 *arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_270 (*(uint32_t *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(uint32_t *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(uintptr_t *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(uintptr_t *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(uintptr_t *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(uintptr_t *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(uintptr_t *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(uintptr_t *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uintptr_t *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(uintptr_t *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(uintptr_t *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(uintptr_t *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_n18622 *)(uintptr_t)(xi_my + (-576)))
#define l_220 (*(uint32_t *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(uint32_t *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(uint32_t *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(uint32_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(uint32_t *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(uint32_t *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(uint32_t *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint32_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_102795c0_v118 *)(uintptr_t)(xi_my + (-512)))
#else
    uint32_t l_270;
    uint32_t l_26c;
    uintptr_t l_268;
    uintptr_t l_264;
    uintptr_t l_260;
    uintptr_t l_25c;
    uintptr_t l_258;
    uintptr_t l_254;
    uintptr_t l_250;
    uintptr_t l_24c;
    uintptr_t l_248;
    uintptr_t l_244;
    struct o_n18622 l_240;
    uint32_t l_220;
    uint32_t l_21c;
    uint32_t l_218;
    uint32_t l_214;
    uint32_t l_210;
    uint32_t l_20c;
    uint32_t l_208;
    uint32_t l_204;
    struct o_102795c0_v118 l_200;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    void *t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_244 = in_ebx;
    l_248 = in_ebp;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        l_24c = arg2;
        l_250 = arg5;
        t1 = ((XI_AT(-596) fn_10313de9(arg5, ebx, edi, esi, in_zf, out_eax, out_ecx, out_edx)), (*out_eax));
        t2 = (*out_edx);
        l_250 = t1;
        l_254 = (uintptr_t)(&g_103b8944);
        l_258 = g_109a2788;
        *out_ecx = g_109a2788;
        t3 = g_109a2788;
        *out_eax = ((uint32_t)fn_10314d95(-604, (*out_ecx), t3, (uintptr_t)(&g_103b8944), ebx, edi, t2, esi, out_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b8944)));
        t4 = ((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    l_24c = 0u;
    l_250 = 0u;
    l_254 = 0u;
    *out_eax = SqmdModel_in_file_sqmdModel_d(-600, (uintptr_t)((void *)ecx), 0u, 0u, 0u, in_af, in_cf, in_df, 0u, ebx, edi, edx, esi, in_of, 0u, in_sf, in_zf, out_ecx, out_edx);
    t6 = ((void *)(*out_ecx));
    l_258 = arg2;
    l_25c = arg1;
    l_260 = (uintptr_t)(&l_200);
    *out_edx = arg1;
    t7 = SqmdModel_in_file_sqmdModel_d(-612, (uintptr_t)t6, (uintptr_t)(&l_200), arg1, arg2, in_af, in_cf, in_df, 0u, ebx, edi, edx, esi, in_of, 0u, in_sf, in_zf, out_ecx, out_edx);
    t8 = (*out_edx);
    l_264 = (uintptr_t)(&g_1036bf68);
    l_268 = (uintptr_t)(&l_200);
    t9 = (mdlview_printf_to_output(-620, 0x0u, (uintptr_t)(&l_200), (uintptr_t)(&l_200), (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi, (uintptr_t)(&l_200), (uintptr_t)(&g_1036bf68)), 0u);
    t10 = (*out_ecx);
    if (t9 != 0u)
    {
        ecx = t10;
        ebx = t9;
        goto L_10287b5f;
    }
    eax = t9;
    *out_ebx = l_244;
    *out_ebp = l_248;
    return ((uint32_t)eax) & 0xffffff00u;
L_10287b5f:;
    l_24c = in_esi;
    l_250 = in_edi;
    esi = 0u;
    edi = 0u;
L_10287b65:;
    l_254 = 0x6a4u;
    l_258 = (uintptr_t)(&g_103b7ea0);
    l_25c = (uint32_t)((uint32_t)esi + 0x800u);
    l_260 = edi;
    *out_edx = (uint32_t)esi + 0x800u;
    t11 = ((uint32_t)sqMemRealloc(-612, 0x0u, ecx, 0x6a4u, (uint32_t)esi + 0x800u, (uintptr_t)(&g_103b7ea0), 0x6a4u, in_edi, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, edi, (uint32_t)esi + 0x800u, (uintptr_t)(&g_103b7ea0), 0x6a4u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    l_264 = ebx;
    l_268 = 0x800u;
    l_26c = 1u;
    l_270 = (uint32_t)((uint32_t)esi + t11);
    *out_ecx = t12;
    t14 = ((XI_AT(-628) fn_103121bf((uint32_t)esi + t11, 1u, 0x800u, ebx, ebx, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (t14 == 0x800u)
    {
        ecx = t15;
        esi = (uint32_t)esi + (uint32_t)t14;
        edi = t11;
        goto L_10287b65;
    }
    ecx = t15;
    edx = t16;
    esi = (uint32_t)esi + (uint32_t)t14;
    edi = t11;
    l_254 = ebx;
    *out_edi = edi;
    *out_ecx = ecx;
    *out_eax = (XI_AT(-600) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_258 = arg5;
    *out_eax = XI_CALL_AT(-584, (uintptr_t)c_10285f20, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)t18, 3u, (uintptr_t)arg5, (uintptr_t)l_254, (uintptr_t)l_250);
    l_25c = arg2;
    l_260 = (uintptr_t)(&g_103b893c);
    l_264 = (uintptr_t)(((void *)&l_240.f_8));
    l_240.f_0 = arg3;
    *(&l_240.f_4) = esi;
    *out_ebx = arg5;
    *out_ecx = arg3;
    *out_edx = (uintptr_t)(((void *)&l_240.f_8));
    *out_eax = ((uint32_t)fn_10312031(-616, 0x0u, (*out_ecx), (uintptr_t)(((void *)&l_240.f_8)), (uintptr_t)(&g_103b893c), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((void *)&l_240.f_8)), (uintptr_t)(&g_103b893c)));
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    l_204 = 0x3f800000u;
    *((uintptr_t *)&l_240.a_10[0].f_c) = 0x3f800000u;
    if (arg4 == 0)
    {
        ecx = t19;
        edx = t20;
        ((struct o_10278010_v572 *)&l_240.a_10[0])->f_0 = 0u;
        *((uintptr_t *)&l_240.a_10[0].f_4) = 0u;
        *((uintptr_t *)&l_240.a_10[0].f_8) = 0u;
        l_220 = 0u;
        l_21c = 0u;
        l_218 = 0u;
        l_214 = 0x3f800000u;
        l_210 = 0u;
        l_20c = 0u;
        l_208 = 0u;
        eax = (uintptr_t)arg4;
    }
    else
    {
        t21 = arg4->f_5c;
        ((struct o_10278010_v572 *)&l_240.a_10[0])->f_0 = t21;
        t22 = arg4->f_60;
        *((uintptr_t *)&l_240.a_10[0].f_4) = t22;
        t23 = arg4->f_64;
        *((uintptr_t *)&l_240.a_10[0].f_8) = t23;
        t24 = arg4->f_68;
        l_220 = t24;
        t25 = arg4->f_6c;
        l_21c = t25;
        t26 = arg4->f_70;
        l_218 = t26;
        t27 = arg4->f_74;
        l_214 = t27;
        t28 = arg4->f_78;
        l_210 = t28;
        t29 = arg4->f_7c;
        l_20c = t29;
        t30 = arg4->f_80;
        l_208 = t30;
        t31 = ((uint32_t)arg3 & 0xffffff00u) | ((uint8_t)((uint32_t)arg3 | 1u));
        l_240.f_0 = t31;
        eax = t31;
        ecx = t29;
        edx = t30;
    }
    l_254 = esi;
    l_258 = arg2;
    l_25c = (uintptr_t)(&g_103b8920);
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    *out_eax = sq_debug_printf(-608, (uintptr_t)(&g_103b8920), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8920));
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_260 = arg5;
    l_264 = (uintptr_t)(&l_240);
    *out_ebx = arg5;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    *out_eax = (XI_AT(-616) sqmdPCKHdrSave(0u, ((void *)(*out_ecx)), (struct o_10287d00_2 *)(&l_240), arg5, edi, (uint32_t)edx, esi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    if (((int32_t)esi) <= 0)
    {
        ecx = t34;
        edx = t35;
        goto L_10287cdd;
    }
    ebx = 0u;
L_10287cb0:;
    if (((int32_t)((uint32_t)esi - (uint32_t)ebx)) < 2048)
    {
        eax = (uint32_t)esi - (uint32_t)ebx;
    }
    else
    {
        eax = 0x800u;
    }
    l_254 = arg5;
    l_258 = eax;
    l_25c = 1u;
    l_260 = (uint32_t)((uint32_t)ebx + (uint32_t)edi);
    *out_ecx = arg5;
    t36 = ((XI_AT(-612) fn_103122d6((uint32_t)ebx + (uint32_t)edi, 1u, eax, arg5, ebx, edi, esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t37 = (*out_ecx);
    t38 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)ebx + t36)) < ((int32_t)esi))
    {
        ebx = (uint32_t)ebx + t36;
        goto L_10287cb0;
    }
    ecx = t37;
    edx = t38;
L_10287cdd:;
    l_254 = 0x6e8u;
    l_258 = (uintptr_t)(&g_103b7ea0);
    l_25c = edi;
    t39 = ((uint32_t)sqMemFree(-608, edi, (uintptr_t)(&g_103b7ea0), 0x6e8u, 0u, out_eax, out_ecx, out_edx));
    *out_ebx = l_244;
    *out_esi = l_24c;
    *out_edi = l_250;
    *out_ebp = l_248;
    return (t39 & 0xffffff00u) | ((uint8_t)(t39 | 0xffu));
    return (uint32_t)eax;
}

#undef sqMemRealloc
#undef sqMemFree
#undef SqmdModel_in_file_sqmdModel_d
#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef fn_10312031
#undef fn_10314d95
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c
#undef l_270

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBModelPackFileAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) sqmdDMBModelPackFileAdd((void *)(uintptr_t)(a0), (struct o_10287ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
