/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063c80 */
#define XI_TYPED
#include "YmElem_ForEachInstance_10063c80.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "YmElem_ForEachInstance_inner_step_1006bc80.h"
#include "YmElem_ForEachInstance_shared_step_1006bc10.h"
#include "YmSpline_CalcTable_10063b50.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmElem_ForEachInstance(uint32_t pnx_entry, struct o_10063c80_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10063c80_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2676)))
#define l_a70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2672)))
#define l_a6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2668)))
#define l_a68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2664)))
#define l_a64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2660)))
#define l_a60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2656)))
#define l_a5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2652)))
#define l_a58 (*(float *)(uintptr_t)(xi_my + (-2648)))
#define l_a54 (*(float *)(uintptr_t)(xi_my + (-2644)))
#define l_a50 (*(float *)(uintptr_t)(xi_my + (-2640)))
#define l_a4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2636)))
#define l_a48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2632)))
#define l_a44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2628)))
#define l_a40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2624)))
#define l_a3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2620)))
#define l_a38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2616)))
#define l_a34 (*(uint32_t *)(uintptr_t)(xi_my + (-2612)))
#define l_a30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2608)))
#define l_a2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2604)))
#define l_a28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2600)))
#define l_a24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2596)))
#define l_a20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2592)))
#define l_a1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2588)))
#define l_a18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2584)))
#define l_a14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2580)))
#define l_a10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2576)))
#define l_a0c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2572)))
#define l_a08 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2568)))
#define l_a04 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2564)))
#define l_a00 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2560)))
#define l_9f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2548)))
#define l_9f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2544)))
#define l_9e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2532)))
#define l_9d8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2520)))
#define l_9cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-2508)))
#define l_9c8 (*(struct o_n21943 *)(uintptr_t)(xi_my + (-2504)))
#else
    struct o_10005a40_v6732 l_a74;
    struct o_10005a40_v6732 l_a70;
    struct o_100013c0_t3 l_a6c;
    struct o_10005a40_v6732 l_a68;
    struct o_10005a40_v6732 l_a64;
    struct o_10005a40_v6146 l_a60;
    struct o_100013c0_t3 l_a5c;
    float l_a58;
    float l_a54;
    float l_a50;
    struct o_10005a40_v6653 l_a4c;
    struct o_10005a40_v6653 l_a48;
    struct o_10005a40_v6653 l_a44;
    struct o_10005a40_v6146 l_a40;
    struct o_10005a40_v6653 l_a3c;
    struct o_10005a40_v6146 l_a38;
    uint32_t l_a34;
    struct o_10005a40_v6732 l_a30;
    struct o_10005a40_v6732 l_a2c;
    struct o_10005a40_v6653 l_a28;
    struct o_10005a40_v6653 l_a24;
    struct o_10005a40_v6653 l_a20;
    struct o_10005a40_v6653 l_a1c;
    struct o_10005a40_v6653 l_a18;
    struct o_10005a40_v6653 l_a14;
    struct o_100013c0_t3 l_a10;
    struct o_100013c0_t3 l_a0c;
    struct o_100013c0_t3 l_a08;
    struct o_10005a40_v6653 l_a04;
    struct o_10005a40_v6653 l_a00;
    struct o_10005a40_v6653 l_9f4;
    struct o_10005a40_v6653 l_9f0;
    struct o_10005a40_v6653 l_9e4;
    struct o_10005a40_v6653 l_9d8;
    struct o_10005a40_v6653 l_9cc;
    struct o_n21943 l_9c8;
