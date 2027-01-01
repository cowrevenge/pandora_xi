/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6940 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_find_model_resource_ids_100d6940.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#include "fn_103149e0_103149e0.h"

/* not converted yet: XiControlActor_GetDirId_Div8 */
#ifdef XI_JUDGE32
#include "XiControlActor_GetDirId_Div8_100a8490.h"
#ifdef XI_STACK
#define XiControlActor_GetDirId_Div8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiControlActor_GetDirId_Div8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiControlActor_GetDirId_Div8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiControlActor_GetDirId_Div8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiControlActor_GetDirId_Div8(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiControlActor_GetDirId_Div8(sp, ...) (XiControlActor_GetDirId_Div8)(__VA_ARGS__)
#endif
/* not converted yet: CXiSkeletonActor_ReverseFindRes */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#ifdef XI_STACK
#define CXiSkeletonActor_ReverseFindRes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_ReverseFindRes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CXiSkeletonActor_ReverseFindRes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_ReverseFindRes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CXiSkeletonActor_ReverseFindRes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSkeletonActor_ReverseFindRes(sp, ...) (CXiSkeletonActor_ReverseFindRes)(__VA_ARGS__)
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_GetResCount */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_GetResCount_100ce780.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_GetResCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_GetResCount)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define XiSkeletonActor_XiSkeletonActor_GetResCount(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_GetResCount)((a0), (struct XiSkeletonActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_GetResCount(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_XiSkeletonActor_GetResCount(sp, ...) (XiSkeletonActor_XiSkeletonActor_GetResCount)(__VA_ARGS__)
#endif
void XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(uint32_t pnx_entry, struct o_100d6940_1 *self, struct o_100d6940_v604 **arg5, uintptr_t arg7, struct o_10004ed0_0 *arg1, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, struct o_100d6940_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_18 (*(struct o_n18069 *)(uintptr_t)(xi_my + (24)))
#else
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    float l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_n18069 a_18;
    a_18.f_0 = (struct o_n17796 **)arg_0x18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d30;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10010d10_0 *t11;
    uintptr_t t12;
    struct o_10057e10_v161 *t13;
    uintptr_t t14;
    struct o_10010d10_0 *t15;
    uintptr_t t16;
    struct o_10037ef0_v12 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10057e10_v161 *t20;
    uintptr_t t21;
    struct o_10010d10_0 *t22;
    uintptr_t t23;
    struct o_10037ef0_v12 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100277c0_0 *t27;
    uintptr_t t28;
    struct o_100d6940_v604 *t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    struct o_10057e10_v161 *t36;
    uintptr_t t37;
    struct o_10010d10_0 *t38;
    uintptr_t t39;
    struct o_1005e350_1 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10057e10_v161 *t44;
    uintptr_t t45;
    struct o_10010d10_0 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10057e10_v161 *t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10057e10_v161 *t52;
    uintptr_t t53;
    struct o_10010d10_0 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_10057e10_v161 *t60;
    uintptr_t t61;
    struct o_10010d10_0 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_10010d10_0 *t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    struct o_10037ef0_v12 *t73;
    struct o_10037ef0_v12 *t74;
    uintptr_t t8;
    struct o_10057e10_v161 *t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = *(uint32_t *)&l_10;
            *out_esi = l_c.f_0;
            goto E_100d6954;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = *(uint32_t *)&l_10;
            *out_esi = l_c.f_0;
            goto E_100d696c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d697a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6982;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d698d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6990;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6993;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d699b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69a3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69ab;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69b1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69c3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69d1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69d8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69e6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69f4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d69fb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a09;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a17;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a1c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100d6a3b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a48;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a56;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d6a64;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6a87;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = *(uint32_t *)&l_10;
            *out_esi = l_c.f_0;
            goto E_100d6aa1;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = *(uint32_t *)&l_10;
            *out_esi = l_c.f_0;
            goto E_100d6aab;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6ae0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6ae7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6af3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6aff;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b0b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b17;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b23;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b2f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b3b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100d6b45;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = *(uint32_t *)&l_10;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = *(uint32_t *)&l_10;
            *out_esi = l_c.f_0;
            goto E_100d6b5b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6b71;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6b81;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c;
            goto E_100d6ba0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6ba9;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6bb9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6bc9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c;
            goto E_100d6be8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6bf1;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6c01;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6c11;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c;
            goto E_100d6c2c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6c32;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6c42;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100d6c52;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6c6a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6c74;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6c8e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6c97;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6ca7;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6cac;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6cb8;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6cbc;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100d6cd8;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_100d6cde;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            goto E_100d6ceb;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100d6cf4;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    *(uint32_t *)&l_10 = (uint32_t)in_edi;
    if (((struct o_1005e350_1 *)arg_0x10) == 0)
    {
        ebp = 0u;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100d6cf4;
    }
    ecx = (uintptr_t)((struct o_1005e350_1 *)arg_0x10);
E_100d6954:;
    if (self->f_f8 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_f8;
        esi = (uint32_t)arg_0x8 & (uint32_t)arg3;
        goto L_100d6aa1;
    }
    esi = (uint32_t)arg_0x8 & (uint32_t)arg3;
E_100d696c:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)((struct o_100d6940_t32 *)t1)->f_330, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
    E_100d6982:;
        if (self->f_598 == 2u)
        {
            eax = self->f_598 - 2u;
        E_100d69ab:;
            esi = (uint32_t)esi | 0x720000u;
        }
        else
        {
            eax = self->f_598 - 2u;
        E_100d698d:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_100d69a3:;
                esi = (uint32_t)esi | 0x620000u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_100d6990:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_100d699b:;
                    esi = (uint32_t)esi | 0x6c0000u;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_100d6993:;
                    esi = (uint32_t)esi | 0x660000u;
                }
            }
        }
    }
    else
    {
        eax = t2;
        edx = t3;
    E_100d697a:;
        esi = (uint32_t)esi | 0x660000u;
    }
