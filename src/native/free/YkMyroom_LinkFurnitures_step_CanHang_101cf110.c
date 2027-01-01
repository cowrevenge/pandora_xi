/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf110 */
#define XI_TYPED
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_YkFurniture_compute_101cce60.h"
#include "YkFurniture_get_member_indirect_101ceab0.h"
#include "YkJpgBit_Flush_101cf4d0.h"
#include "YkMyroom_LinkFurnitures_step_CanHang_inner_step_101cf350.h"

/* not converted yet: FurnitureLocatedInfo_DispAvailableGrid_shared_step */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_DispAvailableGrid_shared_step_101cefd0.h"
#ifdef XI_STACK
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_DispAvailableGrid_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t FurnitureLocatedInfo_DispAvailableGrid_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FurnitureLocatedInfo_DispAvailableGrid_shared_step(sp, ...) (FurnitureLocatedInfo_DispAvailableGrid_shared_step)(__VA_ARGS__)
#endif
void YkMyroom_LinkFurnitures_step_CanHang(uint32_t pnx_entry, struct o_101cf110_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101cf110_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10001e70_v187 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    struct o_101cf110_v258 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct x_YkFurniture *t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_101cf110_v364 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    struct o_101cf110_v364 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_101cf110_v364 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_101cf110_v224 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf125;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf13b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf14f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf15f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf164;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf177;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf181;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1a3;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1b3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1ca;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1dd;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1eb;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf1f9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf204;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf217;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf227;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf23e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf251;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf25f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf26d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf298;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf2a2;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf2ad;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf2de;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf2e6;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf2f3;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf300;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf32f;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_101cf33b;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        goto L_101cf33b;
    }
    ebx = arg_0x4;