#endif
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d53;
    double d54;
    double d55;
    double d58;
    double d59;
    double d60;
    double d63;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_a14_f;
    double loc_a18_f;
    double loc_a1c_f;
    double loc_a20_f;
    double loc_a24_f;
    double loc_a28_f;
    uintptr_t loc_a2c;
    uint32_t loc_a34;
    uintptr_t loc_a38;
    double loc_a3c_f;
    uintptr_t loc_a40;
    uint32_t loc_a44;
    double loc_a48_f;
    double loc_a4c_f;
    uintptr_t loc_a50;
    uintptr_t loc_a60;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = *(uint32_t *)&l_a50;
            *out_ebx = *(uint32_t *)&l_a50;
            goto E_10063c93;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10063c80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = *(uint32_t *)&l_a50;
            *out_ebx = *(uint32_t *)&l_a50;
            goto E_10063c98;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10063c9d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10063ca3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10063cb7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_a40 = l_a40.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10063cc5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_a50 = *(uint32_t *)&l_a50;
            goto E_10063cca;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_a50 = *(uint32_t *)&l_a50;
            loc_a38 = l_a38.f_0;
            goto E_10063cd2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_a50 = *(uint32_t *)&l_a50;
            loc_a38 = l_a38.f_0;
            goto E_10063cde;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10063d25;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063d30;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063d3e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063d44;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063d69;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063d94;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10063da3;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            goto E_10063da7;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063de1;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063de6;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063df6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063e05;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063e09;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a4c_f = l_a4c.f_0;
            loc_a48_f = l_a48.f_0;
            loc_a44 = *(uint32_t *)&l_a44.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            loc_a1c_f = l_a1c.f_0;
            loc_a18_f = l_a18.f_0;
            loc_a14_f = l_a14.f_0;
            goto E_10063ef8;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a4c_f = l_a4c.f_0;
            loc_a48_f = l_a48.f_0;
            loc_a44 = *(uint32_t *)&l_a44.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            loc_a1c_f = l_a1c.f_0;
            loc_a18_f = l_a18.f_0;
            loc_a14_f = l_a14.f_0;
            goto E_10063eff;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a4c_f = l_a4c.f_0;
            loc_a48_f = l_a48.f_0;
            loc_a44 = *(uint32_t *)&l_a44.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            loc_a1c_f = l_a1c.f_0;
            loc_a18_f = l_a18.f_0;
            loc_a14_f = l_a14.f_0;
            goto E_10063f09;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10063f15;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a4c_f = l_a4c.f_0;
            loc_a48_f = l_a48.f_0;
            loc_a44 = *(uint32_t *)&l_a44.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            loc_a1c_f = l_a1c.f_0;
            loc_a18_f = l_a18.f_0;
            loc_a14_f = l_a14.f_0;
            goto E_10063f23;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10063f28;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a4c_f = l_a4c.f_0;
            loc_a48_f = l_a48.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            loc_a1c_f = l_a1c.f_0;
            loc_a18_f = l_a18.f_0;
            loc_a14_f = l_a14.f_0;
            goto E_10063f48;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10063f5e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10063f97;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a40 = l_a40.f_0;
            goto E_10063fa9;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10063c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a60 = l_a60.f_0;
            loc_a40 = l_a40.f_0;
            loc_a3c_f = l_a3c.f_0;
            loc_a34 = l_a34;
            loc_a2c = l_a2c.f_0;
            loc_a28_f = l_a28.f_0;
            loc_a24_f = l_a24.f_0;
            loc_a20_f = l_a20.f_0;
            goto E_10063fad;
        default:
            break;
    }
    *(uint32_t *)&l_a50 = (uint32_t)in_ebx;
    if (((int16_t)self->f_44_2) >= 20)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_44_2;
    E_10063c98:;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (uint32_t)CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = d4;
    E_10063c9d:;
        t5 = self->f_46_1;
        if (!(t5 & 1u))
        {
        E_10063cb7:;
            t7 = (uint32_t)((int16_t)self->f_44_2);
            l_a40.f_0 = t7;
            edx = t7;
            x0 = (double)((int32_t)t7);
        }
        else
        {
        E_10063ca3:;
            t6 = (uint32_t)((int16_t)self->f_44_2);
            l_a40.f_0 = t6;
            ecx = t6;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((int32_t)t6))) * ((double)g_10329a08));
        }
    E_10063cc5:;
        xi_fpush(pnx_st, pnx_top, x0);
        t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t8;
        loc_a50 = *(uint32_t *)&l_a50;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_44_2;
    E_10063c93:;
        eax = (uint32_t)((int16_t)eax);
        loc_a50 = in_ebx;
    }
E_10063cca:;
    l_a38.f_0 = eax;
    if (eax != 0)
    {
        loc_a38 = eax;
        goto L_10063cde;
    }
E_10063cd2:;
    *out_ebx = loc_a50;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10063cde:;