E_100d69b1:;
    t4 = ((struct o_1005e350_1 *)arg_0x10);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)t4, &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if (t5->f_4 != 1u)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        ebp = (uintptr_t)t4;
        goto L_100d69d8;
    }
    eax = (uintptr_t)t5;
    edx = t6;
    ebp = (uintptr_t)t4;
E_100d69c3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    if (t7->f_6 != 1u)
    {
        eax = (uintptr_t)t7;
        edx = t8;
        goto L_100d69d8;
    }
E_100d69d1:;
    edx = (uint32_t)esi | 0x62u;
L_100d6a1c:;
E_100d6a1c:;
    l_14 = arg7;
    l_18.f_0 = 0u;
    l_1c = arg3;
    l_20 = (uint32_t)((uint32_t)edx & (uint32_t)arg3);
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    *out_eax = (uintptr_t)(&a_18);
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((struct o_10037ef0_v12 *)CXiSkeletonActor_ReverseFindRes(-44, 0x0u, (uintptr_t)self, arg3, 0u, arg7, (uintptr_t)(&a_18), 7u, (uint32_t)edx & (uint32_t)arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_18), 7u, (uint32_t)edx & (uint32_t)arg3, arg3, 0u, arg7));
    }
    if (t17->f_0 == 0)
    {
        goto L_100d6a87;
    }
    ebp = t17->f_0;
E_100d6a3b:;
    t18 = l_c.f_0;
    t19 = *(uint32_t *)&l_10;
    arg1->f_0 = ebp;
    *out_ebx = l_4.f_0;
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = l_8.f_0;
    return;
L_100d69d8:;
E_100d69d8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    if (t9->f_4 != 1u)
    {
        eax = (uintptr_t)t9;
        edx = t10;
        goto L_100d69fb;
    }
    eax = (uintptr_t)t9;
    edx = t10;
E_100d69e6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t12 = (*out_edx);
    if (t11->f_6 != 2u)
    {
        eax = (uintptr_t)t11;
        edx = t12;
        goto L_100d69fb;
    }
E_100d69f4:;
    edx = (uint32_t)esi | 0x63u;
    goto L_100d6a1c;
L_100d69fb:;
E_100d69fb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t14 = (*out_edx);
    if (t13->f_4 != 1u)
    {
        eax = (uintptr_t)t13;
        edx = t14;
        goto L_100d6a48;
    }
    eax = (uintptr_t)t13;
    edx = t14;
E_100d6a09:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t16 = (*out_edx);
    if (t15->f_6 != 3u)
    {
        eax = (uintptr_t)t15;
        edx = t16;
        goto L_100d6a48;
    }
E_100d6a17:;
    edx = (uint32_t)esi | 0x64u;
    goto L_100d6a1c;
