/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100347d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "skeleton_pose_compose_100347d0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_fn_10027340_10027340.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_MulInPlace_10027310.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
/* not converted yet: Mat4_PreMultiply */
#ifdef XI_JUDGE32
#include "Mat4_PreMultiply_10027e90.h"
#ifdef XI_STACK
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define Mat4_PreMultiply(sp, ...) (Mat4_PreMultiply)(__VA_ARGS__)
#endif
void skeleton_pose_compose(uint32_t pnx_entry, struct o_1000be50_v51 *self, uintptr_t arg1, uint32_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    uint32_t l_48;
    struct o_10005a40_v6146 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_44;
    uint32_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t *t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100347e2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100347f9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_10034800;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_10034814;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_1003481b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_10034822;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034830;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034838;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034847;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_1003484c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034876;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034879;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034882;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034899;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100348b0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100348bc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100348c9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100348d3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100348db;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100348e5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100348eb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034915;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_1003491e;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034930;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034937;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034945;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034950;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034968;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003497d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034992;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100349a8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100349bb;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100349d9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100349e3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100349eb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100349f5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_100349fb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034a31;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034a34;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034a3d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034a4b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034a55;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034a64;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034a78;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034a88;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034a98;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034a9d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034aac;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034adc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034af9;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034b15;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034b2b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034b35;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10034b40;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034b54;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034b58;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44.f_0;
            goto E_10034b69;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (self->f_4 == 0)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
E_100347e2:;
    t1 = g_1045ec24->f_32;
    l_44.f_0 = t1;
    if (arg_0x8 != 0)
    {
        eax = (uintptr_t)g_1045ec24;
        ecx = arg_0x8;
        edi = t1;
        loc_44 = t1;
    }
    else
    {
        eax = (uintptr_t)g_1045ec24;
        edi = t1;
        loc_44 = t1;
    E_100347f9:;
        arg_0x8 = (uint32_t)edi - 1u;
        ecx = (uint32_t)edi - 1u;
    }
E_10034800:;
    l_48 = (uint32_t)((uint32_t)eax + 0x34u);
    if (arg3 == 0u)
    {
        ebx = (uint32_t)eax + 0x34u;
        loc_48 = (uint32_t)eax + 0x34u;
        goto L_100349e3;
    }
    ebx = (uint32_t)eax + 0x34u;
    loc_48 = (uint32_t)eax + 0x34u;
E_10034814:;
    if (arg3 == 1u)
    {
        goto L_100348d3;
    }
E_1003481b:;
    if (arg3 != 2u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
E_10034822:;
    if (((int32_t)arg_0x8) < 0)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
    eax = arg_0x8;
    edx = in_edx;
    esi = 0u;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
L_10034830:;
E_10034830:;
    if (esi != 0)
    {
        ecx = *((uint8_t *)ebx);
    E_1003484c:;
        t4 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
        l_5c.f_0 = t4;
        t5 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)ecx)) * XI_BY(52, 104)));
        l_60.f_0 = t5;
        t6 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
        l_64.f_0 = t6;
        *out_eax = t6;
        *out_edx = t5;
        t7 = KzObject_fn_10027340((struct o_10003890_v392 *)t6, (struct o_10003890_v392 *)t5, (struct o_10003890_v392 *)t4);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_10034876:;
    }
    else
    {
        ecx = *((uint8_t *)ebx);
    E_10034838:;
        l_5c.f_0 = (uintptr_t)(((struct o_1045f04c *)&g_1045f030.a_0[7]));
        l_60.f_0 = (uintptr_t)(((struct o_1045f058 *)&g_1045f030.a_0[10]));
        *out_eax = eax;
        *out_edx = edx;
        t2 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((struct o_1045f058 *)&g_1045f030.a_0[10])), (struct o_10026eb0_1 *)(((struct o_1045f04c *)&g_1045f030.a_0[7])), &pnx_callee_eax, out_edx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    E_10034847:;
    }
