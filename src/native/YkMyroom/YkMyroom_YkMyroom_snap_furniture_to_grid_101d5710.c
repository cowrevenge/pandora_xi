/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5710 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_snap_furniture_to_grid_101d5710.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_store_members_indirect_101ce0e0.h"
#include "YkMyroom_wraps_GetXSize_101ceb90.h"
#include "YkMyroom_wraps_GetZSize_101cebb0.h"

/* not converted yet: YkMyroom_YkMyroom_find_furniture_by_actor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#ifdef XI_STACK
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkMyroom_YkMyroom_find_furniture_by_actor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, ...) (YkMyroom_YkMyroom_find_furniture_by_actor)(__VA_ARGS__)
#endif
uintptr_t YkMyroom_YkMyroom_snap_furniture_to_grid(uint32_t pnx_entry, struct o_101d5710_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, struct o_101d5710_1 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10014390_v713 l_48;
    struct o_10014390_v713 l_44;
    struct o_10014390_v713 l_40;
    struct o_10014390_v713 l_3c;
    struct o_10010020_4 l_38;
    struct o_10014390_v713 l_34;
    struct o_10014390_v713 l_30;
    float l_2c;
    float l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    uintptr_t l_4;
    struct o_10004eb0_0 a_c;
    a_c.f_0 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d22;
    double d24;
    double d25;
    double d26;
    double d27;
    double d31;
    double d32;
    double d35;
    double d36;
    double d4;
    double d48;
    double d51;
    double d60;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d91;
    double d92;
    double d94;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    double loc_34_f;
    double loc_3c_f;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t23;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10014390_v530 *t47;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t61;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t93;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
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
            goto E_101d575e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d5770;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d577c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_24 = l_24.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d5784;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d578f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d57a9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_34_f = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_101d57b5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57c3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57d3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57e2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57ec;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57f3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d57fe;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5806;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5812;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d581c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5832;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5839;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40_f = l_40.f_0;
            goto E_101d5845;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5871;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d58a6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d58b4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d58c2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d58d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d58e1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44_f = l_44.f_0;
            goto E_101d58eb;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5904;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5916;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d591e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5928;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d592d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5937;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d593c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5944;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5948;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d594f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5953;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5958;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5960;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d596a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d597e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5991;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5997;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d599e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d59a2;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d59ae;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d59b8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d59ca;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d59d1;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d59df;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d59ed;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d59f7;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d59ff;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a03;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a0b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5a20;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5a22;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5a37;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5a39;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a4e;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a63;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a67;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a7e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a84;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5a99;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5aaa;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5ab0;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5ab6;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5ac9;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5ad1;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5ad9;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5ae8;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5afd;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5aff;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5b14;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5b16;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b25;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b36;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b3a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b51;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b53;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b5f;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b72;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5b7a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5b82;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5b91;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5ba6;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5ba8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5bbd;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101d5bbf;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5bcc;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_101d5bed;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_8 = l_8.f_0;
            goto E_101d5bf9;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5c00;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5c04;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101d5c13;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c1f;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c34;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c54;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5c69;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101d5c6b;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c78;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c80;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c84;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c88;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c8f;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5c9d;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_40_f = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_101d5ca0;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    t1 = arg_0x4;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)self;
    l_c.f_0 = 0u;
    *(uint32_t *)&l_28 = 0x4e6e6b28u;
    *(uint32_t *)&l_2c = 0x4e6e6b28u;
    l_1c = 0u;
    l_38.f_0 = 0u;
    *(uint32_t *)&l_48.f_0 = 0u;
    *(uint32_t *)&l_44.f_0 = 0u;
    if (g_10480af0.a_0[(uint16_t)t1] == 0)
    {
        eax = t1;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
    eax = t1;
    ecx = g_10480af0.a_0[(uint16_t)t1];
E_101d575e:;
    t2 = ((struct o_1005e540_0 *)ecx)->f_a0;
    l_24.f_0 = t2;
    if (((struct o_1005e540_0 *)ecx)->f_a0 == 0u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
    edi = t2;
    loc_24 = t2;
E_101d5770:;
    if (arg_0x8 != 0)
    {
        ecx = arg_0x8;
        edx = arg_0xc;
        goto L_101d5784;
    }
    ecx = arg_0x8;
    edx = arg_0xc;
E_101d577c:;
    if (edx == 0)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
L_101d5784:;
E_101d5784:;
    l_8.f_0 = edi;
    if (self->f_24 != 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_24;
        loc_8 = edi;
    E_101d57a9:;
        d4 = (double)((float)((double)((int32_t)arg_0x8)));
        l_34.f_0 = (float)((float)d4);
        loc_34_f = d4;
        x0 = (double)((int32_t)arg_0xc);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_24;
        loc_8 = edi;
    E_101d578f:;
        arg_0x8 = -(uint32_t)ecx;
        t3 = (uint32_t)arg_0x8;
        arg_0x8 = -(uint32_t)edx;
        l_34.f_0 = (float)((float)((double)((float)((double)((int32_t)t3)))));
        loc_34_f = (double)((float)((double)((int32_t)t3)));
        x0 = (double)((int32_t)((uint32_t)arg_0x8));
    }
E_101d57b5:;
    l_30.f_0 = (float)((float)((double)((float)x0)));
    *out_eax = eax;
    t5 = XI_CALL_AT(-88, (uintptr_t)(*((struct o_10014390_v530 **)edi))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    eax = t5;
E_101d57c3:;
    t6 = *((uintptr_t *)eax);
    t7 = *((uintptr_t *)edi);
    arg_0x4 = t6;
    *out_eax = t6;
    *out_edx = t7;
    t8 = XI_CALL_AT(-88, (uintptr_t)((struct o_10014390_v530 *)t7)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101d57d3:;
    l_5c.f_0 = edi;
    t10 = *(uint32_t *)&((struct o_1000be50_v31 *)eax)->f_8;
    *(uint32_t *)&l_40.f_0 = t10;
    *out_eax = t10;
    *out_edx = edx;
    t11 = YkMyroom_YkMyroom_find_furniture_by_actor(-96, (uintptr_t)self, edi, (*out_edx), out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101d57e2:;
    if (eax == 0)
    {
        loc_44_f = (double)l_44.f_0;
        goto L_101d58eb;
    }
    esi = eax;
E_101d57ec:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (YkFurniture_GetY((struct o_101cead0_0 *)((struct o_101cf0a0_6 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_101d57f3:;
    l_1c = eax;
    *out_eax = eax;
    *out_edx = edx;
    t15 = YkFurniture_CanHang(((struct x_YkFurniture *)esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101d57fe:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101d58c2;
    }
E_101d5806:;
    l_5c.f_0 = (uintptr_t)(&a_c);
    *out_eax = eax;
    t17 = YkFurniture_store_members_indirect((struct o_1000fe50_1 *)((struct o_1003f440_13 *)esi), (struct o_10004ed0_0 *)(&a_c), out_ecx);
    eax = t17;
E_101d5812:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t18 = *((uintptr_t *)edi);
    t19 = XI_CALL_AT(-88, (uintptr_t)((struct o_10014390_v530 *)t18)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101d581c:;
    t21 = arg_0xc;
    d22 = (double)((struct o_100277c0_0 *)eax)->f_4;
    arg_0x8 = xi_as_u32((float)((float)(-d22)));
    if ((uint32_t)t21 > 3u)
    {
        eax = t21;
        loc_44_f = (double)l_44.f_0;
        goto L_101d58eb;
    }
    eax = t21;
E_101d5832:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101d5839;
        case 2:
            goto L_101d5871;
        case 1:
            goto L_101d58a6;
        case 3:
            goto L_101d58b4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d5839:;
E_101d5839:;
    d27 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)l_40.f_0));
    l_40.f_0 = (float)((float)((double)((float)d27)));
    loc_40_f = (double)((float)d27);
L_101d5845:;
E_101d5845:;
    *(uint32_t *)&l_48.f_0 = 0u;
    *(uint32_t *)&l_44.f_0 = 0u;
    l_14 = 0u;
    l_10 = (uintptr_t)(&self->f_4c);
    l_18 = 0u;
    ebx = (uintptr_t)(&self->f_4c);
    ebp = (uintptr_t)self;
    loc_48 = 0u;
    loc_14 = 0u;
    loc_10 = (uintptr_t)(&self->f_4c);
    loc_18 = 0u;
    loc_c = l_c.f_0;
    loc_2c = *(uint32_t *)&l_2c;
L_101d591e:;
E_101d591e:;
    if (((struct o_100013c0_t3 *)ebx)->f_0 == 0u)
    {
        goto L_101d5c1f;
    }
    ecx = ((struct o_100013c0_t3 *)ebx)->f_0;
E_101d5928:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t37 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101d592d:;
    if (eax == 0)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    esi = eax;
E_101d5937:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t40 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101d593c:;
    if (eax == 0)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
L_101d5944:;
E_101d5944:;
    if (eax == esi)
    {
        goto L_101d5958;
    }
E_101d5948:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t42 = (XiActor_GetNext((struct o_10085270_0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_101d594f:;
    if (eax != 0)
    {
        goto L_101d5944;
    }
E_101d5953:;
    loc_48 = *(uint32_t *)&l_48.f_0;
    loc_14 = l_14;
    loc_10 = l_10;
    loc_18 = l_18;
    loc_40_f = (double)l_40.f_0;
    loc_c = l_c.f_0;
    loc_2c = *(uint32_t *)&l_2c;
L_101d5c1f:;
E_101d5c1f:;
    l_18 = (uint32_t)(loc_18 + 1u);
    if (((int32_t)(loc_18 + 1u)) < 81)
    {
        eax = loc_18 + 1u;
        ebx = (uint32_t)ebx + 4u;
        loc_18 = loc_18 + 1u;
        goto L_101d5916;
    }
E_101d5c34:;
    l_14 = (uint32_t)(loc_14 + 1u);
    l_10 = (uint32_t)((uint32_t)loc_10 + 0x144u);
    if (((int32_t)(loc_14 + 1u)) < 2)
    {
        eax = loc_14 + 1u;
        ebx = (uint32_t)loc_10 + 0x144u;
        loc_14 = loc_14 + 1u;
        loc_10 = (uint32_t)loc_10 + 0x144u;
        goto L_101d5904;
    }
    eax = loc_14 + 1u;
E_101d5c54:;
    d94 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2c) - ((double)l_28));
    if (!(d94 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d94, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d94;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d94, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d94;
    E_101d5c69:;
        x0 = -x0;
    }
E_101d5c6b:;
    if (!(x0 < ((double)g_1032a378)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, in_fswx));
        goto L_101d5c80;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, in_fswx));
E_101d5c78:;
    if (loc_c != 0)
    {
        esi = loc_c;
        goto L_101d5c88;
    }
L_101d5c80:;
E_101d5c80:;
    esi = l_8.f_0;
L_101d5c84:;
E_101d5c84:;
    if (esi == 0)
    {
        goto L_101d5c9d;
    }
L_101d5c88:;
E_101d5c88:;
    if (((struct o_101d5710_v918 *)esi)->f_70 == 0)
    {
        eax = ((struct o_101d5710_v918 *)esi)->f_70;
        goto L_101d5c9d;
    }
    eax = ((struct o_101d5710_v918 *)esi)->f_70;
E_101d5c8f:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffff0000u) | ((struct o_1008e130_0 *)eax)->f_74;
L_101d5871:;
E_101d5871:;
    d26 = xi_fr(pnx_fcw, ((double)l_40.f_0) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    *(uint32_t *)&l_48.f_0 = 0u;
    *(uint32_t *)&l_44.f_0 = 0u;
    l_14 = 0u;
    l_10 = (uintptr_t)(&self->f_4c);
    l_18 = 0u;
    l_40.f_0 = (float)((float)((double)((float)d26)));
    ebx = (uintptr_t)(&self->f_4c);
    ebp = (uintptr_t)self;
    loc_48 = 0u;
    loc_14 = 0u;
    loc_10 = (uintptr_t)(&self->f_4c);
    loc_18 = 0u;
    loc_40_f = (double)((float)d26);
    loc_c = l_c.f_0;
    loc_2c = *(uint32_t *)&l_2c;
    goto L_101d591e;
L_101d58a6:;
E_101d58a6:;
    d25 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    arg_0x4 = xi_as_u32((float)((float)d25));
    loc_40_f = (double)l_40.f_0;
    goto L_101d5845;
L_101d58b4:;
E_101d58b4:;
    d24 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x4 = xi_as_u32((float)((float)d24));
    loc_40_f = (double)l_40.f_0;
    goto L_101d5845;
L_101d58c2:;
E_101d58c2:;
    t28 = ((struct o_101d5710_v928 *)esi)->f_6c;
    l_38.f_0 = t28;
    *out_eax = t28;
    *out_edx = edx;
    t29 = YkMyroom_wraps_GetXSize((uintptr_t)((struct o_101d5710_v928 *)esi), pnx_st, pnx_top, pnx_fcw);
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    eax = t29;
    edx = t30;
    x0 = d31;
E_101d58d0:;
    d32 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
    l_48.f_0 = (float)((float)((double)((float)d32)));
    *out_eax = eax;
    *out_edx = edx;
    t33 = YkMyroom_wraps_GetZSize((uintptr_t)((struct o_101d2b10_v217 *)esi), pnx_st, pnx_top, pnx_fcw);
    t34 = (*out_edx);
    d35 = xi_fpop(pnx_st, pnx_top);
    eax = t33;
    edx = t34;
    x0 = d35;
E_101d58e1:;
    d36 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
    l_44.f_0 = (float)((float)((double)((float)d36)));
    loc_44_f = (double)((float)d36);
L_101d58eb:;
E_101d58eb:;
    l_14 = 0u;
    l_10 = (uintptr_t)(&self->f_4c);
    l_18 = 0u;
    ebx = (uintptr_t)(&self->f_4c);
    ebp = (uintptr_t)self;
    loc_48 = *(uint32_t *)&l_48.f_0;
    loc_14 = 0u;
    loc_10 = (uintptr_t)(&self->f_4c);
    loc_18 = 0u;
    loc_40_f = (double)l_40.f_0;
    loc_c = l_c.f_0;
    loc_2c = *(uint32_t *)&l_2c;
    goto L_101d591e;
L_101d5904:;
E_101d5904:;
    l_18 = 0u;
    ebp = l_20.f_0;
    edi = l_24.f_0;
    loc_18 = 0u;
    goto L_101d591e;
L_101d5916:;
E_101d5916:;
    ebp = l_20.f_0;
    edi = l_24.f_0;
    goto L_101d591e;
L_101d5958:;
E_101d5958:;
    if (esi == edi)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
E_101d5960:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)esi);
    t44 = *((uintptr_t *)esi);
    t45 = XI_CALL_AT(-88, (uintptr_t)((struct o_10014390_v530 *)t44)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101d596a:;
    t47 = *((struct o_10014390_v530 **)esi);
    d48 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)eax)->f_0) - ((double)xi_as_f32((uint32_t)arg_0x4)));
    arg_0xc = xi_as_u32((float)((float)d48));
    *out_eax = (uintptr_t)t47;
    *out_edx = edx;
    t49 = XI_CALL_AT(-88, (uintptr_t)t47->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101d597e:;
    d51 = xi_fr(pnx_fcw, ((double)((struct o_1000be50_v31 *)eax)->f_8) - ((double)l_40.f_0));
    l_5c.f_0 = esi;
    arg_0x8 = xi_as_u32((float)((float)d51));
    *out_eax = (uintptr_t)((struct o_1000be50_v31 *)eax);
    *out_edx = edx;
    t52 = YkMyroom_YkMyroom_find_furniture_by_actor(-96, ebp, esi, (*out_edx), out_edx);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_101d5991:;
    if (eax == 0)
    {
        goto L_101d5a03;
    }
    edi = eax;
E_101d5997:;
    *out_eax = eax;
    *out_edx = edx;
    t54 = YkFurniture_CanHang(((struct x_YkFurniture *)edi));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_101d599e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101d5a03;
    }
E_101d59a2:;
    l_5c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t56 = YkFurniture_store_members_indirect((struct o_1000fe50_1 *)((struct o_1003f440_13 *)edi), (struct o_10004ed0_0 *)(&l_4), out_ecx);
    eax = t56;
E_101d59ae:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)esi);
    t57 = *((uintptr_t *)esi);
    t58 = XI_CALL_AT(-88, (uintptr_t)((struct o_10014390_v530 *)t57)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_101d59b8:;
    d60 = (double)((float)(-((double)((struct o_100277c0_0 *)eax)->f_4)));
    l_3c.f_0 = (float)((float)d60);
    if ((uint32_t)l_4 > 3u)
    {
        goto L_101d5a03;
    }
    eax = l_4;
    loc_3c_f = d60;
E_101d59ca:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101d59d1;
        case 2:
            goto L_101d59df;
        case 1:
            goto L_101d59ed;
        case 3:
            goto L_101d59f7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d59d1:;
E_101d59d1:;
    d63 = xi_fr(pnx_fcw, loc_3c_f + ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d63));
L_101d5a03:;
E_101d5a03:;
    if (l_1c != 0)
    {
        eax = l_1c;
        goto L_101d5a4e;
    }
    eax = l_1c;
E_101d5a0b:;
    d64 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (!(d64 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d64, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d64, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    E_101d5a20:;
        x0 = -x0;
    }
E_101d5a22:;
    d65 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d65 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    E_101d5a37:;
        x1 = -x1;
    }
E_101d5a39:;
    d66 = xi_fr(pnx_fcw, x1 + x0);
    if (d66 < ((double)g_1032a378))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_1032a378, (*pnx_top), 1u, in_fswx));
        goto L_101d5c84;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_1032a378, (*pnx_top), 1u, in_fswx));
L_101d5a4e:;
E_101d5a4e:;
    d67 = (double)l_34.f_0;
    if (!(d67 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ecx = l_38.f_0;
        goto L_101d5ab6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ecx = l_38.f_0;
E_101d5a63:;
    if (ecx == 0)
    {
        goto L_101d5a84;
    }
E_101d5a67:;
    d68 = (double)xi_as_f32((uint32_t)arg_0xc);
    if ((xi_fsw(d68, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = xi_fsw(d68, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
E_101d5a7e:;
    x0 = (double)xi_as_f32((uint32_t)arg_0xc);
L_101d5afd:;
E_101d5afd:;
    x0 = -x0;
L_101d5aff:;
E_101d5aff:;
    d75 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d75 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d75, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d75, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    E_101d5b14:;
        x1 = -x1;
    }
E_101d5b16:;
    if (x0 < x1)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx));
L_101d5b25:;
E_101d5b25:;
    d76 = (double)l_30.f_0;
    if (!(d76 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d76, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_101d5b5f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d76, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_101d5b36:;
    if (ecx == 0)
    {
        goto L_101d5b53;
    }
E_101d5b3a:;
    d77 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d77, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = xi_fsw(d77, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
E_101d5b51:;
L_101d5b91:;
E_101d5b91:;
    d82 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (!(d82 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d82, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d82, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    E_101d5ba6:;
        x0 = -x0;
    }
E_101d5ba8:;
    d83 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d83 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x1 = (double)xi_as_f32((uint32_t)arg_0x8);
    E_101d5bbd:;
        x1 = -x1;
    }
E_101d5bbf:;
    if ((xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101d5bcc:;
E_101d5bcc:;
    d84 = (double)xi_as_f32((uint32_t)arg_0x8);
    d85 = (double)xi_as_f32((uint32_t)arg_0xc);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85))));
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85));
    d87 = (double)l_28;
    if (!(d86 < d87))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, in_fswx));
        loc_8 = l_8.f_0;
        loc_28 = *(uint32_t *)&l_28;
    }
    else
    {
    E_101d5bed:;
        l_8.f_0 = esi;
        t88 = arg_0x8;
        *(uint32_t *)&l_28 = (uint32_t)t88;
        eax = t88;
        loc_8 = esi;
        loc_28 = (uint32_t)t88;
    }
E_101d5bf9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t89 = (YkFurniture_GetY((struct o_101cead0_0 *)(*((struct o_101cf0a0_6 **)ebx)), &pnx_callee_eax), pnx_callee_eax);
    }
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_101d5c00:;
    if (eax != 0)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
    }
    else
    {
    E_101d5c04:;
        d91 = (double)xi_as_f32((uint32_t)arg_0x8);
        d92 = (double)l_2c;
        if (!(d91 < d92))
        {
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_18 = l_18;
            loc_40_f = (double)l_40.f_0;
            loc_c = l_c.f_0;
            loc_2c = *(uint32_t *)&l_2c;
        }
        else
        {
        E_101d5c13:;
            l_c.f_0 = esi;
            t93 = arg_0x8;
            *(uint32_t *)&l_2c = (uint32_t)t93;
            loc_48 = *(uint32_t *)&l_48.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_18 = l_18;
            loc_40_f = (double)l_40.f_0;
            loc_c = esi;
            loc_2c = t93;
        }
    }
    goto L_101d5c1f;
L_101d59df:;
E_101d59df:;
    d62 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - loc_3c_f);
    arg_0x8 = xi_as_u32((float)((float)d62));
    goto L_101d5a03;
L_101d59ed:;
E_101d59ed:;
    x0 = xi_fr(pnx_fcw, loc_3c_f + ((double)xi_as_f32((uint32_t)arg_0xc)));
L_101d59ff:;
E_101d59ff:;
    arg_0xc = xi_as_u32((float)((float)x0));
    goto L_101d5a03;
L_101d59f7:;
E_101d59f7:;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) - loc_3c_f);
    goto L_101d59ff;
L_101d5a84:;
E_101d5a84:;
    d69 = -((double)l_48.f_0);
    d70 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (d69 <= d70)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d69, d70, (*pnx_top), 0u, in_fswx));
E_101d5a99:;
    d71 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (!(d71 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_101d5ab0;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_101d5aaa:;
    x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    goto L_101d5afd;
L_101d5ab0:;
E_101d5ab0:;
    x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    goto L_101d5aff;
L_101d5ab6:;
E_101d5ab6:;
    d72 = (double)l_34.f_0;
    if ((xi_fsw(d72, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d72, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101d5b25;
    }
    eax = xi_fsw(d72, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101d5ac9:;
    if (ecx == 0)
    {
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
        goto L_101d5ad9;
    }
    x0 = (double)xi_as_f32((uint32_t)arg_0xc);
E_101d5ad1:;
    if (x0 <= ((double)g_103295d8))
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
L_101d5ae8:;
E_101d5ae8:;
    d74 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (!(d74 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)xi_as_f32((uint32_t)arg_0xc);
        goto L_101d5aff;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    x0 = (double)xi_as_f32((uint32_t)arg_0xc);
    goto L_101d5afd;
L_101d5ad9:;
E_101d5ad9:;
    d73 = (double)l_48.f_0;
    if (x0 <= d73)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d73, (*pnx_top), 0u, in_fswx));
    goto L_101d5ae8;
L_101d5b53:;
E_101d5b53:;
    d78 = -((double)l_44.f_0);
    d79 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (d78 <= d79)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d78, d79, (*pnx_top), 0u, in_fswx));
    goto L_101d5b91;
L_101d5b5f:;
E_101d5b5f:;
    d80 = (double)l_30.f_0;
    if ((xi_fsw(d80, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d80, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101d5bcc;
    }
    eax = xi_fsw(d80, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101d5b72:;
    if (ecx == 0)
    {
        x0 = (double)xi_as_f32((uint32_t)arg_0x8);
        goto L_101d5b82;
    }
    x0 = (double)xi_as_f32((uint32_t)arg_0x8);
E_101d5b7a:;
    if (x0 <= ((double)g_103295d8))
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    goto L_101d5b91;
L_101d5b82:;
E_101d5b82:;
    d81 = (double)l_44.f_0;
    if (x0 <= d81)
    {
        loc_48 = *(uint32_t *)&l_48.f_0;
        loc_14 = l_14;
        loc_10 = l_10;
        loc_18 = l_18;
        loc_40_f = (double)l_40.f_0;
        loc_c = l_c.f_0;
        loc_2c = *(uint32_t *)&l_2c;
        goto L_101d5c1f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d81, (*pnx_top), 0u, in_fswx));
    goto L_101d5b91;
L_101d5c9d:;
E_101d5c9d:;
    eax = (uint32_t)eax & 0xffff0000u;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
L_101d5ca0:;
E_101d5ca0:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return eax;
}

#undef YkMyroom_YkMyroom_find_furniture_by_actor
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_snap_furniture_to_grid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a11) YkMyroom_YkMyroom_snap_furniture_to_grid(((a0) == 0x101d575eu ? 1u : (a0) == 0x101d5770u ? 2u : (a0) == 0x101d577cu ? 3u : (a0) == 0x101d5784u ? 4u : (a0) == 0x101d578fu ? 5u : (a0) == 0x101d57a9u ? 6u : (a0) == 0x101d57b5u ? 7u : (a0) == 0x101d57c3u ? 8u : (a0) == 0x101d57d3u ? 9u : (a0) == 0x101d57e2u ? 10u : (a0) == 0x101d57ecu ? 11u : (a0) == 0x101d57f3u ? 12u : (a0) == 0x101d57feu ? 13u : (a0) == 0x101d5806u ? 14u : (a0) == 0x101d5812u ? 15u : (a0) == 0x101d581cu ? 16u : (a0) == 0x101d5832u ? 17u : (a0) == 0x101d5839u ? 18u : (a0) == 0x101d5845u ? 19u : (a0) == 0x101d5871u ? 20u : (a0) == 0x101d58a6u ? 21u : (a0) == 0x101d58b4u ? 22u : (a0) == 0x101d58c2u ? 23u : (a0) == 0x101d58d0u ? 24u : (a0) == 0x101d58e1u ? 25u : (a0) == 0x101d58ebu ? 26u : (a0) == 0x101d5904u ? 27u : (a0) == 0x101d5916u ? 28u : (a0) == 0x101d591eu ? 29u : (a0) == 0x101d5928u ? 30u : (a0) == 0x101d592du ? 31u : (a0) == 0x101d5937u ? 32u : (a0) == 0x101d593cu ? 33u : (a0) == 0x101d5944u ? 34u : (a0) == 0x101d5948u ? 35u : (a0) == 0x101d594fu ? 36u : (a0) == 0x101d5953u ? 37u : (a0) == 0x101d5958u ? 38u : (a0) == 0x101d5960u ? 39u : (a0) == 0x101d596au ? 40u : (a0) == 0x101d597eu ? 41u : (a0) == 0x101d5991u ? 42u : (a0) == 0x101d5997u ? 43u : (a0) == 0x101d599eu ? 44u : (a0) == 0x101d59a2u ? 45u : (a0) == 0x101d59aeu ? 46u : (a0) == 0x101d59b8u ? 47u : (a0) == 0x101d59cau ? 48u : (a0) == 0x101d59d1u ? 49u : (a0) == 0x101d59dfu ? 50u : (a0) == 0x101d59edu ? 51u : (a0) == 0x101d59f7u ? 52u : (a0) == 0x101d59ffu ? 53u : (a0) == 0x101d5a03u ? 54u : (a0) == 0x101d5a0bu ? 55u : (a0) == 0x101d5a20u ? 56u : (a0) == 0x101d5a22u ? 57u : (a0) == 0x101d5a37u ? 58u : (a0) == 0x101d5a39u ? 59u : (a0) == 0x101d5a4eu ? 60u : (a0) == 0x101d5a63u ? 61u : (a0) == 0x101d5a67u ? 62u : (a0) == 0x101d5a7eu ? 63u : (a0) == 0x101d5a84u ? 64u : (a0) == 0x101d5a99u ? 65u : (a0) == 0x101d5aaau ? 66u : (a0) == 0x101d5ab0u ? 67u : (a0) == 0x101d5ab6u ? 68u : (a0) == 0x101d5ac9u ? 69u : (a0) == 0x101d5ad1u ? 70u : (a0) == 0x101d5ad9u ? 71u : (a0) == 0x101d5ae8u ? 72u : (a0) == 0x101d5afdu ? 73u : (a0) == 0x101d5affu ? 74u : (a0) == 0x101d5b14u ? 75u : (a0) == 0x101d5b16u ? 76u : (a0) == 0x101d5b25u ? 77u : (a0) == 0x101d5b36u ? 78u : (a0) == 0x101d5b3au ? 79u : (a0) == 0x101d5b51u ? 80u : (a0) == 0x101d5b53u ? 81u : (a0) == 0x101d5b5fu ? 82u : (a0) == 0x101d5b72u ? 83u : (a0) == 0x101d5b7au ? 84u : (a0) == 0x101d5b82u ? 85u : (a0) == 0x101d5b91u ? 86u : (a0) == 0x101d5ba6u ? 87u : (a0) == 0x101d5ba8u ? 88u : (a0) == 0x101d5bbdu ? 89u : (a0) == 0x101d5bbfu ? 90u : (a0) == 0x101d5bccu ? 91u : (a0) == 0x101d5bedu ? 92u : (a0) == 0x101d5bf9u ? 93u : (a0) == 0x101d5c00u ? 94u : (a0) == 0x101d5c04u ? 95u : (a0) == 0x101d5c13u ? 96u : (a0) == 0x101d5c1fu ? 97u : (a0) == 0x101d5c34u ? 98u : (a0) == 0x101d5c54u ? 99u : (a0) == 0x101d5c69u ? 100u : (a0) == 0x101d5c6bu ? 101u : (a0) == 0x101d5c78u ? 102u : (a0) == 0x101d5c80u ? 103u : (a0) == 0x101d5c84u ? 104u : (a0) == 0x101d5c88u ? 105u : (a0) == 0x101d5c8fu ? 106u : (a0) == 0x101d5c9du ? 107u : (a0) == 0x101d5ca0u ? 108u : 0u), (struct o_101d5710_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_101d5710_1 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