L_100d6a48:;
E_100d6a48:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t21 = (*out_edx);
    if (t20->f_4 != 1u)
    {
        goto L_100d6a87;
    }
    eax = (uintptr_t)t20;
    edx = t21;
E_100d6a56:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ebp), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t23 = (*out_edx);
    if (t22->f_6 != 4u)
    {
        goto L_100d6a87;
    }
    eax = (uintptr_t)t22;
    edx = t23;
E_100d6a64:;
    l_14 = 1u;
    l_18.f_0 = 0u;
    l_1c = 0xffffffffu;
    l_20 = 0x3530736cu;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t24 = ((struct o_10037ef0_v12 *)CXiSkeletonActor_ReverseFindRes(-44, 0x0u, (uintptr_t)self, 0xffffffffu, 0u, 1u, (uintptr_t)(&a_18), 7u, 0x3530736cu, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_18), 7u, 0x3530736cu, 0xffffffffu, 0u, 1u));
    }
    if (t24->f_0 != 0)
    {
        ebp = t24->f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = *(uint32_t *)&l_10;
        goto L_100d6cf4;
    }
L_100d6a87:;
E_100d6a87:;
    l_14 = arg7;
    l_18.f_0 = 0u;
    l_1c = arg3;
    t25 = ((uint32_t)esi | 0x61u) & (uint32_t)arg3;
    l_20 = t25;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    eax = (uintptr_t)(&a_18);
    edx = arg7;
    loc_14 = arg7;
    loc_1c = arg3;
    loc_20 = t25;
L_100d6ceb:;
E_100d6ceb:;
    *out_eax = (uintptr_t)((struct o_100d6850_v106 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t74 = ((struct o_10037ef0_v12 *)CXiSkeletonActor_ReverseFindRes(-44, 0x0u, (uintptr_t)self, loc_1c, 0u, loc_14, (uintptr_t)(&a_18), 7u, loc_20, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_18), 7u, loc_20, loc_1c, 0u, loc_14));
    }
    ebp = t74->f_0;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = *(uint32_t *)&l_10;
L_100d6cf4:;
E_100d6cf4:;
    arg1->f_0 = ebp;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
L_100d6aa1:;
E_100d6aa1:;
    if (arg_0x18 == 0)
    {
        goto L_100d6b5b;
    }
E_100d6aab:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t26 = self->f_0;
    t27 = (struct o_100277c0_0 *)((struct o_100277c0_0 *)(XI_CALL_AT(-16, (uintptr_t)((struct o_100d6940_t32 *)t26)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u)));
    t28 = (*out_edx);
    t29 = *arg5;
    d30 = xi_fr(pnx_fcw, ((double)t27->f_4) - ((double)g_10330274));
    arg_0x10 = xi_as_u32((float)((float)d30));
    *out_eax = (uintptr_t)t29;
    *out_edx = t28;
    t31 = XI_CALL_AT(-16, (uintptr_t)t29->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg5, (uintptr_t)0u, 0u);
    t32 = (*out_edx);
    l_14 = t31;
    t33 = arg_0x10;
    l_18.f_0 = t33;
    {
        pnx_callee_eax = t31;
        *out_edx = t32;
        t34 = XiControlActor_GetDirId_Div8(-28, 0x0u, (uintptr_t)self, t31, (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), xi_as_f32((uint32_t)t33), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    if ((uint32_t)t34 > 7u)
    {
        goto L_100d6b45;
    }
    eax = t34;
E_100d6ae0:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100d6ae7;
        case 1:
            goto L_100d6af3;
        case 2:
            goto L_100d6aff;
        case 3:
            goto L_100d6b0b;
        case 4:
            goto L_100d6b17;
        case 5:
            goto L_100d6b23;
        case 6:
            goto L_100d6b2f;
        case 7:
            goto L_100d6b3b;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100d6ae7:;
E_100d6ae7:;
    esi = (uint32_t)arg_0x18 | 0x6e6e0000u;
L_100d6b45:;
E_100d6b45:;
    l_14 = arg7;
    l_18.f_0 = 0u;
    l_1c = 0xffffffffu;
    l_20 = esi;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    eax = (uintptr_t)(&a_18);
    edx = arg7;
    loc_14 = arg7;
    loc_1c = 0xffffffffu;
    loc_20 = esi;
    goto L_100d6ceb;
L_100d6af3:;
E_100d6af3:;
    esi = (uint32_t)arg_0x18 | 0x656e0000u;
    goto L_100d6b45;
L_100d6aff:;
E_100d6aff:;
    esi = (uint32_t)arg_0x18 | 0x65650000u;
    goto L_100d6b45;
L_100d6b0b:;
E_100d6b0b:;
    esi = (uint32_t)arg_0x18 | 0x73650000u;
    goto L_100d6b45;
L_100d6b17:;
E_100d6b17:;
    esi = (uint32_t)arg_0x18 | 0x73730000u;
    goto L_100d6b45;
L_100d6b23:;
E_100d6b23:;
    esi = (uint32_t)arg_0x18 | 0x77730000u;
    goto L_100d6b45;
L_100d6b2f:;
E_100d6b2f:;
    esi = (uint32_t)arg_0x18 | 0x77770000u;
    goto L_100d6b45;
L_100d6b3b:;
E_100d6b3b:;
    esi = (uint32_t)arg_0x18 | 0x6e770000u;
    goto L_100d6b45;
L_100d6b5b:;
E_100d6b5b:;
    arg_0x8 = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)ecx), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t37 = (*out_edx);
    if (t36->f_4 != 1u)
    {
        eax = (uintptr_t)t36;
        edx = t37;
        esi = (uint32_t)esi | 0x690000u;
        goto L_100d6ba9;
    }
    eax = (uintptr_t)t36;
    edx = t37;
    esi = (uint32_t)esi | 0x690000u;