E_10063cde:;
    ((struct o_100013c0_t3 *)&l_9c8.p_9c0)->f_0 = 0x271u;
    *(uint32_t *)&l_a54 = (uint32_t)in_ebp;
    *(uint32_t *)&l_a58 = (uint32_t)in_esi;
    l_a5c.f_0 = in_edi;
    t9 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t10 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t9;
    l_a60.f_0 = t10;
    t11 = g_1047bfa8;
    esi = g_1047bfa8 + 0xb90u;
    edi = t10;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t12 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-2652, (uintptr_t)((struct o_100364e0_v203 *)t12)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)l_a60.f_0);
    t13 = (*out_edx);
    edx = t13;
    ebp = t10;
E_10063d25:;
    if (g_1047bf34 != 0)
    {
        eax = g_1047bf34;
    E_10063d30:;
        l_a60.f_0 = ebp;
        l_a64.f_0 = eax;
        l_a68.f_0 = ebp;
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t14 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        XI_CALL_AT(-2652, (uintptr_t)((struct o_100364e0_v203 *)t14)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)ebp, (uintptr_t)eax, (uintptr_t)ebp);
        t15 = (*out_edx);
        edx = t15;
    E_10063d3e:;
        g_1047bf34 = 0u;
    }
E_10063d44:;
    t16 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t17 = g_1047cf7c;
    t18 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t17)->f_a90 = t16;
    l_a60.f_0 = t18;
    d3d_state_cache_get_transform_wrapper((struct o_1006a480_0 *)g_1047bfa8, t18, (*out_eax), out_ecx, out_edx);
    edi = t18;
E_10063d69:;
    t19 = ((struct o_10027cd0_0 *)edi)->f_30;
    l_a10.f_0 = t19;
    t20 = ((struct o_10027cd0_0 *)edi)->f_34;
    t21 = ((struct o_10027cd0_0 *)edi)->f_38;
    ((struct o_10027cd0_0 *)edi)->f_30 = 0u;
    ((struct o_10027cd0_0 *)edi)->f_34 = 0u;
    ((struct o_10027cd0_0 *)edi)->f_38 = 0u;
    ((struct o_10027cd0_0 *)edi)->f_3c = 0x3f800000u;
    l_a0c.f_0 = t20;
    l_a08.f_0 = t21;
    if (self->f_0 == 0)
    {
        eax = self->f_0;
        edx = t21;
    E_10063da3:;
        l_a34 = 0u;
        loc_a2c = l_a2c.f_0;
        loc_a34 = 0u;
    }
    else
    {
        eax = self->f_0;
        edx = t21;
    E_10063d94:;
        l_a2c.f_0 = (uintptr_t)(*((struct o_1004e8d0_v8471 **)eax));
        t22 = (*((struct o_1004e8d0_v8471 **)eax))->f_30;
        l_a34 = t22;
        loc_a2c = (uintptr_t)(*((struct o_1004e8d0_v8471 **)eax));
        eax = t22;
        loc_a34 = t22;
    }
E_10063da7:;
    d23 = (double)self->f_4;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d23) * ((double)g_10329a08));
    l_a3c.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)((float)d24)) * ((double)self->f_28));
    l_a28.f_0 = (float)((float)((double)((float)d25)));
    d26 = xi_fr(pnx_fcw, ((double)((float)d24)) * ((double)self->f_2c));
    l_a24.f_0 = (float)((float)((double)((float)d26)));
    d27 = xi_fr(pnx_fcw, ((double)((float)d24)) * ((double)self->f_30));
    l_a20.f_0 = (float)((float)((double)((float)d27)));
    if (loc_a34 == 0u)
    {
        loc_a3c_f = (double)((float)d24);
        loc_a28_f = (double)((float)d25);
        loc_a24_f = (double)((float)d26);
        loc_a20_f = (double)((float)d27);
    }
    else
    {
        loc_a3c_f = (double)((float)d24);
        loc_a28_f = (double)((float)d25);
        loc_a24_f = (double)((float)d26);
        loc_a20_f = (double)((float)d27);
    E_10063de1:;
        t28 = self->f_14;
        if (((int32_t)t28) < 0)
        {
        E_10063de6:;
            t29 = self->f_10;
            l_a60.f_0 = t29;
            YmElem_ForEachInstance_shared_step((struct o_1006bc10_0 *)(&l_9c8), 0u);
            loc_a2c = l_a2c.f_0;
            loc_a34 = l_a34;
            loc_a3c_f = (double)l_a3c.f_0;
            loc_a28_f = (double)l_a28.f_0;
            loc_a24_f = (double)l_a24.f_0;
            loc_a20_f = (double)l_a20.f_0;
        }
    }