E_10034879:;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
E_10034882:;
    t9 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
    l_5c.f_0 = t9;
    *out_eax = t9;
    *out_edx = (uint32_t)esi * 0xdu;
    t10 = KzObject_SetScale((struct o_10027b30_0 *)(&l_40), (struct o_1000d950_0 *)t9);
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
E_10034899:;
    l_5c.f_0 = (uintptr_t)(&l_40);
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((uint32_t)Mat4_PreMultiply(-96, (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)esi)]), (uintptr_t)(&l_40), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_100348b0:;
    *out_edx = edx;
    MathVector_Nop();
    t14 = (*out_edx);
    edx = t14;
    ebx = (uint32_t)ebx + 0x1eu;
E_100348bc:;
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int32_t)arg_0x8))
    {
        eax = arg_0x8;
        esi = (uint32_t)esi + 1u;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        goto L_10034830;
    }
E_100348c9:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return;
L_100348d3:;
E_100348d3:;
    if (arg_0x10 == 0)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    }
    else
    {
        eax = arg_0x10;
    E_100348db:;
        esi = (uint32_t)eax + 2u;
        edi = 0xfffffffeu - (uint32_t)eax;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    L_100348e5:;
    E_100348e5:;
        if ((*((uint8_t *)esi)) == 0xffu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_100348eb:;
            t15 = g_1045ec20;
            g_1045ec28[(int32_t)((uint32_t)((int8_t)eax))] = 1u;
            t16 = (uintptr_t)(&((struct o_100347d0_v505 *)t15)->a_0[(int32_t)((uint32_t)((int8_t)((uint8_t *)esi)[-2]))]);
            l_5c.f_0 = t16;
            *out_eax = t15;
            t17 = Matrix_Copy((struct o_100279f0_0 *)(&((struct o_100347d0_v505 *)t15)->a_0[(int32_t)((uint32_t)((int8_t)(*((uint8_t *)esi))))]), (struct o_100279f0_1 *)t16, out_edx);
            eax = t17;
            loc_4c = l_4c.f_0;
            loc_50 = l_50.f_0;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_48 = l_48;
        }
    E_10034915:;
        if (((int32_t)(((uint32_t)edi + (uint32_t)esi) + 1u)) < 2)
        {
            esi = (uint32_t)esi + 1u;
            goto L_100348e5;
        }
    }
E_1003491e:;
    t18 = arg_0x8;
    arg_0x10 = 0u;
    if (((int32_t)t18) < 0)
    {
        goto L_10034b69;
    }
E_10034930:;
    eax = 0u;
    ebp = 0u;
    edi = (uintptr_t)(((struct o_1045f058 *)&g_1045f030.a_0[10]));
L_10034937:;
E_10034937:;
    if (edi != (uintptr_t)(((struct o_1045f058 *)&g_1045f030.a_0[10])))
    {
        esi = *((uint8_t *)ebx);
    E_10034945:;
        if (g_1045ec28[(int32_t)((uint32_t)eax)] == 0u)
        {
            ecx = g_1045ec28[(int32_t)((uint32_t)eax)];
        E_10034950:;
            l_5c.f_0 = (uint32_t)((uint32_t)edi - 0xcu);
            t19 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
            l_60.f_0 = t19;
            l_64.f_0 = edi;
            *out_eax = (uint32_t)edi - 0xcu;
            t20 = KzObject_fn_10027340((struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)t19, (struct o_10003890_v392 *)(edi - 12));
            eax = t20;
            ebx = t19;
        E_10034968:;
            t21 = (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
            l_5c.f_0 = t21;
            BoneShadow_FromQuat((struct o_10032a80_0 *)(((struct x_KzFQuat *)((unsigned char *)((void *)edi) - XI_BY(40, 80)))), (struct o_10032fe0_1 *)t21, pnx_callee_st, &pnx_callee_top, 0x27fu);
        E_1003497d:;
            l_5c.f_0 = ebx;
            l_60.f_0 = (uint32_t)((uint32_t)edi - 0x18u);
            t22 = (uintptr_t)(((unsigned char *)g_1045ec20 + XI_BY(0x30, 0x54) + ((int32_t)((uint32_t)ebp))));
            l_64.f_0 = t22;
            *out_edx = t22;
            KzObject_fn_10027340((struct o_10003890_v392 *)t22, (struct o_10003890_v392 *)(edi - 24), (struct o_10003890_v392 *)ebx);
            t23 = (*out_edx);
            edx = t23;
        E_10034992:;
            t24 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)esi)]);
            l_5c.f_0 = t24;
            ((uint32_t)KzObject_fn_10027d10(-96, (uintptr_t)(((unsigned char *)g_1045ec20 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))), t24, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        E_100349a8:;
            t25 = arg_0x10;
            t26 = l_48;
            g_1045ec28[(int32_t)((uint32_t)t25)] = 1u;
            eax = t25;
            ebx = t26;
            loc_4c = l_4c.f_0;
            loc_50 = l_50.f_0;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
        }
    }