E_100d6b71:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t39 = (*out_edx);
    if (t38->f_6 != 1u)
    {
        eax = (uintptr_t)t38;
        edx = t39;
        goto L_100d6ba9;
    }
    edx = t39;
E_100d6b81:;
    l_14 = arg3;
    t40 = ((uint32_t)esi & 0xffffff00u) | ((uint8_t)((uint32_t)esi | 0x62u));
    l_18.f_0 = t40;
    l_1c = 7u;
    arg_0x10 = t40;
    *out_eax = t40;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t41 = XiSkeletonActor_XiSkeletonActor_GetResCount(-32, 0x0u, (uintptr_t)self, 7u, t40, arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 7u, t40, arg3);
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    arg_0x18 = t41;
    if (t41 == 0)
    {
        eax = t41;
        edx = t43;
        goto L_100d6c74;
    }
    ecx = t42;
E_100d6ba0:;
    esi = arg_0x10;
    edi = arg3;
L_100d6c8e:;
E_100d6c8e:;
    if (((int32_t)arg_0x18) <= 1)
    {
    E_100d6cb8:;
        edx = arg_0x8;
    }
    else
    {
        eax = arg_0x18;
    E_100d6c97:;
        if (((self->f_7c4 ^ (uint32_t)esi) & 0xff000000u) != 0u)
        {
            edx = self->f_7c4 ^ (uint32_t)esi;
        }
        else
        {
            edx = self->f_7c4 ^ (uint32_t)esi;
        E_100d6ca7:;
            arg_0x18 = (uint32_t)eax - 1u;
            eax = (uint32_t)eax - 1u;
        }
    E_100d6cac:;
        *out_eax = eax;
        t70 = (uint32_t)(XI_AT(-20) fn_103149e0((void *)ecx, edx, out_edx));
        t71 = xi_divs(t70, (uint32_t)arg_0x18);
        t72 = xi_mods(t70, (uint32_t)arg_0x18);
        edx = t72;
    }
E_100d6cbc:;
    l_14 = arg7;
    l_18.f_0 = edx;
    l_1c = edi;
    l_20 = esi;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    *out_eax = arg7;
    {
        pnx_callee_eax = (*out_eax);
        t73 = ((struct o_10037ef0_v12 *)CXiSkeletonActor_ReverseFindRes(-44, 0x0u, (uintptr_t)self, edi, edx, arg7, (uintptr_t)(&a_18), 7u, esi, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_18), 7u, esi, edi, edx, arg7));
    }
    if (t73->f_0 == 0)
    {
        eax = (uintptr_t)t73;
        goto L_100d6cde;
    }
    eax = (uintptr_t)t73;
    ebp = t73->f_0;
E_100d6cd8:;
    if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = *(uint32_t *)&l_10;
        goto L_100d6cf4;
    }