E_10063df6:;
    if (((int32_t)l_a38.f_0) <= 0)
    {
        edx = l_a38.f_0;
    }
    else
    {
        edx = l_a38.f_0;
        esi = self->f_40;
    E_10063e05:;
        l_a40.f_0 = edx;
        loc_a40 = edx;
    L_10063e09:;
    E_10063e09:;
        *(uint32_t *)&l_a4c.f_0 = *(uint32_t *)&((struct o_10063c80_v309 *)esi)->f_0;
        t30 = self->f_18;
        l_a30.f_0 = t30;
        t31 = *(uint32_t *)&((struct o_10063c80_v309 *)esi)->f_4;
        *(uint32_t *)&l_a48.f_0 = t31;
        t32 = *(uint32_t *)&((struct o_10063c80_v309 *)esi)->f_8;
        *(uint32_t *)&l_a44.f_0 = t32;
        d33 = xi_fr(pnx_fcw, loc_a3c_f * ((double)((struct o_10063c80_v309 *)esi)->f_14));
        d34 = xi_fr(pnx_fcw, loc_a3c_f * ((double)((struct o_10063c80_v309 *)esi)->f_10));
        d35 = xi_fr(pnx_fcw, loc_a3c_f * ((double)((struct o_10063c80_v309 *)esi)->f_c));
        l_9cc.f_0 = (float)((float)((double)((float)d33)));
        d36 = (double)((float)xi_fr(pnx_fcw, d35 * cow_bits2f((uint32_t)t30)));
        l_a04.f_0 = (float)((float)d36);
        d37 = (double)((float)xi_fr(pnx_fcw, d34 * cow_bits2f((uint32_t)t30)));
        l_a00.f_0 = (float)((float)d37);
        d38 = (double)self->f_4;
        d39 = xi_fr(pnx_fcw, d38 * ((double)((struct o_10063c80_v309 *)esi)->f_1c));
        d40 = xi_fr(pnx_fcw, d38 * ((double)((struct o_10063c80_v309 *)esi)->f_18));
        l_9f4.f_0 = (float)((float)((double)((float)d39)));
        d41 = xi_fr(pnx_fcw, d38 * ((double)((struct o_10063c80_v309 *)esi)->f_20));
        l_9f0.f_0 = (float)((float)((double)((float)d41)));
        d42 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d41)) + loc_a20_f));
        l_9e4.f_0 = (float)((float)d42);
        d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 + loc_a28_f) + cow_bits2f(*(uint32_t *)&((struct o_10063c80_v309 *)esi)->f_0));
        l_a1c.f_0 = (float)((float)((double)((float)d43)));
        d44 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t31) + xi_fr(pnx_fcw, ((double)((float)d39)) + loc_a24_f)));
        l_a18.f_0 = (float)((float)d44);
        d45 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t32) + d42));
        l_a14.f_0 = (float)((float)d45);
        d46 = (double)((float)xi_fr(pnx_fcw, d45 + xi_fr(pnx_fcw, ((double)((float)d33)) * cow_bits2f((uint32_t)t30))));
        l_9d8.f_0 = (float)((float)d46);
        d47 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d43)) + d36));
        l_a4c.f_0 = (float)((float)d47);
        *(uint32_t *)&l_a44.f_0 = (uint32_t)cow_f2bits(d46);
        d48 = (double)((float)xi_fr(pnx_fcw, d44 + d37));
        l_a48.f_0 = (float)((float)d48);
        if (loc_a34 == 0u)
        {
            esi = (uintptr_t)(&((struct o_10063c80_v309 *)esi)->p_24);
            loc_a1c_f = (double)((float)d43);
            loc_a18_f = d44;
            loc_a14_f = d45;
        }
        else
        {
            edx = t32;
            esi = (uintptr_t)(&((struct o_10063c80_v309 *)esi)->p_24);
            loc_a4c_f = d47;
            loc_a48_f = d48;
            loc_a44 = cow_f2bits(d46);
            loc_a1c_f = (double)((float)d43);
            loc_a18_f = d44;
            loc_a14_f = d45;
        E_10063ef8:;
            if (((int32_t)self->f_14) < 0)
            {
                eax = self->f_14;
            E_10063f09:;
                *out_eax = eax;
                t49 = YmElem_ForEachInstance_inner_step((struct o_1006bc80_0 *)(&l_9c8), out_ecx);
                eax = t49;
            E_10063f15:;
                t50 = xi_divu((uint32_t)eax, l_a34);
                t51 = xi_modu((uint32_t)eax, l_a34);
                l_a60.f_0 = t51;
                eax = l_a2c.f_0;
                ecx = (uint32_t)l_a2c.f_0 + 0x30u;
                edx = t51;
                loc_a2c = l_a2c.f_0;
                loc_a34 = l_a34;
                loc_a3c_f = (double)l_a3c.f_0;
                loc_a28_f = (double)l_a28.f_0;
                loc_a24_f = (double)l_a24.f_0;
                loc_a20_f = (double)l_a20.f_0;
                loc_a40 = l_a40.f_0;
                loc_a4c_f = (double)l_a4c.f_0;
                loc_a48_f = (double)l_a48.f_0;
                loc_a44 = *(uint32_t *)&l_a44.f_0;
                loc_a1c_f = (double)l_a1c.f_0;
                loc_a18_f = (double)l_a18.f_0;
                loc_a14_f = (double)l_a14.f_0;
                loc_a60 = t51;
            }
            else
            {
                eax = self->f_14;
            E_10063eff:;
                l_a60.f_0 = eax;
                ecx = (uint32_t)loc_a2c + 0x30u;
                edx = loc_a2c;
                loc_a60 = eax;
            }
        E_10063f23:;
            *out_eax = eax;
            t52 = (uintptr_t)YmSpline_CalcTable((struct o_10063b50_0 *)((struct o_10063b80_v75 *)ecx), loc_a60, out_edx);
            eax = t52;
        E_10063f28:;
            d53 = xi_fr(pnx_fcw, ((double)l_a4c.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_0));
            l_a4c.f_0 = (float)((float)((double)((float)d53)));
            d54 = xi_fr(pnx_fcw, ((double)l_a48.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_4));
            l_a48.f_0 = (float)((float)((double)((float)d54)));
            d55 = xi_fr(pnx_fcw, ((double)l_a44.f_0) + ((double)((struct o_10003890_v392 *)eax)->f_8));
            l_a44.f_0 = (float)((float)((double)((float)d55)));
            loc_a2c = l_a2c.f_0;
            loc_a34 = l_a34;
            loc_a3c_f = (double)l_a3c.f_0;
            loc_a28_f = (double)l_a28.f_0;
            loc_a24_f = (double)l_a24.f_0;
            loc_a20_f = (double)l_a20.f_0;
            loc_a40 = l_a40.f_0;
            loc_a1c_f = (double)l_a1c.f_0;
            loc_a18_f = (double)l_a18.f_0;
            loc_a14_f = (double)l_a14.f_0;
        }
    E_10063f48:;
        l_a60.f_0 = (uintptr_t)(&l_a4c);
        l_a64.f_0 = ebp;
        l_a68.f_0 = (uintptr_t)(&l_a4c);
        *out_eax = (uintptr_t)(&l_a4c);
        t56 = XI_CALL_AT(-2664, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 0u);
        eax = t56;
    E_10063f5e:;
        t57 = ((struct o_100013c0_t3 *)&l_9c8.p_9c4)->f_0;
        d58 = xi_fr(pnx_fcw, ((double)l_a58) + ((double)l_a1c.f_0));
        l_a6c.f_0 = t57;
        l_a70.f_0 = (uintptr_t)(&l_a58);
        l_a74.f_0 = edi;
        l_a58 = (float)((float)((double)((float)d58)));
        d59 = xi_fr(pnx_fcw, ((double)l_a54) + ((double)l_a18.f_0));
        l_a54 = (float)((float)((double)((float)d59)));
        d60 = xi_fr(pnx_fcw, ((double)l_a50) + ((double)l_a14.f_0));
        l_a50 = (float)((float)((double)((float)d60)));
        XI_CALL_AT(-2664, (uintptr_t)((struct o_100013c0_t3 *)&l_9c8.p_9c0)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t57, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)(&l_a58), (uintptr_t)t57);
    E_10063f97:;
        t61 = (uint32_t)l_a40.f_0 - 1u;
        t62 = l_a40.f_0;
        l_a40.f_0 = t61;
        if (t62 != 1u)
        {
            loc_a2c = l_a2c.f_0;
            loc_a34 = l_a34;
            loc_a3c_f = (double)l_a3c.f_0;
            loc_a28_f = (double)l_a28.f_0;
            loc_a24_f = (double)l_a24.f_0;
            loc_a20_f = (double)l_a20.f_0;
            loc_a40 = t61;
            goto L_10063e09;
        }
    E_10063fa9:;
        edx = l_a38.f_0;
    }