E_100349bb:;
    l_48 = (uint32_t)((uint32_t)ebx + 0x1eu);
    t27 = arg_0x8;
    arg_0x10 = (uint32_t)eax + 1u;
    if (((int32_t)((uint32_t)eax + 1u)) <= ((int32_t)t27))
    {
        eax = (uint32_t)eax + 1u;
        ebp = (uint32_t)ebp + 0x40u;
        edi = (uint32_t)edi + 0x34u;
        loc_48 = (uint32_t)ebx + 0x1eu;
        ebx = (uint32_t)ebx + 0x1eu;
        goto L_10034937;
    }
E_100349d9:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return;
L_100349e3:;
E_100349e3:;
    if (arg_0x10 == 0)
    {
        edx = in_edx;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    }
    else
    {
        eax = arg_0x10;
    E_100349eb:;
        ebp = 0xfffffffeu - (uint32_t)eax;
        esi = (uint32_t)eax + 2u;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    L_100349f5:;
    E_100349f5:;
        if ((*((uint8_t *)esi)) == 0xffu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        E_100349fb:;
            g_1045ec28[(int32_t)((uint32_t)((int8_t)eax))] = 0u;
            t28 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int8_t)(*((uint8_t *)esi))))) * XI_BY(52, 104)));
            l_5c.f_0 = t28;
            t29 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)((int8_t)((uint8_t *)esi)[-2]))) * XI_BY(52, 104)));
            l_60.f_0 = t29;
            *out_eax = ((uint32_t)((int8_t)((uint8_t *)esi)[-2])) * 0xdu;
            *out_ecx = t29;
            t30 = ((uint8_t *)esi)[-2];
            t31 = Vec3_MulInPlace((struct o_10003890_v392 *)t29, (struct o_10003890_v392 *)t28);
            t32 = (*out_ecx);
            eax = t31;
            ecx = t32;
        E_10034a31:;
            loc_4c = l_4c.f_0;
            loc_50 = l_50.f_0;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48;
        }
    E_10034a34:;
        if (((int32_t)(((uint32_t)ebp + (uint32_t)esi) + 1u)) < 2)
        {
            esi = (uint32_t)esi + 1u;
            goto L_100349f5;
        }
        edx = ((uint32_t)ebp + (uint32_t)esi) + 1u;
    }
E_10034a3d:;
    if (((int32_t)arg_0x8) < 0)
    {
        ebp = 0u;
        goto L_10034b54;
    }
    ebp = 0u;