L_100d6cde:;
E_100d6cde:;
    l_14 = 1u;
    l_18.f_0 = 0u;
    l_1c = edi;
    l_20 = esi;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&a_18);
    edx = (uintptr_t)(&a_18);
    loc_14 = 1u;
    loc_1c = edi;
    loc_20 = esi;
    goto L_100d6ceb;
L_100d6ba9:;
E_100d6ba9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t45 = (*out_edx);
    if (t44->f_4 != 1u)
    {
        eax = (uintptr_t)t44;
        edx = t45;
        goto L_100d6bf1;
    }
    eax = (uintptr_t)t44;
    edx = t45;
E_100d6bb9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t47 = (*out_edx);
    if (t46->f_6 != 2u)
    {
        eax = (uintptr_t)t46;
        edx = t47;
        goto L_100d6bf1;
    }
    edx = t47;
E_100d6bc9:;
    l_14 = arg3;
    t48 = ((uint32_t)esi & 0xffffff00u) | ((uint8_t)((uint32_t)esi | 0x63u));
    l_18.f_0 = t48;
    l_1c = 7u;
    arg_0x10 = t48;
    *out_eax = t48;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t49 = XiSkeletonActor_XiSkeletonActor_GetResCount(-32, 0x0u, (uintptr_t)self, 7u, t48, arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 7u, t48, arg3);
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    arg_0x18 = t49;
    if (t49 == 0)
    {
        eax = t49;
        edx = t51;
        goto L_100d6c74;
    }
    ecx = t50;
E_100d6be8:;
    esi = arg_0x10;
    edi = arg3;
    goto L_100d6c8e;
L_100d6bf1:;
E_100d6bf1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t53 = (*out_edx);
    if (t52->f_4 != 1u)
    {
        eax = (uintptr_t)t52;
        edx = t53;
        goto L_100d6c32;
    }
    eax = (uintptr_t)t52;
    edx = t53;
E_100d6c01:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t55 = (*out_edx);
    if (t54->f_6 != 3u)
    {
        eax = (uintptr_t)t54;
        edx = t55;
        goto L_100d6c32;
    }
    edx = t55;
E_100d6c11:;
    l_14 = arg3;
    t56 = ((uint32_t)esi & 0xffffff00u) | ((uint8_t)((uint32_t)esi | 0x64u));
    l_18.f_0 = t56;
    l_1c = 7u;
    arg_0x10 = t56;
    *out_eax = t56;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t57 = XiSkeletonActor_XiSkeletonActor_GetResCount(-32, 0x0u, (uintptr_t)self, 7u, t56, arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 7u, t56, arg3);
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    arg_0x18 = t57;
    if (t57 == 0)
    {
        eax = t57;
        edx = t59;
        goto L_100d6c74;
    }
    ecx = t58;
E_100d6c2c:;
    esi = arg_0x10;
    edi = arg3;
    goto L_100d6c8e;
L_100d6c32:;
E_100d6c32:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10057e10_v161 *)pnx_callee_eax));
    }
    t61 = (*out_edx);
    if (t60->f_4 != 1u)
    {
        eax = (uintptr_t)t60;
        edx = t61;
        goto L_100d6c74;
    }
    eax = (uintptr_t)t60;
    edx = t61;
E_100d6c42:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)arg_0x10), &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t63 = (*out_edx);
    if (t62->f_6 != 4u)
    {
        eax = (uintptr_t)t62;
        edx = t63;
        goto L_100d6c74;
    }
    eax = (uintptr_t)t62;
    edx = t63;
E_100d6c52:;
    l_14 = 0xffffffffu;
    l_18.f_0 = 0x3530736cu;
    l_1c = 7u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t64 = XiSkeletonActor_XiSkeletonActor_GetResCount(-32, 0x0u, (uintptr_t)self, 7u, 0x3530736cu, 0xffffffffu, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 7u, 0x3530736cu, 0xffffffffu);
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    arg_0x18 = t64;
    if (t64 == 0)
    {
        eax = t64;
        edx = t66;
        goto L_100d6c74;
    }
    ecx = t65;
E_100d6c6a:;
    esi = 0x3530736cu;
    edi = 0xffffffffu;
    goto L_100d6c8e;