E_10063fad:;
    d63 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) + ((double)self->f_4));
    self->f_4 = (float)((float)d63);
    t64 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t65 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t65)->f_a90 = t64;
    ((struct o_10027de0_v40 *)t65)->a_a10[(int32_t)((uint32_t)t64)].f_0 = edi;
    t66 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t67 = g_1047cf7c;
    t68 = *(uint32_t *)&l_a58;
    t69 = l_a5c.f_0;
    ((struct o_10027de0_v40 *)t67)->f_a90 = t66;
    ((struct o_10027de0_v40 *)t67)->a_a10[(int32_t)((uint32_t)t66)].f_0 = ebp;
    *out_ebx = *(uint32_t *)&l_a50;
    *out_esi = t68;
    *out_edi = t69;
    *out_ebp = *(uint32_t *)&l_a54;
    return edx;
}

#undef free_ftol_10311c6c
#undef l_9c8
#undef l_9cc
#undef l_9d8
#undef l_9e4
#undef l_9f0
#undef l_9f4
#undef l_a00
#undef l_a04
#undef l_a08
#undef l_a0c
#undef l_a10
#undef l_a14
#undef l_a18
#undef l_a1c
#undef l_a20
#undef l_a24
#undef l_a28
#undef l_a2c
#undef l_a30
#undef l_a34
#undef l_a38
#undef l_a3c
#undef l_a40
#undef l_a44
#undef l_a48
#undef l_a4c
#undef l_a50
#undef l_a54
#undef l_a58
#undef l_a5c
#undef l_a60
#undef l_a64
#undef l_a68
#undef l_a6c
#undef l_a70
#undef l_a74

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_ForEachInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) YmElem_ForEachInstance(((a0) == 0x10063c93u ? 1u : (a0) == 0x10063c98u ? 2u : (a0) == 0x10063c9du ? 3u : (a0) == 0x10063ca3u ? 4u : (a0) == 0x10063cb7u ? 5u : (a0) == 0x10063cc5u ? 6u : (a0) == 0x10063ccau ? 7u : (a0) == 0x10063cd2u ? 8u : (a0) == 0x10063cdeu ? 9u : (a0) == 0x10063d25u ? 10u : (a0) == 0x10063d30u ? 11u : (a0) == 0x10063d3eu ? 12u : (a0) == 0x10063d44u ? 13u : (a0) == 0x10063d69u ? 14u : (a0) == 0x10063d94u ? 15u : (a0) == 0x10063da3u ? 16u : (a0) == 0x10063da7u ? 17u : (a0) == 0x10063de1u ? 18u : (a0) == 0x10063de6u ? 19u : (a0) == 0x10063df6u ? 20u : (a0) == 0x10063e05u ? 21u : (a0) == 0x10063e09u ? 22u : (a0) == 0x10063ef8u ? 23u : (a0) == 0x10063effu ? 24u : (a0) == 0x10063f09u ? 25u : (a0) == 0x10063f15u ? 26u : (a0) == 0x10063f23u ? 27u : (a0) == 0x10063f28u ? 28u : (a0) == 0x10063f48u ? 29u : (a0) == 0x10063f5eu ? 30u : (a0) == 0x10063f97u ? 31u : (a0) == 0x10063fa9u ? 32u : (a0) == 0x10063fadu ? 33u : 0u), (struct o_10063c80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10063c80_1 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