L_10034a4b:;
E_10034a4b:;
    if (ebp != 0)
    {
        esi = *((uint8_t *)ebx);
    E_10034a9d:;
        if (g_1045ec28[(int32_t)((uint32_t)esi)] == 0u)
        {
        E_10034b35:;
            g_1045ec28[(int32_t)((uint32_t)ebp)] = 0u;
        }
        else
        {
        E_10034aac:;
            t41 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(52, 104)));
            arg_0x10 = t41;
            t42 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)ebp)) * XI_BY(52, 104)));
            l_5c.f_0 = t42;
            l_60.f_0 = t41;
            t43 = (uintptr_t)((r_1045f030 + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)ebp)) * XI_BY(52, 104)));
            l_64.f_0 = t43;
            *out_eax = t43;
            t44 = KzObject_fn_10027340((struct o_10003890_v392 *)t43, (struct o_10003890_v392 *)t41, (struct o_10003890_v392 *)t42);
            eax = t44;
            edi = (uint32_t)ebp * 0x34u;
        E_10034adc:;
            t45 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)ebp)]);
            l_5c.f_0 = t45;
            BoneShadow_FromQuat((struct o_10032a80_0 *)((r_1045f030 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), (struct o_10032fe0_1 *)t45, pnx_callee_st, &pnx_callee_top, 0x27fu);
            ebx = (uint32_t)ebp << 6u;
        E_10034af9:;
            t46 = arg_0x10;
            l_5c.f_0 = t46;
            t47 = (uintptr_t)((r_1045f030 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            l_60.f_0 = t47;
            t48 = (uintptr_t)(((unsigned char *)g_1045ec20 + XI_BY(0x30, 0x54) + ((int32_t)((uint32_t)ebx))));
            l_64.f_0 = t48;
            *out_edx = g_1045ec20;
            t49 = g_1045ec20;
            KzObject_fn_10027340((struct o_10003890_v392 *)t48, (struct o_10003890_v392 *)t47, (struct o_10003890_v392 *)t46);
            t50 = (*out_edx);
            edx = t50;
        E_10034b15:;
            t51 = (uintptr_t)(&((struct o_100347d0_v505 *)g_1045ec20)->a_0[(int32_t)((uint32_t)esi)]);
            l_5c.f_0 = t51;
            *out_edx = edx;
            t52 = g_1045ec20;
            ((uint32_t)KzObject_fn_10027d10(-96, (uint32_t)ebx + (uint32_t)t52, t51, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
            t53 = (*out_ecx);
            t54 = (uint32_t)(*out_edx);
            ecx = t53;
            edx = t54;
        E_10034b2b:;
            ebx = l_48;
            edi = l_44.f_0;
        }
    }
    else
    {
        eax = *((uint8_t *)ebx);
    E_10034a55:;
        l_5c.f_0 = (uintptr_t)(((struct o_1045f04c *)&g_1045f030.a_0[7]));
        l_60.f_0 = (uintptr_t)(((struct o_1045f058 *)&g_1045f030.a_0[10]));
        *out_eax = eax;
        *out_edx = edx;
        t33 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((struct o_1045f058 *)&g_1045f030.a_0[10])), (struct o_10026eb0_1 *)(((struct o_1045f04c *)&g_1045f030.a_0[7])), &pnx_callee_eax, out_edx);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    E_10034a64:;
        l_5c.f_0 = g_1045ec20;
        *out_eax = eax;
        *out_edx = edx;
        t35 = BoneShadow_FromQuat((struct o_10032a80_0 *)(&g_1045f030), (struct o_10032fe0_1 *)g_1045ec20, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    E_10034a78:;
        l_5c.f_0 = (uintptr_t)(((struct o_1045f040 *)&g_1045f030.a_0[4]));
        *out_eax = eax;
        t37 = KzObject_GetPos((struct o_10027cf0_0 *)g_1045ec20, (struct o_10027cf0_1 *)(((struct o_1045f040 *)&g_1045f030.a_0[4])));
        eax = t37;
    E_10034a88:;
        l_5c.f_0 = arg1;
        *out_edx = arg1;
        t38 = g_1045ec20;
        ((uint32_t)KzObject_fn_10027d10(-96, t38, arg1, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t39 = (*out_ecx);
        t40 = (uint32_t)(*out_edx);
        ecx = t39;
        edx = t40;
    E_10034a98:;
    }
E_10034b40:;
    l_48 = (uint32_t)((uint32_t)ebx + 0x1eu);
    if (((int32_t)((uint32_t)ebp + 1u)) <= ((int32_t)arg_0x8))
    {
        ebp = (uint32_t)ebp + 1u;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_44 = l_44.f_0;
        loc_48 = (uint32_t)ebx + 0x1eu;
        ebx = (uint32_t)ebx + 0x1eu;
        goto L_10034a4b;
    }
    ebp = (uint32_t)ebp + 1u;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
L_10034b54:;
E_10034b54:;
    if (((int32_t)ebp) < ((int32_t)edi))
    {
    E_10034b58:;
        t55 = &g_1045ec28[(int32_t)((uint32_t)ebp)];
        t56 = edi;
        edi = (uintptr_t)t55;
        eax = 0u;
        ecx = (uint32_t)t56 - (uint32_t)ebp;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
    }
L_10034b69:;
E_10034b69:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return;
}

#undef KzObject_fn_10027d10
#undef Mat4_PreMultiply
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define skeleton_pose_compose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a14) skeleton_pose_compose(((a0) == 0x100347e2u ? 1u : (a0) == 0x100347f9u ? 2u : (a0) == 0x10034800u ? 3u : (a0) == 0x10034814u ? 4u : (a0) == 0x1003481bu ? 5u : (a0) == 0x10034822u ? 6u : (a0) == 0x10034830u ? 7u : (a0) == 0x10034838u ? 8u : (a0) == 0x10034847u ? 9u : (a0) == 0x1003484cu ? 10u : (a0) == 0x10034876u ? 11u : (a0) == 0x10034879u ? 12u : (a0) == 0x10034882u ? 13u : (a0) == 0x10034899u ? 14u : (a0) == 0x100348b0u ? 15u : (a0) == 0x100348bcu ? 16u : (a0) == 0x100348c9u ? 17u : (a0) == 0x100348d3u ? 18u : (a0) == 0x100348dbu ? 19u : (a0) == 0x100348e5u ? 20u : (a0) == 0x100348ebu ? 21u : (a0) == 0x10034915u ? 22u : (a0) == 0x1003491eu ? 23u : (a0) == 0x10034930u ? 24u : (a0) == 0x10034937u ? 25u : (a0) == 0x10034945u ? 26u : (a0) == 0x10034950u ? 27u : (a0) == 0x10034968u ? 28u : (a0) == 0x1003497du ? 29u : (a0) == 0x10034992u ? 30u : (a0) == 0x100349a8u ? 31u : (a0) == 0x100349bbu ? 32u : (a0) == 0x100349d9u ? 33u : (a0) == 0x100349e3u ? 34u : (a0) == 0x100349ebu ? 35u : (a0) == 0x100349f5u ? 36u : (a0) == 0x100349fbu ? 37u : (a0) == 0x10034a31u ? 38u : (a0) == 0x10034a34u ? 39u : (a0) == 0x10034a3du ? 40u : (a0) == 0x10034a4bu ? 41u : (a0) == 0x10034a55u ? 42u : (a0) == 0x10034a64u ? 43u : (a0) == 0x10034a78u ? 44u : (a0) == 0x10034a88u ? 45u : (a0) == 0x10034a98u ? 46u : (a0) == 0x10034a9du ? 47u : (a0) == 0x10034aacu ? 48u : (a0) == 0x10034adcu ? 49u : (a0) == 0x10034af9u ? 50u : (a0) == 0x10034b15u ? 51u : (a0) == 0x10034b2bu ? 52u : (a0) == 0x10034b35u ? 53u : (a0) == 0x10034b40u ? 54u : (a0) == 0x10034b54u ? 55u : (a0) == 0x10034b58u ? 56u : (a0) == 0x10034b69u ? 57u : 0u), (struct o_1000be50_v51 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
