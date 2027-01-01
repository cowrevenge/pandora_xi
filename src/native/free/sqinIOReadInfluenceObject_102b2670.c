/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2670 */
#define XI_TYPED
#include "sqinIOReadInfluenceObject_102b2670.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "sqIOReadItems_10292420.h"
#include "sqinClusterNew_102af560.h"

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
/* not converted yet: sqinIOParseSkinText_in_file_sqinIO */
#ifdef XI_JUDGE32
#include "sqinIOParseSkinText_in_file_sqinIO_102b1fd0.h"
#ifdef XI_STACK
#define sqinIOParseSkinText_in_file_sqinIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqinIOParseSkinText_in_file_sqinIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define sqinIOParseSkinText_in_file_sqinIO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(sqinIOParseSkinText_in_file_sqinIO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t sqinIOParseSkinText_in_file_sqinIO(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqinIOParseSkinText_in_file_sqinIO(sp, ...) (sqinIOParseSkinText_in_file_sqinIO)(__VA_ARGS__)
#endif
uintptr_t sqinIOReadInfluenceObject(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_298 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10014390_v713 **)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uint8_t *)(uintptr_t)(xi_my + (-592)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10010020_4 l_298;
    struct o_10010020_4 l_294;
    struct o_10010020_4 l_290;
    struct o_10010020_4 l_28c;
    struct o_10010020_4 l_288;
    struct o_10010020_4 l_284;
    struct o_10010020_4 l_280;
    struct o_10010020_4 l_27c;
    struct o_10010020_4 l_278;
    struct o_10010020_4 l_274;
    struct o_10010020_4 l_270;
    struct o_100013c0_t3 l_26c;
    struct o_100013c0_t3 l_268;
    struct o_100013c0_t3 l_264;
    struct o_10010020_4 l_260;
    struct o_10014390_v713 *l_25c;
    struct o_10010020_4 l_258;
    struct o_100013c0_t3 l_254;
    uint8_t l_250;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    double d58;
    double d66;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_258;
    uintptr_t loc_260;
    uint32_t loc_264;
    uint32_t loc_268;
    uint32_t loc_26c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    struct o_10014390_v713 *t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t9;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_264.f_0;
            *out_ebp = l_264.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102b2686;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_264.f_0;
            *out_ebp = l_264.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102b2691;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26a5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26af;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_26c.f_0;
            in_esi = l_268.f_0;
            in_ebp = l_264.f_0;
            *out_ebp = l_264.f_0;
            *out_edi = l_26c.f_0;
            *out_esi = l_268.f_0;
            goto E_102b26bf;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26ce;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26e0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26f0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b26fb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b270f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2717;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b271b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b272a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b273f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b274a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2750;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b275a;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b276a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2771;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2780;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2795;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27a5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27b0;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27bb;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27cf;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27db;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27ef;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b27f9;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2803;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_26c = l_26c.f_0;
            loc_268 = l_268.f_0;
            loc_264 = l_264.f_0;
            loc_260 = l_260.f_0;
            goto E_102b2806;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2813;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b282c;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2840;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2856;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b285f;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2873;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2882;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b288d;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2893;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28a2;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28ae;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28b4;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28c0;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28d0;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b28e2;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_258 = l_258.f_0;
            goto E_102b28ed;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2901;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_258 = l_258.f_0;
            goto E_102b2910;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b291b;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b2921;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2933;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b293f;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102b2945;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2950;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b2964;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b296c;
        default:
            break;
    }
    l_260.f_0 = in_ebx;
    l_264.f_0 = in_ebp;
    l_268.f_0 = in_esi;
    l_26c.f_0 = in_edi;
    if (arg1 == 0)
    {
        loc_260 = in_ebx;
        loc_264 = in_ebp;
        loc_268 = in_esi;
        loc_26c = in_edi;
        goto L_102b2806;
    }
E_102b2686:;
    if (arg2 != 0)
    {
        goto L_102b26bf;
    }