E_101cf125:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = YkFurniture_get_member_indirect((struct o_1017a6d0_v9 *)((struct o_101cf110_v205 *)ebx));
    t2 = ((struct x_YkFurniture *)(*out_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)YkFurniture_CanHang(t2);
    t5 = (uintptr_t)((struct x_YkFurniture *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t1;
        loc_8 = t1;
        goto L_101cf181;
    }
    eax = t4;
    ebp = t1;
    loc_8 = t1;
E_101cf13b:;
    if (((int32_t)(((-(ebp != 0)) & 0x57u) + 5u)) <= 0)
    {
        goto L_101cf33b;
    }
    ebp = ((-(ebp != 0)) & 0x57u) + 5u;
    edi = 0u;
L_101cf14f:;
E_101cf14f:;
    *out_eax = eax;
    *out_edx = 0x80ff6060u;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YkFurniture_GetX((struct o_101ceac0_0 *)((struct o_101cf110_v224 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    if (edi != t7)
    {
        edx = t8;
    }
    else
    {
    E_101cf15f:;
        edx = 0x808080ffu;
    }
E_101cf164:;
    *out_eax = loc_8;
    t9 = (XI_AT(-40) YkJpgBit_Flush(0u, loc_8, edi, edx, (*out_eax), (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
    {
        eax = t9;
        edi = (uint32_t)edi + 1u;
        goto L_101cf14f;
    }
E_101cf177:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101cf181:;
E_101cf181:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (YkFurniture_YkFurniture_compute(ebp, &pnx_callee_eax), ((struct o_101cf110_v258 *)pnx_callee_eax));
    }
    t11 = t10->f_1;
    t12 = t10->f_0;
    arg_0x4 = t12;
    if (((int32_t)t12) >= ((int32_t)t11))
    {
        eax = t11;
        edx = (uintptr_t)t10;
        loc_4 = (uintptr_t)t10;
        goto L_101cf1f9;
    }
    edx = (uintptr_t)t10;
    ebp = t12;
    loc_4 = (uintptr_t)t10;
L_101cf1a3:;
E_101cf1a3:;
    t13 = ((struct o_101ccec0_v13 *)edx)->f_2;
    if (((int32_t)t13) >= ((int32_t)((struct o_101ccec0_v13 *)edx)->f_3))
    {
        eax = ((struct o_101ccec0_v13 *)edx)->f_3;
        goto L_101cf1eb;
    }
    eax = ((struct o_101ccec0_v13 *)edx)->f_3;
    edi = t13;
L_101cf1b3:;
E_101cf1b3:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = ((uint32_t)FurnitureLocatedInfo_DispAvailableGrid_shared_step(-48, 0x0u, (uintptr_t)self, 1u, 1u, edi, (*out_eax), (*out_ebp), (uintptr_t)self, (uint32_t)(*out_edi), (*out_esi), ebp, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        ebp = arg_0x4;
    }
    else
    {
        eax = t14;
        edx = t15;
        ebp = arg_0x4;
    E_101cf1ca:;
        ((XI_AT(-44) YkMyroom_LinkFurnitures_step_CanHang_inner_step((struct o_101cf350_0 *)self, 0x80ff6060u, loc_8, edi, (uint32_t)(*out_ebx), (*out_edx), ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_101cf1dd:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_101cf110_v306 *)loc_4)->f_3))
    {
        eax = ((struct o_101cf110_v306 *)loc_4)->f_3;
        edx = loc_4;
        edi = (uint32_t)edi + 1u;
        goto L_101cf1b3;
    }
    eax = ((struct o_101cf110_v306 *)loc_4)->f_3;
    edx = loc_4;
L_101cf1eb:;
E_101cf1eb:;
    t16 = ((struct o_101ccec0_v13 *)edx)->f_1;
    arg_0x4 = (uint32_t)ebp + 1u;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)t16))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_101cf1a3;
    }
L_101cf1f9:;
E_101cf1f9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (YkFurniture_CanPutOn(((struct o_101cec00_0 *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        edx = t18;
    E_101cf204:;
        t19 = ((struct o_100eb1b0_v3 *)edx)->f_0;
        t20 = ((struct o_100eb1b0_v3 *)edx)->f_1;
        arg_0x4 = t19;
        if (((int32_t)t19) >= ((int32_t)t20))
        {
            eax = t19;
            goto L_101cf26d;
        }
        ebp = t19;
    L_101cf217:;
    E_101cf217:;
        t21 = ((struct o_101ccec0_v13 *)edx)->f_2;
        if (((int32_t)t21) >= ((int32_t)((struct o_101ccec0_v13 *)edx)->f_3))
        {
            eax = t21;
            goto L_101cf25f;
        }
        eax = t21;
        edi = t21;
    L_101cf227:;
    E_101cf227:;
        *out_eax = eax;
        t22 = ((uint32_t)FurnitureLocatedInfo_DispAvailableGrid_shared_step(-48, 0x0u, (uintptr_t)self, 1u, 2u, edi, (*out_eax), (*out_ebp), (uintptr_t)self, (uint32_t)(*out_edi), (*out_esi), ebp, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((uint8_t)t22) == 0u)
        {
            ebp = arg_0x4;
        }
        else
        {
            eax = t22;
            ebp = arg_0x4;
        E_101cf23e:;
            ((XI_AT(-44) YkMyroom_LinkFurnitures_step_CanHang_inner_step((struct o_101cf350_0 *)self, 0x8060ff60u, loc_8, edi, (uint32_t)(*out_ebx), (*out_edx), ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    E_101cf251:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_101cf110_v306 *)loc_4)->f_3))
        {
            eax = ((struct o_101cf110_v306 *)loc_4)->f_3;
            edx = (uintptr_t)((struct o_101cf110_v306 *)loc_4);
            edi = (uint32_t)edi + 1u;
            goto L_101cf227;
        }
        eax = ((struct o_101cf110_v306 *)loc_4)->f_3;
        edx = (uintptr_t)((struct o_101cf110_v306 *)loc_4);
    L_101cf25f:;
    E_101cf25f:;
        t23 = ((struct o_101ccec0_v13 *)edx)->f_1;
        arg_0x4 = (uint32_t)ebp + 1u;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)t23))
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_101cf217;
        }
    }
L_101cf26d:;
E_101cf26d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)((struct x_YkFurniture *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    *out_edx = t25;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)((struct x_YkFurniture *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (YkFurniture_GetZ((struct o_101ceae0_0 *)((struct x_YkFurniture *)ebx), &pnx_callee_eax), pnx_callee_eax);
    }
    t29 = ((struct o_101cf110_v364 *)(*out_ecx));
    t30 = (*out_edx);
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (YkFurniture_GetX((struct o_101ceac0_0 *)t29, &pnx_callee_eax), pnx_callee_eax);
    }
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = ((uint32_t)FurnitureLocatedInfo_DispAvailableGrid_shared_step(-48, 0x0u, (uintptr_t)self, t24, 1u, t28, (*out_eax), (*out_ebp), (uintptr_t)self, (uint32_t)(*out_edi), (*out_esi), t31, t26, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        edx = t34;
    E_101cf2a2:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t35 = (YkFurniture_CanPutOn(((struct o_101cec00_0 *)ebx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t36 = ((struct o_101cf110_v364 *)(*out_ecx));
        t37 = (*out_edx);
        if (((uint8_t)t35) == 0u)
        {
            eax = t35;
            edx = t37;
            goto L_101cf2de;
        }
        eax = t35;
        ecx = (uintptr_t)t36;
        edx = t37;
    E_101cf2ad:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)((struct x_YkFurniture *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t39 = (*out_edx);
        *out_edx = t39;
        {
            pnx_callee_eax = (*out_eax);
            t40 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)((struct x_YkFurniture *)ebx), &pnx_callee_eax), pnx_callee_eax);
        }
        t41 = (*out_edx);
        *out_edx = t41;
        {
            pnx_callee_eax = (*out_eax);
            t42 = (YkFurniture_GetZ((struct o_101ceae0_0 *)((struct x_YkFurniture *)ebx), &pnx_callee_eax), pnx_callee_eax);
        }
        t43 = ((struct o_101cf110_v364 *)(*out_ecx));
        t44 = (*out_edx);
        *out_edx = t44;
        {
            pnx_callee_eax = (*out_eax);
            t45 = (YkFurniture_GetX((struct o_101ceac0_0 *)t43, &pnx_callee_eax), pnx_callee_eax);
        }
        t46 = (*out_edx);
        *out_edx = t46;
        t47 = ((uint32_t)FurnitureLocatedInfo_DispAvailableGrid_shared_step(-48, 0x0u, (uintptr_t)self, t38, 2u, t42, (*out_eax), (*out_ebp), (uintptr_t)self, (uint32_t)(*out_edi), (*out_esi), t45, t40, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t48 = (*out_edx);
        arg_0x4 = 0x808080ffu;
        if (((uint8_t)t47) != 0u)
        {
            eax = t47;
            edx = t48;
            goto L_101cf2e6;
        }
        eax = t47;
        edx = t48;
    L_101cf2de:;
    E_101cf2de:;
        arg_0x4 = 0x80606060u;
    }
    else
    {
        eax = t33;
        edx = t34;
    E_101cf298:;
        arg_0x4 = 0x808080ffu;
    }
L_101cf2e6:;
E_101cf2e6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t50 = (*out_edx);
    if (((int32_t)t49) <= 0)
    {
        goto L_101cf33b;
    }
    eax = t49;
    edx = t50;
    ebp = 0u;
L_101cf2f3:;
E_101cf2f3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t52 = (*out_edx);
    if (((int32_t)t51) <= 0)
    {
        eax = t51;
        edx = t52;
        goto L_101cf32f;
    }
    eax = t51;
    edi = 0u;
L_101cf300:;
E_101cf300:;
    t53 = arg_0x4;
    *out_eax = eax;
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (YkFurniture_GetZ((struct o_101ceae0_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t55 = ((struct o_101cf110_v224 *)(*out_ecx));
    t56 = (*out_edx);
    *out_eax = (uint32_t)edi + (uint32_t)t54;
    *out_edx = t56;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t57 = (YkFurniture_GetX((struct o_101ceac0_0 *)t55, &pnx_callee_eax), pnx_callee_eax);
    }
    t58 = (*out_edx);
    *out_eax = loc_8;
    *out_edx = t58;
    t59 = ((XI_AT(-44) YkMyroom_LinkFurnitures_step_CanHang_inner_step((struct o_101cf350_0 *)self, t53, loc_8, (uint32_t)edi + (uint32_t)t54, (uint32_t)(*out_ebx), (*out_edx), (uint32_t)ebp + (uint32_t)t57, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t60 = (*out_edx);
    *out_edx = t60;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t62 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t61))
    {
        eax = t61;
        edi = (uint32_t)edi + 1u;
        goto L_101cf300;
    }
    eax = t61;
    edx = t62;
L_101cf32f:;
E_101cf32f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t64 = (*out_edx);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)t63))
    {
        eax = t63;
        edx = t64;
        ebp = (uint32_t)ebp + 1u;
        goto L_101cf2f3;
    }
L_101cf33b:;
E_101cf33b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef FurnitureLocatedInfo_DispAvailableGrid_shared_step
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LinkFurnitures_step_CanHang(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) YkMyroom_LinkFurnitures_step_CanHang(((a0) == 0x101cf125u ? 1u : (a0) == 0x101cf13bu ? 2u : (a0) == 0x101cf14fu ? 3u : (a0) == 0x101cf15fu ? 4u : (a0) == 0x101cf164u ? 5u : (a0) == 0x101cf177u ? 6u : (a0) == 0x101cf181u ? 7u : (a0) == 0x101cf1a3u ? 8u : (a0) == 0x101cf1b3u ? 9u : (a0) == 0x101cf1cau ? 10u : (a0) == 0x101cf1ddu ? 11u : (a0) == 0x101cf1ebu ? 12u : (a0) == 0x101cf1f9u ? 13u : (a0) == 0x101cf204u ? 14u : (a0) == 0x101cf217u ? 15u : (a0) == 0x101cf227u ? 16u : (a0) == 0x101cf23eu ? 17u : (a0) == 0x101cf251u ? 18u : (a0) == 0x101cf25fu ? 19u : (a0) == 0x101cf26du ? 20u : (a0) == 0x101cf298u ? 21u : (a0) == 0x101cf2a2u ? 22u : (a0) == 0x101cf2adu ? 23u : (a0) == 0x101cf2deu ? 24u : (a0) == 0x101cf2e6u ? 25u : (a0) == 0x101cf2f3u ? 26u : (a0) == 0x101cf300u ? 27u : (a0) == 0x101cf32fu ? 28u : (a0) == 0x101cf33bu ? 29u : 0u), (struct o_101cf110_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101cf110_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