L_100d6c74:;
E_100d6c74:;
    l_14 = arg3;
    t67 = ((uint32_t)esi | 0x61u) & (uint32_t)arg3;
    l_18.f_0 = t67;
    l_1c = 7u;
    *out_eax = (uintptr_t)((struct o_100d6850_v106 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t68 = XiSkeletonActor_XiSkeletonActor_GetResCount(-32, 0x0u, (uintptr_t)self, 7u, t67, arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 7u, t67, arg3);
    }
    t69 = (*out_ecx);
    arg_0x18 = t68;
    if (t68 == 0)
    {
        ebp = 0u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = *(uint32_t *)&l_10;
        goto L_100d6cf4;
    }
    ecx = t69;
    esi = (uint32_t)esi | 0x61u;
    edi = arg3;
    goto L_100d6c8e;
    return;
}

#undef XiControlActor_GetDirId_Div8
#undef CXiSkeletonActor_ReverseFindRes
#undef XiSkeletonActor_XiSkeletonActor_GetResCount
#undef a_18
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a17) XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(((a0) == 0x100d6954u ? 1u : (a0) == 0x100d696cu ? 2u : (a0) == 0x100d697au ? 3u : (a0) == 0x100d6982u ? 4u : (a0) == 0x100d698du ? 5u : (a0) == 0x100d6990u ? 6u : (a0) == 0x100d6993u ? 7u : (a0) == 0x100d699bu ? 8u : (a0) == 0x100d69a3u ? 9u : (a0) == 0x100d69abu ? 10u : (a0) == 0x100d69b1u ? 11u : (a0) == 0x100d69c3u ? 12u : (a0) == 0x100d69d1u ? 13u : (a0) == 0x100d69d8u ? 14u : (a0) == 0x100d69e6u ? 15u : (a0) == 0x100d69f4u ? 16u : (a0) == 0x100d69fbu ? 17u : (a0) == 0x100d6a09u ? 18u : (a0) == 0x100d6a17u ? 19u : (a0) == 0x100d6a1cu ? 20u : (a0) == 0x100d6a3bu ? 21u : (a0) == 0x100d6a48u ? 22u : (a0) == 0x100d6a56u ? 23u : (a0) == 0x100d6a64u ? 24u : (a0) == 0x100d6a87u ? 25u : (a0) == 0x100d6aa1u ? 26u : (a0) == 0x100d6aabu ? 27u : (a0) == 0x100d6ae0u ? 28u : (a0) == 0x100d6ae7u ? 29u : (a0) == 0x100d6af3u ? 30u : (a0) == 0x100d6affu ? 31u : (a0) == 0x100d6b0bu ? 32u : (a0) == 0x100d6b17u ? 33u : (a0) == 0x100d6b23u ? 34u : (a0) == 0x100d6b2fu ? 35u : (a0) == 0x100d6b3bu ? 36u : (a0) == 0x100d6b45u ? 37u : (a0) == 0x100d6b5bu ? 38u : (a0) == 0x100d6b71u ? 39u : (a0) == 0x100d6b81u ? 40u : (a0) == 0x100d6ba0u ? 41u : (a0) == 0x100d6ba9u ? 42u : (a0) == 0x100d6bb9u ? 43u : (a0) == 0x100d6bc9u ? 44u : (a0) == 0x100d6be8u ? 45u : (a0) == 0x100d6bf1u ? 46u : (a0) == 0x100d6c01u ? 47u : (a0) == 0x100d6c11u ? 48u : (a0) == 0x100d6c2cu ? 49u : (a0) == 0x100d6c32u ? 50u : (a0) == 0x100d6c42u ? 51u : (a0) == 0x100d6c52u ? 52u : (a0) == 0x100d6c6au ? 53u : (a0) == 0x100d6c74u ? 54u : (a0) == 0x100d6c8eu ? 55u : (a0) == 0x100d6c97u ? 56u : (a0) == 0x100d6ca7u ? 57u : (a0) == 0x100d6cacu ? 58u : (a0) == 0x100d6cb8u ? 59u : (a0) == 0x100d6cbcu ? 60u : (a0) == 0x100d6cd8u ? 61u : (a0) == 0x100d6cdeu ? 62u : (a0) == 0x100d6cebu ? 63u : (a0) == 0x100d6cf4u ? 64u : 0u), (struct o_100d6940_1 *)(uintptr_t)(a1), (struct o_100d6940_v604 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (struct o_100d6940_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