E_102b2691:;
    l_270.f_0 = 0x3a3u;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        t1 = sq_debug_printf(-636, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b26a5:;
    l_27c.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_278.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-640, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
E_102b26af:;
    *out_ebx = l_260.f_0;
    *out_esi = l_268.f_0;
    *out_edi = l_26c.f_0;
    *out_ebp = l_264.f_0;
    return 0u;
L_102b26bf:;
E_102b26bf:;
    l_270.f_0 = arg2;
    l_274.f_0 = 1u;
    l_278.f_0 = 4u;
    l_27c.f_0 = (uintptr_t)(&l_254);
    *out_eax = (uintptr_t)(&l_254);
    *out_edx = in_edx;
    {
        l_26c.f_0 = in_edi;
        l_268.f_0 = in_esi;
        l_264.f_0 = in_ebp;
        l_260.f_0 = in_ebx;
        l_25c = l_25c;
        l_258.f_0 = l_258.f_0;
        l_254.f_0 = l_254.f_0;
        t4 = (XI_AT(-640) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&l_254), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102b26ce:;
    l_280.f_0 = arg2;
    l_284.f_0 = 0x50u;
    l_288.f_0 = 1u;
    l_28c.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_50);
    {
        l_27c.f_0 = (uintptr_t)(&l_254);
        l_278.f_0 = 4u;
        l_274.f_0 = 1u;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        t6 = (XI_AT(-656) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
E_102b26e0:;
    l_290.f_0 = arg2;
    l_294.f_0 = 0x200u;
    l_298.f_0 = (uintptr_t)(&l_250);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_28c.f_0 = (uintptr_t)(&l_50);
        t8 = (XI_AT(-668) fn_10313fa8((struct x_menu_conf1 *)(&l_250), 0x200u, (struct o_10313f6c_0 *)arg2, (*out_eax), (*out_ebp), (*out_ecx), (uintptr_t)(&l_250), out_ecx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_102b26f0:;
    if (eax == 0)
    {
        loc_260 = l_260.f_0;
        loc_264 = l_264.f_0;
        loc_268 = l_268.f_0;
        loc_26c = l_26c.f_0;
        goto L_102b2806;
    }
    ebx = in_ebx;
L_102b26fb:;
E_102b26fb:;
    edi = (uintptr_t)(&l_250);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_102b2795;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_102b270f:;
    if (l_250 == 0xau)
    {
        goto L_102b2795;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_250;
E_102b2717:;
    if (((uint8_t)eax) == 0x23u)
    {
        goto L_102b2795;
    }
E_102b271b:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = (uintptr_t)(&l_250);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_250);
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t11 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)(&l_250), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    eax = t11;
E_102b272a:;
    esi = eax;
    edi = (uintptr_t)(&g_103bfc74);
    ecx = 0xcu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_102b2795;
    }
E_102b273f:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t12 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_102b274a:;
    l_278.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t15 = (XI_AT(-636) fn_103128b2(eax, out_ecx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102b2750:;
    if (((int32_t)eax) < 1)
    {
        ebx = eax;
        goto L_102b27bb;
    }
    ebx = eax;
E_102b275a:;
    l_270.f_0 = arg2;
    l_274.f_0 = 0x200u;
    l_278.f_0 = (uintptr_t)(&l_250);
    *out_eax = (uintptr_t)(&l_250);
    *out_ecx = ecx;
    {
        l_26c.f_0 = l_26c.f_0;
        t18 = (XI_AT(-636) fn_10313fa8((struct x_menu_conf1 *)(&l_250), 0x200u, (struct o_10313f6c_0 *)arg2, (*out_eax), (*out_ebp), (*out_ecx), edx, out_ecx));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102b276a:;
    if (eax == 0)
    {
        goto L_102b27db;
    }
E_102b2771:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = (uintptr_t)(&l_250);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t21 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)(&l_250), (struct x_menu_conf1 *)(&l_250), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    eax = t21;
E_102b2780:;
    esi = eax;
    edi = (uintptr_t)(&g_103bfb84);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_102b2813;
    }
    edx = 0u;
L_102b2795:;
E_102b2795:;
    l_270.f_0 = arg2;
    l_274.f_0 = 0x200u;
    l_278.f_0 = (uintptr_t)(&l_250);
    *out_eax = (uintptr_t)(&l_250);
    *out_ecx = ecx;
    {
        l_26c.f_0 = l_26c.f_0;
        t79 = (XI_AT(-636) fn_10313fa8((struct x_menu_conf1 *)(&l_250), 0x200u, (struct o_10313f6c_0 *)arg2, (*out_eax), (*out_ebp), (*out_ecx), edx, out_ecx));
    }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
E_102b27a5:;
    if (eax != 0)
    {
        goto L_102b26fb;
    }
E_102b27b0:;
    *out_ebx = l_260.f_0;
    *out_esi = l_268.f_0;
    *out_edi = l_26c.f_0;
    *out_ebp = l_264.f_0;
    return eax;
L_102b27bb:;
E_102b27bb:;
    l_270.f_0 = 0x3b6u;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        t77 = sq_debug_printf(-636, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
E_102b27cf:;
    l_27c.f_0 = (uintptr_t)(&g_103bfc5c);
    l_280.f_0 = (uintptr_t)(&l_250);
    ecx = (uintptr_t)(&l_250);
L_102b27f9:;
E_102b27f9:;
    l_284.f_0 = (uintptr_t)(&g_103bfc3c);
    *out_ebx = ebx;
    {
        l_280.f_0 = (uintptr_t)(&l_250);
        sq_debug_printf(-648, (uintptr_t)(&g_103bfc3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfc3c));
    }
E_102b2803:;
    loc_260 = l_260.f_0;
    loc_264 = l_264.f_0;
    loc_268 = l_268.f_0;
    loc_26c = l_26c.f_0;
L_102b2806:;
E_102b2806:;
    *out_ebx = loc_260;
    *out_esi = loc_268;
    *out_edi = loc_26c;
    *out_ebp = loc_264;
    return 0u;
L_102b27db:;
E_102b27db:;
    l_270.f_0 = 0x3b9u;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        t75 = sq_debug_printf(-636, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t76 = (*out_ecx);
    eax = t75;
    ecx = t76;
E_102b27ef:;
    l_27c.f_0 = (uintptr_t)(&g_103bfc4c);
    l_280.f_0 = (uintptr_t)(&l_250);
    edx = (uintptr_t)(&l_250);
    goto L_102b27f9;
L_102b2813:;
E_102b2813:;
    l_270.f_0 = 0x3bcu;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uint32_t)((uint32_t)ebx * 4u);
    l_27c.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260.f_0 = l_260.f_0;
        l_25c = l_25c;
        pnx_callee_eax = (*out_eax);
        t22 = ((uint32_t)sqMemPoolAlloc(-640, 0x0u, 0x3bcu, 1u, (uint32_t)ebx * 4u, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    esi = (uint32_t)ebx * 4u;
E_102b282c:;
    l_280.f_0 = 0x3bdu;
    l_284.f_0 = (uintptr_t)(&g_103bf904);
    l_288.f_0 = esi;
    l_28c.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_27c.f_0 = 1u;
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        l_270.f_0 = 0x3bcu;
        l_26c.f_0 = l_26c.f_0;
        pnx_callee_eax = (*out_eax);
        t25 = ((uint32_t)sqMemPoolAlloc(-656, 0x0u, 0x3bdu, 1u, esi, (uintptr_t)(&g_103bf904), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    ecx = t26;
    edx = t27;
    ebp = eax;
    eax = t25;
E_102b2840:;
    l_25c = (struct o_10014390_v713 *)((struct o_10001e70_v187 *)eax);
    l_290.f_0 = 0x200u;
    l_294.f_0 = arg2;
    *out_eax = arg2;
    *out_edx = edx;
    {
        l_28c.f_0 = 1u;
        l_288.f_0 = l_288.f_0;
        t28 = ((uint32_t)sqinIOParseSkinText_in_file_sqinIO(-664, 0x0u, (uintptr_t)((void *)ecx), arg2, 0x200u, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_102b2856:;
    if (eax != 0)
    {
        edi = eax;
        goto L_102b2882;
    }
E_102b285f:;
    l_270.f_0 = 0x3bfu;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        t31 = sq_debug_printf(-636, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_102b2873:;
    l_27c.f_0 = (uintptr_t)(&g_103bfc4c);
    l_280.f_0 = (uintptr_t)(&l_250);
    ecx = (uintptr_t)(&l_250);
    goto L_102b27f9;
L_102b2882:;
E_102b2882:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = edi;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t33 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)edi, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b288d:;
    l_278.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t36 = (uint32_t)(XI_AT(-636) fn_103128b2(eax, out_ecx));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102b2893:;
    ((struct o_10010020_4 *)ebp)->f_0 = eax;
    if (((int32_t)ebx) <= 1)
    {
        goto L_102b28c0;
    }
    esi = 1u;
L_102b28a2:;
E_102b28a2:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t39 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102b28ae:;
    l_278.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t42 = (uint32_t)(XI_AT(-636) fn_103128b2(eax, out_ecx));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102b28b4:;
    ((uintptr_t *)ebp)[(int32_t)((uint32_t)esi)] = eax;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
    {
        esi = (uint32_t)esi + 1u;
        goto L_102b28a2;
    }
L_102b28c0:;
E_102b28c0:;
    l_270.f_0 = 0x3c3u;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    t45 = ((uint32_t)sqMemFree(-636, edi, (uintptr_t)(&g_103bf904), 0x3c3u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_102b28d0:;
    l_27c.f_0 = 0x200u;
    l_280.f_0 = arg2;
    *out_eax = eax;
    *out_edx = arg2;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        t47 = ((uint32_t)sqinIOParseSkinText_in_file_sqinIO(-644, 0x0u, (uintptr_t)((void *)ecx), arg2, 0x200u, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t48 = (*out_ecx);
    t49 = (uint32_t)(*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_102b28e2:;
    l_258.f_0 = eax;
    if (eax != 0)
    {
        loc_258 = eax;
        goto L_102b2910;
    }
E_102b28ed:;
    l_270.f_0 = 0x3c6u;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    l_278.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_274.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-636, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
E_102b2901:;
    l_27c.f_0 = (uintptr_t)(&g_103bfc4c);
    l_280.f_0 = (uintptr_t)(&l_250);
    eax = (uintptr_t)(&l_250);
    goto L_102b27f9;
L_102b2910:;
E_102b2910:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t52 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102b291b:;
    l_278.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = (uintptr_t)(&g_103bfba0);
        t55 = (uint32_t)(XI_AT(-636) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    ecx = t56;
    edx = t57;
    x0 = d58;
E_102b2921:;
    t59 = l_25c;
    t59->f_0 = (float)((float)x0);
    if (((int32_t)ebx) <= 1)
    {
        edi = (uintptr_t)t59;
        goto L_102b2950;
    }
    esi = 1u;
    edi = (uintptr_t)t59;
L_102b2933:;
E_102b2933:;
    l_270.f_0 = (uintptr_t)(&g_103bfba0);
    l_274.f_0 = 0u;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t60 = (uint32_t)(XI_AT(-632) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bfba0), out_edx));
    }
    t61 = (*out_ecx);
    t62 = (uint32_t)(*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102b293f:;
    l_278.f_0 = eax;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_274.f_0 = 0u;
        l_270.f_0 = (uintptr_t)(&g_103bfba0);
        t63 = (uint32_t)(XI_AT(-636) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t64 = (*out_ecx);
    t65 = (uint32_t)(*out_edx);
    d66 = xi_fpop(pnx_st, pnx_top);
    eax = t63;
    ecx = t64;
    edx = t65;
    x0 = d66;
E_102b2945:;
    ((float *)edi)[(int32_t)((uint32_t)esi)] = (float)((float)x0);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
    {
        esi = (uint32_t)esi + 1u;
        goto L_102b2933;
    }
L_102b2950:;
E_102b2950:;
    l_270.f_0 = 0x3cau;
    l_274.f_0 = (uintptr_t)(&g_103bf904);
    t67 = l_258.f_0;
    l_278.f_0 = t67;
    *out_eax = eax;
    *out_ecx = t67;
    *out_edx = edx;
    t68 = ((uint32_t)sqMemFree(-636, t67, (uintptr_t)(&g_103bf904), 0x3cau, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t69 = (uint32_t)(*out_ecx);
    t70 = (uint32_t)(*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_102b2964:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t71 = ((XI_AT(-624) sqinClusterNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t71;
E_102b296c:;
    ((struct o_102b2670_v1229 *)eax)->f_38 = edi;
    ((struct o_102b2670_v1229 *)eax)->f_9c = arg1;
    t72 = l_26c.f_0;
    ((struct o_102b2670_v1229 *)eax)->f_30 = ebp;
    t73 = l_268.f_0;
    ((struct o_102b2670_v1229 *)eax)->f_50 = ebx;
    t74 = l_264.f_0;
    ((struct o_102b2670_v1229 *)eax)->f_3c = 0u;
    ((struct o_102b2670_v1229 *)eax)->f_58 = (uint32_t)((uint32_t)arg1 + 0x24u);
    *out_ebx = l_260.f_0;
    *out_esi = t73;
    *out_edi = t72;
    *out_ebp = t74;
    return (uintptr_t)((struct o_102b2670_v1229 *)eax);
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef sq_debug_printf
#undef sqinIOParseSkinText_in_file_sqinIO
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOReadInfluenceObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a20) sqinIOReadInfluenceObject(((a0) == 0x102b2686u ? 1u : (a0) == 0x102b2691u ? 2u : (a0) == 0x102b26a5u ? 3u : (a0) == 0x102b26afu ? 4u : (a0) == 0x102b26bfu ? 5u : (a0) == 0x102b26ceu ? 6u : (a0) == 0x102b26e0u ? 7u : (a0) == 0x102b26f0u ? 8u : (a0) == 0x102b26fbu ? 9u : (a0) == 0x102b270fu ? 10u : (a0) == 0x102b2717u ? 11u : (a0) == 0x102b271bu ? 12u : (a0) == 0x102b272au ? 13u : (a0) == 0x102b273fu ? 14u : (a0) == 0x102b274au ? 15u : (a0) == 0x102b2750u ? 16u : (a0) == 0x102b275au ? 17u : (a0) == 0x102b276au ? 18u : (a0) == 0x102b2771u ? 19u : (a0) == 0x102b2780u ? 20u : (a0) == 0x102b2795u ? 21u : (a0) == 0x102b27a5u ? 22u : (a0) == 0x102b27b0u ? 23u : (a0) == 0x102b27bbu ? 24u : (a0) == 0x102b27cfu ? 25u : (a0) == 0x102b27dbu ? 26u : (a0) == 0x102b27efu ? 27u : (a0) == 0x102b27f9u ? 28u : (a0) == 0x102b2803u ? 29u : (a0) == 0x102b2806u ? 30u : (a0) == 0x102b2813u ? 31u : (a0) == 0x102b282cu ? 32u : (a0) == 0x102b2840u ? 33u : (a0) == 0x102b2856u ? 34u : (a0) == 0x102b285fu ? 35u : (a0) == 0x102b2873u ? 36u : (a0) == 0x102b2882u ? 37u : (a0) == 0x102b288du ? 38u : (a0) == 0x102b2893u ? 39u : (a0) == 0x102b28a2u ? 40u : (a0) == 0x102b28aeu ? 41u : (a0) == 0x102b28b4u ? 42u : (a0) == 0x102b28c0u ? 43u : (a0) == 0x102b28d0u ? 44u : (a0) == 0x102b28e2u ? 45u : (a0) == 0x102b28edu ? 46u : (a0) == 0x102b2901u ? 47u : (a0) == 0x102b2910u ? 48u : (a0) == 0x102b291bu ? 49u : (a0) == 0x102b2921u ? 50u : (a0) == 0x102b2933u ? 51u : (a0) == 0x102b293fu ? 52u : (a0) == 0x102b2945u ? 53u : (a0) == 0x102b2950u ? 54u : (a0) == 0x102b2964u ? 55u : (a0) == 0x102b296cu ? 56u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t)(uintptr_t)(a19), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
